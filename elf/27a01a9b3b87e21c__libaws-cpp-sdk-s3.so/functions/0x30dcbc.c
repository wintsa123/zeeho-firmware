// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Client::S3ErrorMarshaller>
// 地址：0x30dcbc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::destroy<Aws::Client::S3ErrorMarshaller>(Aws::Client::S3ErrorMarshaller*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::destroy<Aws::Client::S3ErrorMarshaller>
          (new_allocator<Aws::Client::S3ErrorMarshaller> *this,S3ErrorMarshaller *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
