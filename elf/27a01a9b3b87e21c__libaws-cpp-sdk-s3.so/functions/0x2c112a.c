// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x2c112a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<void (Aws::S3::Model::StatsEvent
   const&)>::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::Model::StatsEvent const&) const */

void __thiscall
std::function<void(Aws::S3::Model::StatsEvent_const&)>::operator()
          (function<void(Aws::S3::Model::StatsEvent_const&)> *this,StatsEvent *param_1)

{
  int iVar1;
  StatsEvent *pSVar2;
  code *pcVar3;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar3 = *(code **)(this + 0xc);
  pSVar2 = forward<Aws::S3::Model::StatsEvent_const&>((type *)param_1);
  (*pcVar3)(this,pSVar2);
  return;
}
