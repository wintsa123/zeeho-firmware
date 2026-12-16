// 功能：实现 GOMP_offload_unregister_ver：清理、释放相关资源或注销对象；调用 ExclusiveAccess、hasExclusiveAccess、DataMemoryBarrier、FUN_000258e4、FUN_00029aec，操作全局量 DAT_000423d4、LAB_00029f86，根据条件分支处理，包含循环遍历。
// 名称：GOMP_offload_unregister_ver
// 地址：0x29f5c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void GOMP_offload_unregister_ver(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  bool bVar9;

  do {
    ExclusiveAccess(0x423d4);
    bVar9 = DAT_000423d4 == 0;
    if (!bVar9) goto LAB_00029f86;
    bVar9 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar9);
  DAT_000423d4 = 1;
  DataMemoryBarrier(0x1b);
  bVar9 = true;
LAB_00029f86:
  if (!bVar9) {
    FUN_000258e4(&DAT_000423d4);
  }
  if (0 < DAT_000423c8) {
    iVar8 = 0;
    do {
      iVar3 = iVar8 * 0xa0 + DAT_000423d0;
      piVar6 = (int *)(iVar3 + 0x58);
      do {
        ExclusiveAccess(piVar6);
        bVar9 = *piVar6 == 0;
        if (!bVar9) goto LAB_00029fbc;
        bVar9 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar9);
      *piVar6 = 1;
      DataMemoryBarrier(0x1b);
      bVar9 = true;
LAB_00029fbc:
      if (!bVar9) {
        FUN_000258e4(piVar6);
      }
      if ((*(int *)(iVar3 + 0xc) == param_3) && (*(int *)(iVar3 + 0x5c) == 1)) {
        FUN_00029aec(iVar3,param_1,param_2,param_4);
      }
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar9 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar9);
      *piVar6 = 0;
      iVar8 = iVar8 + 1;
      if (iVar3 < 0) {
        FUN_00025a80(piVar6);
      }
    } while (iVar8 < DAT_000423c8);
  }
  if (0 < DAT_000423dc) {
    iVar8 = 0;
    puVar7 = DAT_000423e0;
    do {
      iVar8 = iVar8 + 1;
      if (puVar7[3] == param_4) {
        DAT_000423dc = DAT_000423dc + -1;
        puVar4 = DAT_000423e0 + DAT_000423dc * 4;
        uVar1 = puVar4[1];
        uVar2 = puVar4[2];
        uVar5 = puVar4[3];
        *puVar7 = *puVar4;
        puVar7[1] = uVar1;
        puVar7[2] = uVar2;
        puVar7[3] = uVar5;
        break;
      }
      puVar7 = puVar7 + 4;
    } while (iVar8 != DAT_000423dc);
  }
  iVar8 = DAT_000423d4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x423d4);
    bVar9 = (bool)hasExclusiveAccess(0x423d4);
  } while (!bVar9);
  DAT_000423d4 = 0;
  if (iVar8 < 0) {
    FUN_00025a80();
    return;
  }
  return;
}
