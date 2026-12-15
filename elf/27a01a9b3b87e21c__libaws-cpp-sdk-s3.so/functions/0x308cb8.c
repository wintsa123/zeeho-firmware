// 功能：构造 _Head_base 对象。
// 名称：_Head_base<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
// 地址：0x308cb8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Head_base<0u,
   std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*,
   false>::_Head_base<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error>
   >*&>(std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*&) */

_Head_base<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,false>
* __thiscall
std::
_Head_base<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,false>
::
_Head_base<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
          (_Head_base<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,false>
           *this,_Result **param_1)

{
  _Result **pp_Var1;

  pp_Var1 = forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
                      ((type *)param_1);
  *(_Result **)this = *pp_Var1;
  return this;
}
