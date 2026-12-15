// 功能：构造 failure 对象。
// 名称：failure
// 地址：0x29a0d4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::failure::failure(std::string const&) */

failure * __thiscall std::ios_base::failure::failure(failure *this,string *param_1)

{
  *(undefined ***)this = &PTR__failure_00328d54;
  std::string::string((string *)(this + 4),param_1);
  return this;
}
