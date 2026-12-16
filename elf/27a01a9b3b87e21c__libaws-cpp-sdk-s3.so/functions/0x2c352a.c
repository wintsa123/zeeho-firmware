// 功能：解引用 __shared_ptr_access 以访问所指对象。
// 名称：operator*
// 地址：0x2c352a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::__shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,
   Aws::S3::S3Error> ()>, (__gnu_cxx::_Lock_policy)2, false, false>::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
std::
__shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
::operator*(__shared_ptr_access<std::packaged_task<Aws::Utils::Outcome<Aws::S3::Model::CopyObjectResult,Aws::S3::S3Error>()>,(__gnu_cxx::_Lock_policy)2,false,false>
            *this)

{
  undefined4 uVar1;

  uVar1 = _M_get(this);
  return uVar1;
}
