// 功能：构造 future_error 对象。
// 名称：future_error
// 地址：0x3fb5a0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::future_error::future_error(std::future_error const&) */

future_error * __thiscall std::future_error::future_error(future_error *this,future_error *param_1)

{
  undefined4 uVar1;

  std::logic_error::logic_error((logic_error *)this,(logic_error *)param_1);
  *(code **)this = d2i_ASN1_UTF8STRING;
  uVar1 = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(this + 0xc) = uVar1;
  return this;
}
