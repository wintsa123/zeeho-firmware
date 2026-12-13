// 功能：功能未能确认；可见对 QListData::move 的调用。
// 名称：FUN_000211d0
// 地址：0x211d0
// 组件：libqlinuxfb.so
// 反编译器：Ghidra 12.2

void FUN_000211d0(int param_1,int param_2)

{
  FUN_00021186();
  QListData::move(param_1,param_2);
  return;
}
