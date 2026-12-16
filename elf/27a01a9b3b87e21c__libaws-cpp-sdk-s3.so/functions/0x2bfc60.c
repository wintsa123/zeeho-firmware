// 功能：std：返回尾后迭代器。
// 名称：end<std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
// 地址：0x2bfc60
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* decltype (({parm#1}.end)()) std::end<std::vector<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> >
   >(std::vector<Aws::S3::Model::OptionalObjectAttributes,
   std::allocator<Aws::S3::Model::OptionalObjectAttributes> > const&) */

undefined4
std::
end<std::vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>>
          (vector *param_1)

{
  undefined4 uVar1;

  uVar1 = vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
          ::end((vector<Aws::S3::Model::OptionalObjectAttributes,std::allocator<Aws::S3::Model::OptionalObjectAttributes>>
                 *)param_1);
  return uVar1;
}
