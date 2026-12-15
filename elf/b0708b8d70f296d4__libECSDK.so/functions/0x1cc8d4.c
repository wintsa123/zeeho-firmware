// 功能：将 meth 写入 DAT_00372794。
// 名称：DH_set_default_method
// 地址：0x1cc8d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void DH_set_default_method(DH_METHOD *meth)

{
  DAT_00372794 = meth;
  return;
}
