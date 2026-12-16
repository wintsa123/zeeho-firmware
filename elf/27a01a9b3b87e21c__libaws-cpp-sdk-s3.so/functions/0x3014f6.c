// 功能：实现 __relocate_object_a<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject,std::allocator<Aw…：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::DeletedObject> >、std::allocator<Aws::S3::Model::DeletedObject>>、move<Aws::S3::Model::DeletedObject&>、construct<A…
// 名称：__relocate_object_a<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
// 地址：0x3014f6
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::__relocate_object_a<Aws::S3::Model::DeletedObject, Aws::S3::Model::DeletedObject,
   std::allocator<Aws::S3::Model::DeletedObject> >(Aws::S3::Model::DeletedObject*,
   Aws::S3::Model::DeletedObject*, std::allocator<Aws::S3::Model::DeletedObject>&) */

void std::
     __relocate_object_a<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject,std::allocator<Aws::S3::Model::DeletedObject>>
               (DeletedObject *param_1,DeletedObject *param_2,allocator *param_3)

{
  type *ptVar1;
  DeletedObject *pDVar2;

  ptVar1 = move<Aws::S3::Model::DeletedObject&>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>>::
  construct<Aws::S3::Model::DeletedObject,Aws::S3::Model::DeletedObject>
            (param_3,param_1,(DeletedObject *)ptVar1);
  pDVar2 = __addressof<Aws::S3::Model::DeletedObject>(param_2);
  allocator_traits<std::allocator<Aws::S3::Model::DeletedObject>>::
  destroy<Aws::S3::Model::DeletedObject>(param_3,pDVar2);
  return;
}
