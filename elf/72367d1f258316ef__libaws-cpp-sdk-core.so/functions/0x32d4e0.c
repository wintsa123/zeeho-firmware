// 功能：构造 AWSHttpResourceClient 默认配置：设置连接/请求超时 1000ms、清空代理与证书相关字符串并安装 DefaultRetryStrategy(1,1000)
// 名称：FUN_0032d4e0
// 地址：0x32d4e0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

ClientConfiguration * FUN_0032d4e0(ClientConfiguration *param_1)

{
  Aws aAStack_20 [8];
  int local_18 [3];

  Aws::Client::ClientConfiguration::ClientConfiguration(param_1);
  *(undefined4 *)(param_1 + 0x3c) = 2;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  std::__cxx11::string::operator=((string *)(param_1 + 0x80),"");
  std::__cxx11::string::operator=((string *)(param_1 + 0x9c),"");
  std::__cxx11::string::operator=((string *)(param_1 + 0xb4),"");
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x48) = 1000;
  *(undefined4 *)(param_1 + 0x44) = 1000;
  local_18[0] = 1;
  local_18[1] = 1000;
  Aws::MakeShared<Aws::Client::DefaultRetryStrategy,int,int>
            (aAStack_20,"AWSHttpResourceClient",local_18,local_18 + 1);
  std::shared_ptr<Aws::Client::RetryStrategy>::operator=
            ((shared_ptr<Aws::Client::RetryStrategy> *)(param_1 + 0x58),(shared_ptr *)aAStack_20);
  std::shared_ptr<Aws::Client::DefaultRetryStrategy>::~shared_ptr
            ((shared_ptr<Aws::Client::DefaultRetryStrategy> *)aAStack_20);
  return param_1;
}
