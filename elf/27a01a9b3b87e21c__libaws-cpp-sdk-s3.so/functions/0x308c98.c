// 功能：构造 _Tuple_impl 对象。
// 名称：_Tuple_impl
// 地址：0x308c98
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Tuple_impl<0u,
   std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> >*, std::__future_base::_Result_base::_Deleter>::_Tuple_impl() */

_Tuple_impl<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
* __thiscall
std::
_Tuple_impl<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
::_Tuple_impl(_Tuple_impl<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,std::__future_base::_Result_base::_Deleter>
              *this)

{
  _Tuple_impl<1u,std::__future_base::_Result_base::_Deleter>::_Tuple_impl
            ((_Tuple_impl<1u,std::__future_base::_Result_base::_Deleter> *)this);
  _Head_base<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,false>
  ::_Head_base((_Head_base<0u,std::__future_base::_Result<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>>*,false>
                *)this);
  return this;
}
