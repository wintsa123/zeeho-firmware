// 功能：通过表中偏移 0x10 处的函数指针转发调用。
// 名称：SetAwsSessionToken
// 地址：0x3a4538
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::HttpRequest::SetAwsSessionToken(std::__cxx11::string const&) */

void __thiscall Aws::Http::HttpRequest::SetAwsSessionToken(HttpRequest *this,string *param_1)

{
  (**(code **)(*(int *)this + 0x10))(this,"X-Amz-Security-Token",param_1);
  return;
}
