// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_000121b0、QListData::dispose，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011f84
// 地址：0x11f84
// 组件：libqevdevtabletplugin.so
// 反编译器：Ghidra 12.2

void FUN_00011f84(Data *param_1)

{
  int iVar1;
  Data *pDVar2;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    FUN_000121b0(pDVar2);
  }
  QListData::dispose(param_1);
  return;
}
