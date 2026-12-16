// 功能：std：返回起始迭代器。
// 名称：begin<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
// 地址：0x2bef7e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* decltype (({parm#1}.begin)()) std::begin<std::vector<Aws::S3::Model::ObjectAttributes,
   std::allocator<Aws::S3::Model::ObjectAttributes> >
   >(std::vector<Aws::S3::Model::ObjectAttributes, std::allocator<Aws::S3::Model::ObjectAttributes>
   > const&) */

undefined4
std::
begin<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
          (vector *param_1)

{
  undefined4 uVar1;

  uVar1 = vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
          ::begin((vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
                   *)param_1);
  return uVar1;
}
