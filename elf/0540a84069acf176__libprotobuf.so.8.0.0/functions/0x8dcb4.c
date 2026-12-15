// 功能：实现 PrintToString：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintToString、io::StringOutputStream::StringOutputStream、Print、io::StringOutputStream::~StringOutputStream，读写参数对象字段，返回处理结果。
// 名称：PrintToString
// 地址：0x8dcb4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintToString(google::protobuf::Message const&,
   std::__cxx11::string*) const */

undefined4 __thiscall
google::protobuf::TextFormat::Printer::PrintToString(Printer *this,Message *param_1,string *param_2)

{
  undefined4 uVar1;
  StringOutputStream aSStack_20 [12];

  *(undefined4 *)(param_2 + 4) = 0;
  **(undefined1 **)param_2 = 0;
  io::StringOutputStream::StringOutputStream(aSStack_20,param_2);
  uVar1 = Print(this,param_1,(ZeroCopyOutputStream *)aSStack_20);
  io::StringOutputStream::~StringOutputStream(aSStack_20);
  return uVar1;
}
