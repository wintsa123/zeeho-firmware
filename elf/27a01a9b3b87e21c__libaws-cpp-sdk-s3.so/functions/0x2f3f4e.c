// 功能：实现 __make_move_if_noexcept_iterator<Aws::S3::Model::CompletedPart,std::move_iterator<Aws::S3::Model:…：复制、移动或整理数据；调用 std::move_iterator<Aws::S3::Model::CompletedPart*> >、std::move_iterator<Aws::S3::Model::CompletedPart*>>、move_iterator。
// 名称：__make_move_if_noexcept_iterator<Aws::S3::Model::CompletedPart,std::move_iterator<Aws::S3::Model::CompletedPart*>>
// 地址：0x2f3f4e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::move_iterator<Aws::S3::Model::CompletedPart*>
   std::__make_move_if_noexcept_iterator<Aws::S3::Model::CompletedPart,
   std::move_iterator<Aws::S3::Model::CompletedPart*> >(Aws::S3::Model::CompletedPart*) */

undefined4
std::
__make_move_if_noexcept_iterator<Aws::S3::Model::CompletedPart,std::move_iterator<Aws::S3::Model::CompletedPart*>>
          (CompletedPart *param_1)

{
  undefined4 local_c;

  move_iterator<Aws::S3::Model::CompletedPart*>::move_iterator
            ((move_iterator<Aws::S3::Model::CompletedPart*> *)&local_c,param_1);
  return local_c;
}
