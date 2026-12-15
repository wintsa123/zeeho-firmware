// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ExclusiveAccess、hasExclusiveAccess、syscall、__errno_location、DataMemoryBarrier，操作全局量 LAB_000265f2、DAT_00042448，根据条件分支处理，包含循环遍历。
// 名称：FUN_000265c8
// 地址：0x265c8
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_000265c8(int *param_1)

{
  long lVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;

  do {
    ExclusiveAccess(param_1);
    if (*param_1 != 1) goto LAB_000265f2;
    bVar7 = (bool)hasExclusiveAccess(param_1);
  } while (!bVar7);
  *param_1 = 2;
LAB_000265f2:
  do {
    uVar5 = DAT_00042448;
    iVar6 = DAT_0004244c;
    if (DAT_000421f0 < DAT_00042230) {
      uVar5 = DAT_00042458;
      iVar6 = DAT_0004245c;
    }
    if (uVar5 != 0 || iVar6 != 0) {
      uVar3 = 0;
      iVar4 = 0;
      do {
        if (*param_1 != 2) goto LAB_00026620;
        bVar7 = 0xfffffffe < uVar3;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + (uint)bVar7;
      } while (iVar4 != iVar6 || uVar3 != uVar5);
    }
    lVar1 = syscall(0xf0,param_1,DAT_00042238,2,0);
    if ((lVar1 < 0) && (piVar2 = __errno_location(), *piVar2 == 0x26)) {
      DAT_00042238 = DAT_00042238 & 0xffffff7f;
      DAT_0004223c = DAT_0004223c & 0xffffff7f;
      syscall(0xf0,param_1,DAT_00042238,2,0);
    }
LAB_00026620:
    if (*param_1 != 2) {
      DataMemoryBarrier(0x1b);
      return *param_1;
    }
  } while( true );
}
