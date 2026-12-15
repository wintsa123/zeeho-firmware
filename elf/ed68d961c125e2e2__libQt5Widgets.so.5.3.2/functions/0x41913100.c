// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41913442、FUN_4191374c、FUN_4191342a、FUN_419137fc、operator_delete，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41913100
// 地址：0x41913100
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41913100(int param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar4 = param_1 + 0x14;
  do {
    for (iVar6 = 0; iVar1 = FUN_41913442(iVar4), iVar6 < iVar1; iVar6 = iVar6 + 1) {
      iVar1 = FUN_4191374c(iVar4,iVar6);
      iVar8 = iVar1 + 0x14;
      for (iVar7 = 0; iVar2 = FUN_4191342a(iVar8), iVar7 < iVar2; iVar7 = iVar7 + 1) {
        iVar2 = *param_2;
        *param_2 = iVar2 + 1;
        if (iVar2 == param_3) {
          FUN_419137fc(iVar8);
          puVar3 = *(undefined4 **)
                    (*(int *)(iVar1 + 0x14) + (*(int *)(*(int *)(iVar1 + 0x14) + 8) + iVar7) * 4 +
                    0x10);
          uVar5 = *puVar3;
          operator_delete(puVar3);
          QListData::remove(iVar8);
          if (*(int *)(*(int *)(iVar1 + 0x14) + 0xc) == *(int *)(*(int *)(iVar1 + 0x14) + 8)) {
            FUN_41913778(iVar4,iVar6);
            return uVar5;
          }
          return uVar5;
        }
      }
    }
    iVar4 = iVar4 + 0x20;
  } while (param_1 + 0x94 != iVar4);
  return 0;
}
