// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::detach、FUN_4186e208、FUN_4186e0b6、QListData::dispose，根据条件分支处理。
// 名称：FUN_4186ea9e
// 地址：0x4186ea9e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4186ea9e(int *param_1)

{
  Data *pDVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (*(uint *)*param_1 < 2) {
    return;
  }
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + 8);
  pDVar1 = (Data *)QListData::detach((int)param_1);
  iVar4 = *param_1;
  FUN_4186e208(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
               iVar3 + 0x10 + iVar2 * 4);
  iVar2 = FUN_4186e0b6(pDVar1);
  if (iVar2 == 0) {
    QListData::dispose(pDVar1);
    return;
  }
  return;
}
