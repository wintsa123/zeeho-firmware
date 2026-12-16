// 功能：析构 vector 对象。
// 名称：~vector
// 地址：0x37a9a
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::CompletedPart, std::allocator<Aws::S3::Model::CompletedPart>
   >::~vector() */

vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> * __thiscall
std::vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>>::~vector
          (vector<Aws::S3::Model::CompletedPart,std::allocator<Aws::S3::Model::CompletedPart>> *this
          )

{
  _Destroy_aux<false>::__destroy<Aws::S3::Model::CompletedPart*>
            (*(CompletedPart **)this,*(CompletedPart **)(this + 4));
  FUN_00034054(*(undefined4 *)this);
  return this;
}
