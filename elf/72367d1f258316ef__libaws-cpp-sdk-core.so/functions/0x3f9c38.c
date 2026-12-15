// 功能：析构 HttpMessage 对象。
// 名称：~HttpMessage
// 地址：0x3f9c38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::~HttpMessage() */

HttpMessage * __thiscall Aws::Crt::Http::HttpMessage::~HttpMessage(HttpMessage *this)

{
  undefined4 uVar1;

  *(undefined ***)this = &PTR__HttpMessage_00660524;
  uVar1 = aws_http_message_release(*(undefined4 *)(this + 8));
  *(undefined4 *)(this + 8) = uVar1;
  std::shared_ptr<Aws::Crt::Io::InputStream>::~shared_ptr
            ((shared_ptr<Aws::Crt::Io::InputStream> *)(this + 0xc));
  return this;
}
