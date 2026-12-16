// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<Aws::Client::S3ErrorMarshaller>
// 地址：0x30662a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::construct<Aws::Client::S3ErrorMarshaller>(Aws::Client::S3ErrorMarshaller*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::construct<Aws::Client::S3ErrorMarshaller>
          (new_allocator<Aws::Client::S3ErrorMarshaller> *this,S3ErrorMarshaller *param_1)

{
  S3ErrorMarshaller *this_00;

  this_00 = operator_new(4,param_1);
  *(undefined4 *)this_00 = 0;
  Aws::Client::S3ErrorMarshaller::S3ErrorMarshaller(this_00);
  return;
}
