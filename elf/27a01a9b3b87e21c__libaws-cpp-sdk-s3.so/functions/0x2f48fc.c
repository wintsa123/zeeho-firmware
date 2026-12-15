// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectIdentifier>>。
// 名称：_S_do_relocate
// 地址：0x2f48fc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectIdentifier, std::allocator<Aws::S3::Model::ObjectIdentifier>
   >::_S_do_relocate(Aws::S3::Model::ObjectIdentifier*, Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier*, std::allocator<Aws::S3::Model::ObjectIdentifier>&,
   std::integral_constant<bool, true>) */

ObjectIdentifier *
std::vector<Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>::
_S_do_relocate(ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
              allocator *param_4)

{
  ObjectIdentifier *pOVar1;

  pOVar1 = __relocate_a<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
