// 功能：用 std::allocate_shared 为 Aws::Internal::EC2MetadataClient 一次性分配控制块与对象并构造返回 shared_ptr
// 名称：allocate_shared<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
// 地址：0x3330d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::shared_ptr<Aws::Internal::EC2MetadataClient>
   std::allocate_shared<Aws::Internal::EC2MetadataClient,
   std::allocator<Aws::Internal::EC2MetadataClient>, char
   const*>(std::allocator<Aws::Internal::EC2MetadataClient> const&, char const*&&) */

allocator *
std::
allocate_shared<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
          (allocator *param_1,char **param_2)

{
  char **ppcVar1;
  type *in_r2;

  ppcVar1 = forward<char_const*>(in_r2);
  shared_ptr<Aws::Internal::EC2MetadataClient>::
  shared_ptr<std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
            ((shared_ptr<Aws::Internal::EC2MetadataClient> *)param_1,param_2,ppcVar1);
  return param_1;
}
