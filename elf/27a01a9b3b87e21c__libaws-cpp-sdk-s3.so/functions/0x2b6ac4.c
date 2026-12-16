// 功能：实现 InsertMessageEventHeader：输出日志或调试信息；调用 Aws::Utils::Event::EventStreamHandler::InsertMessageEventHeader、Message::InsertEventHeader，读写参数对象字段，返回处理结果。
// 名称：InsertMessageEventHeader
// 地址：0x2b6ac4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::InsertMessageEventHeader(std::__cxx11::string const&,
   unsigned int, Aws::Utils::Event::EventHeaderValue const&) */

void __thiscall
Aws::Utils::Event::EventStreamHandler::InsertMessageEventHeader
          (EventStreamHandler *this,string *param_1,uint param_2,EventHeaderValue *param_3)

{
  Message::InsertEventHeader((Message *)(this + 0x14),param_1,param_3);
  *(uint *)(this + 0xc) = *(int *)(this + 0xc) + param_2;
  return;
}
