// 功能：实现 PrintRaw：输出日志或调试信息；调用 google::protobuf::io::Printer::PrintRaw、strlen、WriteRaw，根据条件分支处理，返回处理结果。
// 名称：PrintRaw
// 地址：0x9497c
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::PrintRaw(char const*) */

void __thiscall google::protobuf::io::Printer::PrintRaw(Printer *this,char *param_1)

{
  size_t sVar1;

  if (this[0x29] == (Printer)0x0) {
    sVar1 = strlen(param_1);
    WriteRaw(this,param_1,sVar1);
    return;
  }
  return;
}
