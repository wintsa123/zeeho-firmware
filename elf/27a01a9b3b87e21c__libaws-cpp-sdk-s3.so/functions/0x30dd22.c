// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::S3::S3ExpressSigner>
// 地址：0x30dd22
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::S3::S3ExpressSigner>::destroy<Aws::S3::S3ExpressSigner>(Aws::S3::S3ExpressSigner*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::S3::S3ExpressSigner>::destroy<Aws::S3::S3ExpressSigner>
          (new_allocator<Aws::S3::S3ExpressSigner> *this,S3ExpressSigner *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
