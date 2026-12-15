// 功能：实现 indent：处理相关业务逻辑；调用 Json::BuiltStyledStreamWriter::indent、std::__cxx11::string::_M_append，返回处理结果。
// 名称：indent
// 地址：0x17d520
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::indent() */

void __thiscall Json::BuiltStyledStreamWriter::indent(BuiltStyledStreamWriter *this)

{
  std::__cxx11::string::_M_append
            ((string *)(this + 0x14),*(char **)(this + 0x30),*(uint *)(this + 0x34));
  return;
}
