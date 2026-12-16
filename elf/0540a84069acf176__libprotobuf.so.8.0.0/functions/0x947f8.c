// 功能：构造 Printer 对象。
// 名称：Printer
// 地址：0x947f8
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::Printer(google::protobuf::io::ZeroCopyOutputStream*, char) */

void __thiscall
google::protobuf::io::Printer::Printer(Printer *this,ZeroCopyOutputStream *param_1,char param_2)

{
  *(ZeroCopyOutputStream **)(this + 4) = param_1;
  *this = (Printer)param_2;
  *(Printer **)(this + 0x10) = this + 0x18;
  *(undefined2 *)(this + 0x28) = 1;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  this[0x18] = (Printer)0x0;
  return;
}
