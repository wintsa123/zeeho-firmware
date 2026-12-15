// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3f80a6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&, aws_byte_cursor
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Http::HttpStream&, aws_byte_cursor const&) const */

void __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)>::operator()
          (function<void(Aws::Crt::Http::HttpStream&,aws_byte_cursor_const&)> *this,
          HttpStream *param_1,aws_byte_cursor *param_2)

{
  int iVar1;
  HttpStream *pHVar2;
  aws_byte_cursor *paVar3;
  code *pcVar4;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar4 = *(code **)(this + 0xc);
  pHVar2 = forward<Aws::Crt::Http::HttpStream&>((type *)param_1);
  paVar3 = forward<aws_byte_cursor_const&>((type *)param_2);
  (*pcVar4)(this,pHVar2,paVar3);
  return;
}
