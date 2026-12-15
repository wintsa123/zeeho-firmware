// 功能：实现 __relocate_a_1<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Mo…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectPart> >、std::allocator<Aws::S3::Model::ObjectPart>>、__addressof<Aws::S3::Model::ObjectPart>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
// 地址：0x2fd890
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::ObjectPart* std::__relocate_a_1<Aws::S3::Model::ObjectPart*,
   Aws::S3::Model::ObjectPart*, std::allocator<Aws::S3::Model::ObjectPart>
   >(Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*,
   std::allocator<Aws::S3::Model::ObjectPart>&) */

ObjectPart *
std::
__relocate_a_1<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
          (ObjectPart *param_1,ObjectPart *param_2,ObjectPart *param_3,allocator *param_4)

{
  ObjectPart *pOVar1;
  ObjectPart *pOVar2;
  ObjectPart *local_1c;
  ObjectPart *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x88) {
    pOVar1 = __addressof<Aws::S3::Model::ObjectPart>(local_14);
    pOVar2 = __addressof<Aws::S3::Model::ObjectPart>(local_1c);
    __relocate_object_a<Aws::S3::Model::ObjectPart,Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>
              (pOVar1,pOVar2,param_4);
    local_14 = local_14 + 0x88;
  }
  return local_14;
}
