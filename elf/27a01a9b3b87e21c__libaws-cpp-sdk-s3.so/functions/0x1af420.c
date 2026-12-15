// 功能：通过过程链接表转发对 std::vector::_S_relocate 的调用。
// 名称：_S_relocate
// 地址：0x1af420
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void std::
     vector<Aws::S3::Model::DeleteMarkerEntry,std::allocator<Aws::S3::Model::DeleteMarkerEntry>>::
     _S_relocate(DeleteMarkerEntry *param_1,DeleteMarkerEntry *param_2,DeleteMarkerEntry *param_3,
                allocator *param_4)

{
  _S_relocate(param_1,param_2,param_3,param_4);
  return;
}
