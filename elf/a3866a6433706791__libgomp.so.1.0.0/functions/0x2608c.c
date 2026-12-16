// 功能：内部函数：作为内部辅助例程执行数据处理；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、syscall、__errno_location，操作全局量 DAT_0004223c、DAT_00042238，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002608c
// 地址：0x2608c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0002608c(undefined4 *param_1)

{
  uint uVar1;
  long lVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  bool bVar9;

  piVar3 = param_1 + 0x10;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  uVar4 = param_1[1] & 0xfffffffc;
  do {
    ExclusiveAccess(piVar3);
    iVar6 = *piVar3;
    bVar9 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar9);
  *piVar3 = iVar6 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar6 + -1 == 0) {
    uVar4 = uVar4 | 1;
  }
  if ((int)(uVar4 << 0x1f) < 0) {
    param_1[0x10] = *param_1;
    DataMemoryBarrier(0x1b);
    param_1[1] = param_1[1] + 8;
    lVar2 = syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
    if ((lVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      syscall(0xf0,param_1 + 1,DAT_0004223c,0x7fffffff);
      return;
    }
  }
  else {
    puVar8 = param_1 + 1;
    do {
      uVar1 = DAT_00042448;
      iVar6 = DAT_0004244c;
      if (DAT_000421f0 < DAT_00042230) {
        uVar1 = DAT_00042458;
        iVar6 = DAT_0004245c;
      }
      if (uVar1 != 0 || iVar6 != 0) {
        uVar5 = 0;
        iVar7 = 0;
        do {
          if (uVar4 != *puVar8) goto LAB_00025fa4;
          bVar9 = 0xfffffffe < uVar5;
          uVar5 = uVar5 + 1;
          iVar7 = iVar7 + (uint)bVar9;
        } while (iVar7 != iVar6 || uVar5 != uVar1);
      }
      lVar2 = syscall(0xf0,puVar8,DAT_00042238,uVar4,0);
      if ((lVar2 < 0) && (piVar3 = __errno_location(), *piVar3 == 0x26)) {
        DAT_00042238 = DAT_00042238 & 0xffffff7f;
        DAT_0004223c = DAT_0004223c & 0xffffff7f;
        syscall(0xf0,puVar8,DAT_00042238,uVar4,0);
      }
LAB_00025fa4:
      DataMemoryBarrier(0x1b);
    } while (*puVar8 == uVar4);
  }
  return;
}
