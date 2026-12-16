// 功能：_Vector_base：释放内部存储。
// 名称：_M_deallocate
// 地址：0x2da9fe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::_Vector_base<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes>
   >::_M_deallocate(Aws::S3::Model::OptionalObjectAttributes*, unsigned int) */

void __thiscall
std::
_Vector_base<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
::_M_deallocate(_Vector_base<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
                *this,OptionalObjectAttributes *param_1,uint param_2)

{
  if (param_1 != (OptionalObjectAttributes *)0x0) {
    allocator_traits<std::allocator<Aws::S3::Model::OptionalObjectAttributes>>::deallocate
              ((allocator *)this,param_1,param_2);
  }
  return;
}
