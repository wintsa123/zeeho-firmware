// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
// 地址：0x1af6c0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

Event * std::__uninitialized_copy<true>::
        __uninit_copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>(void)

{
  Event *pEVar1;

  pEVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>();
  return pEVar1;
}
