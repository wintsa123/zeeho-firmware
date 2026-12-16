// 功能：把传入的 iostream shared_ptr 赋给标准 HTTP 请求的内容体成员。
// 名称：AddContentBody
// 地址：0x3abbe0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Http::Standard::StandardHttpRequest::AddContentBody(std::shared_ptr<std::iostream > const&)
    */

void __thiscall
Aws::Http::Standard::StandardHttpRequest::AddContentBody
          (StandardHttpRequest *this,shared_ptr *param_1)

{
  std::shared_ptr<std::iostream>::operator=((shared_ptr<std::iostream> *)(this + 0x130),param_1);
  return;
}
