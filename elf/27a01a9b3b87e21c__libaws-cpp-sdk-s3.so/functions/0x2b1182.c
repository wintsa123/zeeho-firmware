// 功能：实现 GetCredentialsProvider：查询、读取或获取所需数据；调用 Aws::Client::AWSClient::GetCredentialsProvider，返回处理结果，反编译提示：通过 *piVar1 + 8 处的函数指针间接调用。
// 名称：GetCredentialsProvider
// 地址：0x2b1182
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSClient::GetCredentialsProvider() const */

undefined4 Aws::Client::AWSClient::GetCredentialsProvider(void)

{
  undefined4 in_r0;
  int *piVar1;
  int in_r1;

  piVar1 = (int *)std::
                  __shared_ptr_access<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                  ::operator->((__shared_ptr_access<Aws::Auth::AWSAuthSignerProvider,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(in_r1 + 0x24));
  (**(code **)(*piVar1 + 8))(in_r0,piVar1);
  return in_r0;
}
