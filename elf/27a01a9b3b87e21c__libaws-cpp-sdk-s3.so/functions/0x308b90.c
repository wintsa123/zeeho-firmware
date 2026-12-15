// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&,std::__future_base::_Result_base::_Deleter,void>
// 地址：0x308b90
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u,
   std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*,
   std::__future_base::_Result_base::_Deleter>::_Tuple_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*&, std::__future_base::_Result_base::_Deleter,
   void>(std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*&, std::__future_base::_Result_base::_Deleter&&) */

_Tuple_impl<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
* __thiscall
std::
_Tuple_impl<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
::
_Tuple_impl<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&,std::__future_base::_Result_base::_Deleter,void>
          (_Tuple_impl<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
           *this,_Result **param_1,_Deleter *param_2)

{
  _Deleter *p_Var1;
  _Result **pp_Var2;

  p_Var1 = forward<std::__future_base::_Result_base::_Deleter>((type *)param_2);
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::
  _Tuple_impl<std::__future_base::_Result_base::_Deleter>
            ((_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *)this,p_Var1);
  pp_Var2 = forward<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
                      ((type *)param_1);
  _Head_base<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,false>
  ::
  _Head_base<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*&>
            ((_Head_base<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,false>
              *)this,pp_Var2);
  return this;
}
