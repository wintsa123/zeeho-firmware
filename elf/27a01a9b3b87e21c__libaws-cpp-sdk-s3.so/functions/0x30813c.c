// 功能：访问元组或类似对象中的指定元素。
// 名称：get<1u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
// 地址：0x30813c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::tuple_element<1u,
   std::tuple<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*, std::__future_base::_Result_base::_Deleter> >::type& std::get<1u,
   std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*,
   std::__future_base::_Result_base::_Deleter>(std::tuple<std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*, std::__future_base::_Result_base::_Deleter>&) */

type * std::
       get<1u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
                 (tuple *param_1)

{
  _Deleter *p_Var1;

  p_Var1 = __get_helper<1u,std::__future_base::_Result_base::_Deleter>((_Tuple_impl *)param_1);
  return (type *)p_Var1;
}
