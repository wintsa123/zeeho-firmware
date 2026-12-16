// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a<true,Aws::S3::Model::Event*,Aws::S3::Model::Event*>
// 地址：0x307302
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Event* std::__copy_move_a<true, Aws::S3::Model::Event*,
   Aws::S3::Model::Event*>(Aws::S3::Model::Event*, Aws::S3::Model::Event*, Aws::S3::Model::Event*)
    */

Event * std::__copy_move_a<true,Aws::S3::Model::Event*,Aws::S3::Model::Event*>
                  (Event *param_1,Event *param_2,Event *param_3)

{
  Event *pEVar1;

  pEVar1 = __copy_move<true,true,std::random_access_iterator_tag>::__copy_m<Aws::S3::Model::Event>
                     (param_1,param_2,param_3);
  return pEVar1;
}
