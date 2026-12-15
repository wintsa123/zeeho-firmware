// 功能：CResourceHolder：设置 HolderName。
// 名称：setHolderName
// 地址：0x20d5c
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* non-virtual thunk to resourcemanager::CResourceHolder::setHolderName(char const*) */

void __thiscall resourcemanager::CResourceHolder::setHolderName(CResourceHolder *this,char *param_1)

{
  setHolderName(this + -0x10,param_1);
  return;
}
