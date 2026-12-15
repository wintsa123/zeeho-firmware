// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x3b63e4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::AmazonWebServiceRequest
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::AmazonWebServiceRequest const&) const */

void __thiscall
std::function<void(Aws::AmazonWebServiceRequest_const&)>::operator()
          (function<void(Aws::AmazonWebServiceRequest_const&)> *this,
          AmazonWebServiceRequest *param_1)

{
  int iVar1;
  AmazonWebServiceRequest *pAVar2;
  code *pcVar3;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar3 = *(code **)(this + 0xc);
  pAVar2 = forward<Aws::AmazonWebServiceRequest_const&>((type *)param_1);
  (*pcVar3)(this,pAVar2);
  return;
}
