// 功能：通过过程链接表转发对 std::move_iterator::move_iterator 的调用。
// 名称：move_iterator
// 地址：0x1b83a8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::move_iterator<Aws::S3::Model::DeleteMarkerEntry*>::move_iterator
          (move_iterator<Aws::S3::Model::DeleteMarkerEntry*> *this,DeleteMarkerEntry *param_1)

{
  move_iterator(this,param_1);
  return;
}
