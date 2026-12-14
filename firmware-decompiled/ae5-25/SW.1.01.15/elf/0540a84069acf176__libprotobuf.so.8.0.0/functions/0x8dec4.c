// 功能：实现 PrintFieldValueToString：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintFieldValueToString、io::StringOutputStream::StringOutputStream、std::__cxx11::string::resize、PrintFieldValue、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：PrintFieldValueToString
// 地址：0x8dec4
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintFieldValueToString(google::protobuf::Message const&,
   google::protobuf::FieldDescriptor const*, int, std::__cxx11::string*) const */

void __thiscall
google::protobuf::TextFormat::Printer::PrintFieldValueToString
          (Printer *this,Message *param_1,FieldDescriptor *param_2,int param_3,string *param_4)

{
  code *pcVar1;
  StringOutputStream local_5c [8];
  undefined1 auStack_54 [4];
  Reflection *local_50;
  StringOutputStream *local_4c;
  undefined4 local_48;
  int local_44;
  undefined2 local_40;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined1 local_34 [16];
  int local_24;

  *(undefined4 *)(param_4 + 4) = 0;
  **(undefined1 **)param_4 = 0;
  io::StringOutputStream::StringOutputStream(local_5c,param_4);
  local_24 = *(int *)this;
  local_48 = 0;
  local_44 = 0;
  local_38 = 0;
  local_34[0] = 0;
  local_40 = 1;
  local_4c = local_5c;
  local_3c = local_34;
  std::__cxx11::string::resize((uint)&local_3c,(char)(local_24 << 1));
  pcVar1 = *(code **)(*(int *)param_1 + 0x48);
  if (pcVar1 == Message::GetReflection) {
    (**(code **)(*(int *)param_1 + 0x4c))(auStack_54,param_1);
  }
  else {
    local_50 = (Reflection *)(*pcVar1)(param_1);
  }
  PrintFieldValue(this,param_1,local_50,param_2,param_3,(TextGenerator *)&local_4c);
  if ((local_40._1_1_ == '\0') && (0 < local_44)) {
    (**(code **)(*(int *)local_4c + 0xc))();
  }
  if (local_3c != local_34) {
    operator_delete(local_3c);
  }
  io::StringOutputStream::~StringOutputStream(local_5c);
  return;
}
