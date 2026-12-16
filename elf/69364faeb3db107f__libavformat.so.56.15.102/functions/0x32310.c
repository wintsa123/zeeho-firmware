// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_index_search_timestamp、VectorShiftRight、FUN_000adb1c、SBORROW4、avio_seek，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00032310
// 地址：0x32310
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_00032310(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  int iVar5;
  int extraout_r1;
  int *piVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  int local_30;
  int iStack_2c;
  undefined4 uStack_24;

  piVar6 = *(int **)(param_1 + 0xc);
  iVar8 = piVar6[1];
  if (param_4 < 0) {
    param_3 = 0;
    param_4 = 0;
  }
  if ((iVar8 < 1) || (iVar7 = *piVar6, iVar7 < 1)) {
    iVar8 = **(int **)(param_1 + 0x1c);
    if (*(int *)(iVar8 + 0x19c) == 0) {
      return 0xffffffff;
    }
    uVar10 = av_index_search_timestamp(iVar8,param_4,param_3,param_4,param_5);
    lVar12 = (longlong)(int)uVar10;
    plVar4 = (longlong *)((int)uVar10 * 0x18 + *(int *)(iVar8 + 0x198));
    local_30 = (int)plVar4[1];
    lVar2 = CONCAT44(*(undefined4 *)((int)plVar4 + 0xc),(int)((ulonglong)uVar10 >> 0x20));
    lVar1 = *plVar4;
  }
  else {
    uVar10 = VectorShiftRight(CONCAT44(iVar8,iVar8),0x20);
    uVar11 = VectorShiftRight(CONCAT44(iVar7,iVar7),0x20);
    lVar12 = FUN_000adb1c();
    iStack_2c = (int)((ulonglong)uVar11 >> 0x20);
    uVar3 = piVar6[10];
    iVar5 = piVar6[0xb];
    lVar1 = lVar12 * CONCAT44(iStack_2c,iVar7);
    iVar7 = (int)((ulonglong)lVar1 >> 0x20);
    if ((int)(uint)(uVar3 == 0) <= iVar5) {
      bVar9 = uVar3 < (uint)lVar1;
      local_30 = (int)uVar11;
      if ((int)((iVar5 - iVar7) - (uint)bVar9) < 0 !=
          (SBORROW4(iVar5,iVar7) != SBORROW4(iVar5 - iVar7,(uint)bVar9))) {
        lVar1 = *(longlong *)(piVar6 + 10);
      }
      lVar12 = FUN_000adb1c((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),local_30,iStack_2c);
    }
    uStack_24 = (undefined4)((ulonglong)uVar10 >> 0x20);
    lVar2 = lVar12 * CONCAT44(uStack_24,iVar8);
    local_30 = (int)lVar2;
  }
  iStack_2c = (int)((ulonglong)lVar2 >> 0x20);
  avio_seek(*(undefined4 *)(param_1 + 0x10),(int)lVar2,(int)(lVar1 + *(longlong *)(piVar6 + 8)),
            (int)((ulonglong)(lVar1 + *(longlong *)(piVar6 + 8)) >> 0x20),0);
  if (extraout_r1 < 0) {
    return 0xffffffff;
  }
  *(longlong *)(piVar6 + 4) = lVar12;
  piVar6[6] = local_30;
  piVar6[7] = iStack_2c;
  return 0;
}
