// 功能：实现 __uninitialized_move_if_noexcept_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<A…：复制、移动或整理数据；调用 std::allocator<Aws::S3::Model::Event> >、std::allocator<Aws::S3::Model::Event>>、std::move_iterator<Aws::S3::Model::Event*>>。
// 名称：__uninitialized_move_if_noexcept_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
// 地址：0x2e421c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x002e4240 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Event* std::__uninitialized_move_if_noexcept_a<Aws::S3::Model::Event*,
   Aws::S3::Model::Event*, std::allocator<Aws::S3::Model::Event> >(Aws::S3::Model::Event*,
   Aws::S3::Model::Event*, Aws::S3::Model::Event*, std::allocator<Aws::S3::Model::Event>&) */

Event * std::
        __uninitialized_move_if_noexcept_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
                  (Event *param_1,Event *param_2,Event *param_3,allocator *param_4)

{
  undefined4 uVar1;
  Event *pEVar2;

  __make_move_if_noexcept_iterator<Aws::S3::Model::Event,std::move_iterator<Aws::S3::Model::Event*>>
            (param_1);
  uVar1 = __make_move_if_noexcept_iterator<Aws::S3::Model::Event,std::move_iterator<Aws::S3::Model::Event*>>
                    (param_2);
  pEVar2 = __uninitialized_copy_a<std::move_iterator<Aws::S3::Model::Event*>,Aws::S3::Model::Event*,Aws::S3::Model::Event>
                     (uVar1,uVar1,param_3,param_4);
  return pEVar2;
}
