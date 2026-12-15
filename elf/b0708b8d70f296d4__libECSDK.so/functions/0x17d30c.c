// 功能：实现 indent：处理相关业务逻辑；调用 Json::StyledStreamWriter::indent、std::__cxx11::string::_M_append，返回处理结果。
// 名称：indent
// 地址：0x17d30c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::indent() */

void __thiscall Json::StyledStreamWriter::indent(StyledStreamWriter *this)

{
  std::__cxx11::string::_M_append
            ((string *)(this + 0x10),*(char **)(this + 0x2c),*(uint *)(this + 0x30));
  return;
}
