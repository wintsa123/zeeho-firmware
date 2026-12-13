// 功能：析构 Printer 对象。
// 名称：~Printer
// 地址：0x94818
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::~Printer() */

Printer * __thiscall google::protobuf::io::Printer::~Printer(Printer *this)

{
  if ((0 < *(int *)(this + 0xc)) && (this[0x29] == (Printer)0x0)) {
    (**(code **)(**(int **)(this + 4) + 0xc))();
  }
  if (*(Printer **)(this + 0x10) != this + 0x18) {
    operator_delete(*(Printer **)(this + 0x10));
  }
  return this;
}
