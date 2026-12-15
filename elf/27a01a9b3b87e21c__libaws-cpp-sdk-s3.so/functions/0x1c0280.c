// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*>
// 地址：0x1c0280
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

IntelligentTieringConfiguration *
std::__uninitialized_copy<false>::
__uninit_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*>
          (void)

{
  IntelligentTieringConfiguration *pIVar1;

  pIVar1 = __uninit_copy<std::move_iterator<Aws::S3::Model::IntelligentTieringConfiguration*>,Aws::S3::Model::IntelligentTieringConfiguration*>
                     ();
  return pIVar1;
}
