// 功能：将全局 EC2MetadataClient 共享指针赋值为空，释放实例
// 名称：CleanupEC2MetadataClient
// 地址：0x32fb14
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::CleanupEC2MetadataClient() */

void Aws::Internal::CleanupEC2MetadataClient(void)

{
  bool bVar1;
  shared_ptr asStack_10 [8];

  bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)&DAT_0068829c);
  if (bVar1) {
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::shared_ptr
              ((_func_decltype_nullptr *)asStack_10);
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::operator=
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)&DAT_0068829c,asStack_10);
    std::shared_ptr<Aws::Internal::EC2MetadataClient>::~shared_ptr
              ((shared_ptr<Aws::Internal::EC2MetadataClient> *)asStack_10);
  }
  return;
}
