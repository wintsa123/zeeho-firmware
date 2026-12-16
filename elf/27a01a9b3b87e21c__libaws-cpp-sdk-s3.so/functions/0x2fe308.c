// 功能：实现 __relocate_a_1<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Part> >、std::allocator<Aws::S3::Model::Part>>、__addressof<Aws::S3::Model::Part>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
// 地址：0x2fe308
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Part* std::__relocate_a_1<Aws::S3::Model::Part*, Aws::S3::Model::Part*,
   std::allocator<Aws::S3::Model::Part> >(Aws::S3::Model::Part*, Aws::S3::Model::Part*,
   Aws::S3::Model::Part*, std::allocator<Aws::S3::Model::Part>&) */

Part * std::
       __relocate_a_1<Aws::S3::Model::Part*,Aws::S3::Model::Part*,std::allocator<Aws::S3::Model::Part>>
                 (Part *param_1,Part *param_2,Part *param_3,allocator *param_4)

{
  Part *pPVar1;
  Part *pPVar2;
  Part *local_1c;
  Part *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0xb8) {
    pPVar1 = __addressof<Aws::S3::Model::Part>(local_14);
    pPVar2 = __addressof<Aws::S3::Model::Part>(local_1c);
    __relocate_object_a<Aws::S3::Model::Part,Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>
              (pPVar1,pPVar2,param_4);
    local_14 = local_14 + 0xb8;
  }
  return local_14;
}
