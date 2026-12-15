// 功能：function：执行函数调用运算。
// 名称：operator()
// 地址：0x2e957c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::function<bool (std::__cxx11::string const&, Aws::Utils::Cache<std::__cxx11::string,
   Aws::S3::S3ExpressIdentity>::Value const&)>::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string
   const&, Aws::Utils::Cache<std::__cxx11::string, Aws::S3::S3ExpressIdentity>::Value const&) const
    */

undefined4 __thiscall
std::
function<bool(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
::operator()(function<bool(std::__cxx11::string_const&,Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&)>
             *this,string *param_1,Value *param_2)

{
  int iVar1;
  string *psVar2;
  Value *pVVar3;
  undefined4 uVar4;
  code *pcVar5;

  iVar1 = _Function_base::_M_empty((_Function_base *)this);
  if (iVar1 != 0) {
    std::__throw_bad_function_call();
  }
  pcVar5 = *(code **)(this + 0xc);
  psVar2 = forward<std::__cxx11::string_const&>((type *)param_1);
  pVVar3 = forward<Aws::Utils::Cache<std::__cxx11::string,Aws::S3::S3ExpressIdentity>::Value_const&>
                     ((type *)param_2);
  uVar4 = (*pcVar5)(this,psVar2,pVVar3);
  return uVar4;
}
