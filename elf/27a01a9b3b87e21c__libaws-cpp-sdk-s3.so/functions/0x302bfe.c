// 功能：实现 __relocate_object_a<Aws::S3::Model::Object,Aws::S3::Model::Object,std::allocator<Aws::S3::Model::…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Object> >、std::allocator<Aws::S3::Model::Object>>、move<Aws::S3::Model::Object&>、construct<Aws::S3::Model::Object…
// 名称：__relocate_object_a<Aws::S3::Model::Object,Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
// 地址：0x302bfe
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::Object, Aws::S3::Model::Object,
   std::allocator<Aws::S3::Model::Object> >(Aws::S3::Model::Object*, Aws::S3::Model::Object*,
   std::allocator<Aws::S3::Model::Object>&) */

void std::
     __relocate_object_a<Aws::S3::Model::Object,Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>
               (Object *param_1,Object *param_2,allocator *param_3)

{
  type *ptVar1;
  Object *pOVar2;

  ptVar1 = move<Aws::S3::Model::Object&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Object>>::
  construct<Aws::S3::Model::Object,Aws::S3::Model::Object>(param_3,param_1,(Object *)ptVar1);
  pOVar2 = __addressof<Aws::S3::Model::Object>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::Object>>::destroy<Aws::S3::Model::Object>
            (param_3,pOVar2);
  return;
}
