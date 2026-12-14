// 功能：实现 Outdent：处理相关业务逻辑；调用 google::protobuf::io::Printer::Outdent、internal::LogMessage::LogMessage、Indent、internal::LogMessage::~LogMessage、std::__cxx11::string::resize，使用字符串 "google/protobuf/io/printer.cc"，根据条件分支处理，读写参数对象字段。
// 名称：Outdent
// 地址：0x94874
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::Outdent() */

void __thiscall google::protobuf::io::Printer::Outdent(Printer *this)

{
  LogMessage *pLVar1;
  LogFinisher aLStack_30 [4];
  LogMessage aLStack_2c [36];

  if (*(int *)(this + 0x14) == 0) {
    internal::LogMessage::LogMessage(aLStack_2c,2,"google/protobuf/io/printer.cc",0x97);
    pLVar1 = (LogMessage *)
             internal::LogMessage::operator<<(aLStack_2c," Outdent() without matching Indent().");
    internal::LogFinisher::operator=(aLStack_30,pLVar1);
    internal::LogMessage::~LogMessage(aLStack_2c);
    return;
  }
  std::__cxx11::string::resize((uint)(this + 0x10),(char)*(int *)(this + 0x14) + -2);
  return;
}
