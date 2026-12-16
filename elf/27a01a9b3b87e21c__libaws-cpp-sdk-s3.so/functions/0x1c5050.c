// 功能：通过过程链接表转发对 std::_Vector_base::_M_deallocate 的调用。
// 名称：_M_deallocate
// 地址：0x1c5050
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
::_M_deallocate(_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>
                *this,IntelligentTieringConfiguration *param_1,uint param_2)

{
  _M_deallocate(this,param_1,param_2);
  return;
}
