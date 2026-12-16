// 功能：实现 __relocate_a_1<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectIdentifier> >、std::allocator<Aws::S3::Model::ObjectIdentifier>>、__addressof<Aws::S3::Model::ObjectIdentifi…
// 名称：__relocate_a_1<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
// 地址：0x2ff530
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectIdentifier* std::__relocate_a_1<Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier*, std::allocator<Aws::S3::Model::ObjectIdentifier>
   >(Aws::S3::Model::ObjectIdentifier*, Aws::S3::Model::ObjectIdentifier*,
   Aws::S3::Model::ObjectIdentifier*, std::allocator<Aws::S3::Model::ObjectIdentifier>&) */

ObjectIdentifier *
std::
__relocate_a_1<Aws::S3::Model::ObjectIdentifier*,Aws::S3::Model::ObjectIdentifier*,std::allocator<Aws::S3::Model::ObjectIdentifier>>
          (ObjectIdentifier *param_1,ObjectIdentifier *param_2,ObjectIdentifier *param_3,
          allocator *param_4)

{
  ObjectIdentifier *pOVar1;
  ObjectIdentifier *pOVar2;
  ObjectIdentifier *local_1c;
  ObjectIdentifier *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x38) {
    pOVar1 = __addressof<Aws::S3::Model::ObjectIdentifier>(local_14);
    pOVar2 = __addressof<Aws::S3::Model::ObjectIdentifier>(local_1c);
    __relocate_object_a<Aws::S3::Model::ObjectIdentifier,Aws::S3::Model::ObjectIdentifier,std::allocator<Aws::S3::Model::ObjectIdentifier>>
              (pOVar1,pOVar2,param_4);
    local_14 = local_14 + 0x38;
  }
  return local_14;
}
