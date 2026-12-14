// 功能：实现 PrintUnknownFieldsToString：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintUnknownFieldsToString、io::StringOutputStream::StringOutputStream、PrintUnknownFields、io::StringOutputStream::~StringOutputStream，读写参数对象字段，返回处理结果。
// 名称：PrintUnknownFieldsToString
// 地址：0x8de50
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintUnknownFieldsToString(google::protobuf::UnknownFieldSet
   const&, std::__cxx11::string*) const */

undefined4 __thiscall
google::protobuf::TextFormat::Printer::PrintUnknownFieldsToString
          (Printer *this,UnknownFieldSet *param_1,string *param_2)

{
  undefined4 uVar1;
  StringOutputStream aSStack_20 [12];

  *(undefined4 *)(param_2 + 4) = 0;
  **(undefined1 **)param_2 = 0;
  io::StringOutputStream::StringOutputStream(aSStack_20,param_2);
  uVar1 = PrintUnknownFields(this,param_1,(ZeroCopyOutputStream *)aSStack_20);
  io::StringOutputStream::~StringOutputStream(aSStack_20);
  return uVar1;
}
