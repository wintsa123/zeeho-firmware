// 功能：功能未能确认；可见对 std::__throw_length_error、std::__cxx11::string::_M_append 的调用。
// 名称：Indent
// 地址：0x94844
// 组件：libprotobuf.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::Printer::Indent() */

void __thiscall google::protobuf::io::Printer::Indent(Printer *this)

{
  if (0x3fffffffU - *(int *)(this + 0x14) < 2) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)(this + 0x10),0xa0048);
  return;
}
