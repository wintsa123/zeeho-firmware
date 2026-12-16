// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3f8040
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::Crt::Http::HttpStream&,
   aws_http_header_block)>::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::Http::HttpStream&,
   aws_http_header_block) const */

void __thiscall
std::function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)>::operator()
          (function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *this,type *param_1,
          undefined4 param_3)

{
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *pfVar1;
  int iVar2;
  HttpStream *pHVar3;
  aws_http_header_block *paVar4;
  code *pcVar5;
  undefined4 local_24;
  type *local_20;
  function<void(Aws::Crt::Http::HttpStream&,aws_http_header_block)> *local_1c;

  local_24 = param_3;
  local_20 = param_1;
  local_1c = this;
  iVar2 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar2 != 0) {
    std::__throw_bad_function_call();
  }
  pfVar1 = local_1c;
  pcVar5 = *(code **)(local_1c + 0xc);
  pHVar3 = forward<Aws::Crt::Http::HttpStream&>(local_20);
  paVar4 = forward<aws_http_header_block>((type *)&local_24);
  (*pcVar5)(pfVar1,pHVar3,paVar4);
  return;
}
