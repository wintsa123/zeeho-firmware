// 功能：Json::BuiltStyledStreamWriter::unindent：把缩进缓冲 this+0x14 的长度减去缩进单位长度 this+0x34。
// 名称：unindent
// 地址：0x797d0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::unindent() */

void __thiscall Json::BuiltStyledStreamWriter::unindent(BuiltStyledStreamWriter *this)

{
  std::__cxx11::string::resize
            ((uint)(this + 0x14),
             (char)*(undefined4 *)(this + 0x18) - (char)*(undefined4 *)(this + 0x34));
  return;
}
