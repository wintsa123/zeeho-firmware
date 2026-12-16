// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00021186、QListData::move。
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
