// 功能：构造 logic_error 对象。
// 名称：logic_error
// 地址：0x289bc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::logic_error::logic_error(char const*) */

logic_error * __thiscall std::logic_error::logic_error(logic_error *this,char *param_1)

{
  allocator aaStack_14 [8];

  *(undefined ***)this = &PTR__logic_error_00328bdc;
  std::string::string((string *)(this + 4),param_1,aaStack_14);
  return this;
}
