// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_419666ce、FUN_4186e0b6、FUN_4196663c，根据条件分支处理。
// 名称：FUN_41970cba
// 地址：0x41970cba
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41970cba(int *param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;

  puVar3 = (uint *)*param_1;
  if ((int)puVar3[1] < param_2) {
    if (*puVar3 < 2) {
      QListData::realloc((int)param_1);
      return;
    }
    uVar2 = puVar3[2];
    uVar1 = QListData::detach((int)param_1);
    iVar4 = *param_1;
    FUN_419666ce(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                 puVar3 + uVar2 + 4);
    iVar4 = FUN_4186e0b6(uVar1);
    if (iVar4 == 0) {
      FUN_4196663c(uVar1);
      return;
    }
  }
  return;
}
