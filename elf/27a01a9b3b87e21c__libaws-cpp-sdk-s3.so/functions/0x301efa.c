// 功能：将输入区间的元素复制到目标区间。
// 名称：copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
// 地址：0x301efa
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Event* std::copy<std::move_iterator<Aws::S3::Model::Event*>,
   Aws::S3::Model::Event*>(std::move_iterator<Aws::S3::Model::Event*>,
   std::move_iterator<Aws::S3::Model::Event*>, Aws::S3::Model::Event*) */

Event * std::copy<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*>
                  (undefined4 param_1,undefined4 param_2,Event *param_3)

{
  Event *pEVar1;
  Event *pEVar2;

  pEVar1 = (Event *)__miter_base<Aws::S3::Model::Event*>(param_1);
  pEVar2 = (Event *)__miter_base<Aws::S3::Model::Event*>(param_2);
  pEVar1 = __copy_move_a2<true,Aws::S3::Model::Event*,Aws::S3::Model::Event*>(pEVar1,pEVar2,param_3)
  ;
  return pEVar1;
}
