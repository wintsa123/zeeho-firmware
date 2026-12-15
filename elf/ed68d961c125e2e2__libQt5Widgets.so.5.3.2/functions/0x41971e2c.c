// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_419666b0、FUN_4186e0b6、QListData::dispose，根据条件分支处理。
// 名称：FUN_41971e2c
// 地址：0x41971e2c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41971e2c(int *param_1,int param_2)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_2 <= (int)((uint *)*param_1)[1]) {
    return;
  }
  if (*(uint *)*param_1 < 2) {
    QListData::realloc((int)param_1);
    return;
  }
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 8);
  pDVar1 = (Data *)QListData::detach((int)param_1);
  iVar4 = *param_1;
  FUN_419666b0(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
               iVar3 + 0x10 + iVar2 * 4);
  iVar2 = FUN_4186e0b6(pDVar1);
  if (iVar2 == 0) {
    QListData::dispose(pDVar1);
    return;
  }
  return;
}
