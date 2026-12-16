// 功能：实现 Indent：处理相关业务逻辑；调用 google::protobuf::io::Printer::Indent、std::__throw_length_error、std::__cxx11::string::_M_append，使用字符串 "basic_string::append"，根据条件分支处理，返回处理结果。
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
