// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorShiftRight、FUN_00049440、FUN_00049488、SBORROW4，操作全局量 LAB_0001dedc、DAT_000493e0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001debc
// 地址：0x1debc
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined8 FUN_0001debc(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  undefined *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 auStack_30 [2];

  iVar4 = *(int *)(param_1 + 0x1b8);
  if (iVar4 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    uVar9 = 0;
    uVar6 = 1;
    bVar1 = false;
LAB_0001dedc:
    puVar2 = *(undefined **)(param_1 + 0x1bc);
    if (puVar2 == (undefined *)0x0) {
      puVar2 = &DAT_000493e0;
    }
    uVar8 = VectorShiftRight(CONCAT44(puVar2,puVar2),0x20);
    if (param_2 == (undefined4 *)0x0) {
LAB_0001df76:
      FUN_00049440();
      param_2 = auStack_30;
    }
    uVar7 = (uint)uVar8;
    iVar3 = (int)((ulonglong)uVar8 >> 0x20);
    if (!bVar1) {
      if ((uVar6 & 1) == 0) {
        return 0xffffffffffffffff;
      }
      uVar9 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x718),
                           *(undefined4 *)(param_1 + 0x71c));
      uVar5 = uVar7 - (uint)uVar9;
      iVar4 = (iVar3 - (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar7 < (uint)uVar9);
      if (uVar5 == 0 && iVar4 == 0) {
        return 0xffffffffffffffff;
      }
      goto LAB_0001df4e;
    }
    uVar8 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x720),
                         *(undefined4 *)(param_1 + 0x724));
    uVar5 = (uint)uVar9 - (uint)uVar8;
    iVar4 = ((int)((ulonglong)uVar9 >> 0x20) - (int)((ulonglong)uVar8 >> 0x20)) -
            (uint)((uint)uVar9 < (uint)uVar8);
    if (uVar6 != 2) {
      uVar9 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x718),
                           *(undefined4 *)(param_1 + 0x71c));
      uVar6 = uVar7 - (uint)uVar9;
      iVar3 = (iVar3 - (int)((ulonglong)uVar9 >> 0x20)) - (uint)(uVar7 < (uint)uVar9);
      if ((int)((iVar3 - iVar4) - (uint)(uVar6 < uVar5)) < 0 !=
          (SBORROW4(iVar3,iVar4) != SBORROW4(iVar3 - iVar4,(uint)(uVar6 < uVar5)))) {
        iVar4 = iVar3;
        uVar5 = uVar6;
      }
      if (uVar5 == 0 && iVar4 == 0) {
        return 0xffffffffffffffff;
      }
      goto LAB_0001df4e;
    }
  }
  else {
    uVar6 = 3;
    bVar1 = true;
    uVar9 = VectorShiftRight(CONCAT44(iVar4,iVar4),0x20);
    if (param_3 != 0) goto LAB_0001dedc;
    if (param_2 == (undefined4 *)0x0) {
      uVar8 = 0;
      bVar1 = true;
      uVar6 = 2;
      goto LAB_0001df76;
    }
    uVar8 = FUN_00049488(*param_2,param_2[1],*(undefined4 *)(param_1 + 0x720),
                         *(undefined4 *)(param_1 + 0x724));
    uVar5 = (uint)uVar9 - (uint)uVar8;
    iVar4 = ((int)((ulonglong)uVar9 >> 0x20) - (int)((ulonglong)uVar8 >> 0x20)) -
            (uint)((uint)uVar9 < (uint)uVar8);
  }
  if (uVar5 == 0 && iVar4 == 0) {
    return 0xffffffffffffffff;
  }
LAB_0001df4e:
  return CONCAT44(iVar4,uVar5);
}
