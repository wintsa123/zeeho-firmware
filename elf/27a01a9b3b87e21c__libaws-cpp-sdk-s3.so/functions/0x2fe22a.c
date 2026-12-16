// 功能：实现 __relocate_a_1<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Obj…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Object> >、std::allocator<Aws::S3::Model::Object>>、__addressof<Aws::S3::Model::Object>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
// 地址：0x2fe22a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Object* std::__relocate_a_1<Aws::S3::Model::Object*, Aws::S3::Model::Object*,
   std::allocator<Aws::S3::Model::Object> >(Aws::S3::Model::Object*, Aws::S3::Model::Object*,
   Aws::S3::Model::Object*, std::allocator<Aws::S3::Model::Object>&) */

Object * std::
         __relocate_a_1<Aws::S3::Model::Object*,Aws::S3::Model::Object*,std::allocator<Aws::S3::Model::Object>>
                   (Object *param_1,Object *param_2,Object *param_3,allocator *param_4)

{
  Object *pOVar1;
  Object *pOVar2;
  Object *local_1c;
  Object *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xd8) {
    pOVar1 = __addressof<Aws::S3::Model::Object>(local_14);
    pOVar2 = __addressof<Aws::S3::Model::Object>(local_1c);
    __relocate_object_a<Aws::S3::Model::Object,Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
              (pOVar1,pOVar2,param_4);
    local_14 = local_14 + 0xd8;
  }
  return local_14;
}
