// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::construct 的调用。
// 名称：construct<Aws::Internal::EC2MetadataClient,char_const*>
// 地址：0x2f4ac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::
construct<Aws::Internal::EC2MetadataClient,char_const*>
          (new_allocator<Aws::Internal::EC2MetadataClient> *this,EC2MetadataClient *param_1,
          char **param_2)

{
  construct<Aws::Internal::EC2MetadataClient,char_const*>(this,param_1,param_2);
  return;
}
