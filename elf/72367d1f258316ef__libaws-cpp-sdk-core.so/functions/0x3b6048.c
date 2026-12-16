// 功能：将 param_1 写入 this 偏移 0xb8 处的字段。
// 名称：SetRetryCount
// 地址：0x3b6048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Outcome<std::shared_ptr<Aws::Http::HttpResponse>,
   Aws::Client::AWSError<Aws::Client::CoreErrors> >::SetRetryCount(unsigned int) */

void __thiscall
Aws::Utils::
Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>::
SetRetryCount(Outcome<std::shared_ptr<Aws::Http::HttpResponse>,Aws::Client::AWSError<Aws::Client::CoreErrors>>
              *this,uint param_1)

{
  *(uint *)(this + 0xb8) = param_1;
  return;
}
