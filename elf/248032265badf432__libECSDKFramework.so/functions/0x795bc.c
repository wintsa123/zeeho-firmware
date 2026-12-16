// 功能：StyledStreamWriter：写入 WithIndent。
// 名称：writeWithIndent
// 地址：0x795bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::writeWithIndent(std::__cxx11::string const&) */

void __thiscall Json::StyledStreamWriter::writeWithIndent(StyledStreamWriter *this,string *param_1)

{
  if (-1 < (int)((uint)(byte)this[0x44] << 0x1e)) {
    writeIndent(this);
  }
  std::__ostream_insert<char,std::char_traits<char>>
            (*(ostream **)(this + 0xc),*(char **)param_1,*(int *)(param_1 + 4));
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfd);
  return;
}
