// 功能：构造 HttpMessage 对象。
// 名称：HttpMessage
// 地址：0x3f9be0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::HttpMessage(aws_allocator*, aws_http_message*) */

HttpMessage * __thiscall
Aws::Crt::Http::HttpMessage::HttpMessage
          (HttpMessage *this,aws_allocator *param_1,aws_http_message *param_2)

{
  *(undefined ***)this = &PTR__HttpMessage_00660524;
  *(aws_allocator **)(this + 4) = param_1;
  *(aws_http_message **)(this + 8) = param_2;
  std::shared_ptr<Aws::Crt::Io::InputStream>::shared_ptr((_func_decltype_nullptr *)(this + 0xc));
  if (param_2 != (aws_http_message *)0x0) {
    aws_http_message_acquire(*(undefined4 *)(this + 8));
  }
  return this;
}
