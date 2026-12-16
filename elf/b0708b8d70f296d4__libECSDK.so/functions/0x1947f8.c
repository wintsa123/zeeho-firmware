// 功能：将调用转交给 update。
// 名称：update
// 地址：0x1947f8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* MD5::update(std::__cxx11::string const&) */

void __thiscall MD5::update(MD5 *this,string *param_1)

{
  update(this,*(uchar **)param_1,*(uint *)(param_1 + 4));
  return;
}
