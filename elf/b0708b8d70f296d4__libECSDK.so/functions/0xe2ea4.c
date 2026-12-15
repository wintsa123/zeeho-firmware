// 功能：通过过程链接表转发对 MD5::update 的调用。
// 名称：update
// 地址：0xe2ea4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall MD5::update(MD5 *this,string *param_1)

{
  update(this,param_1);
  return;
}
