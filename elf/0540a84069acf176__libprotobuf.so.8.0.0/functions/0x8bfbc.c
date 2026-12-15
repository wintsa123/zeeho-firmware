// 功能：实现 PrintUnknownFields：输出日志或调试信息；调用 google::protobuf::TextFormat::Printer::PrintUnknownFields、std::__cxx11::string::resize、operator_delete，根据条件分支处理，返回处理结果。
// 名称：PrintUnknownFields
// 地址：0x8bfbc
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::TextFormat::Printer::PrintUnknownFields(google::protobuf::UnknownFieldSet
   const&, google::protobuf::io::ZeroCopyOutputStream*) const */

byte __thiscall
google::protobuf::TextFormat::Printer::PrintUnknownFields
          (Printer *this,UnknownFieldSet *param_1,ZeroCopyOutputStream *param_2)

{
  byte bVar1;
  ZeroCopyOutputStream *local_44;
  undefined4 local_40;
  int local_3c;
  undefined2 local_38;
  undefined1 *local_34;
  undefined4 local_30;
  undefined1 local_2c [16];
  int local_1c;

  local_1c = *(int *)this;
  local_40 = 0;
  local_3c = 0;
  local_30 = 0;
  local_2c[0] = 0;
  local_38 = 1;
  local_44 = param_2;
  local_34 = local_2c;
  std::__cxx11::string::resize((uint)&local_34,(char)(local_1c << 1));
  PrintUnknownFields(this,param_1,(TextGenerator *)&local_44);
  bVar1 = local_38._1_1_ ^ 1;
  if ((local_38._1_1_ == 0) && (0 < local_3c)) {
    (**(code **)(*(int *)local_44 + 0xc))();
  }
  if (local_34 != local_2c) {
    operator_delete(local_34);
  }
  return bVar1;
}
