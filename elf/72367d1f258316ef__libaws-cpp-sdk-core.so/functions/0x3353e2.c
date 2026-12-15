// 功能：new_allocator：销毁指定对象。
// 名称：destroy<Aws::Internal::EC2MetadataClient>
// 地址：0x3353e2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* void
   __gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::destroy<Aws::Internal::EC2MetadataClient>(Aws::Internal::EC2MetadataClient*)
    */

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::
destroy<Aws::Internal::EC2MetadataClient>
          (new_allocator<Aws::Internal::EC2MetadataClient> *this,EC2MetadataClient *param_1)

{
  (*(code *)**(undefined4 **)param_1)(param_1);
  return;
}
