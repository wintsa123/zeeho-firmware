// 功能：构造 vector 对象。
// 名称：vector
// 地址：0x2b4a52
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Transition, std::allocator<Aws::S3::Model::Transition> >::vector() */

vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> * __thiscall
std::vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::vector
          (vector<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *this)

{
  _Vector_base<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>>::_Vector_base
            ((_Vector_base<Aws::S3::Model::Transition,std::allocator<Aws::S3::Model::Transition>> *)
             this);
  return this;
}
