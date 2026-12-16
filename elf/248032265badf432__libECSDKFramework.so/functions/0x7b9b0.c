// 功能：Json::StyledStreamWriter::write：设置输出流和状态，依次写注释、缩进、值与行尾注释，最后向流追加 '\n'。
// 名称：write
// 地址：0x7b9b0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::write(std::ostream&, Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::write(StyledStreamWriter *this,ostream *param_1,Value *param_2)

{
  *(ostream **)(this + 0xc) = param_1;
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfe);
  *(undefined4 *)(this + 0x14) = 0;
  **(undefined1 **)(this + 0x10) = 0;
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] | 2);
  writeCommentBeforeValue(this,param_2);
  if (-1 < (int)((uint)(byte)this[0x44] << 0x1e)) {
    writeIndent(this);
  }
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] | 2);
  writeValue(this,param_2);
  writeCommentAfterValueOnSameLine(this,param_2);
  std::__ostream_insert<char,std::char_traits<char>>(*(ostream **)(this + 0xc),"\n",1);
  *(undefined4 *)(this + 0xc) = 0;
  return;
}
