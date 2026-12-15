// 功能：StyledStreamWriter：写入 CommentAfterValueOnSameLine。
// 名称：writeCommentAfterValueOnSameLine
// 地址：0x796ac
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::StyledStreamWriter::writeCommentAfterValueOnSameLine(StyledStreamWriter *this,Value *param_1)

{
  int iVar1;
  ostream *poVar2;
  char local_29;
  char *local_28;
  int iStack_24;
  char acStack_20 [16];

  iVar1 = Value::hasComment(param_1,1);
  if (iVar1 != 0) {
    local_29 = ' ';
    poVar2 = std::__ostream_insert<char,std::char_traits<char>>
                       (*(ostream **)(this + 0xc),&local_29,1);
    Value::getComment_abi_cxx11_((Value *)&local_28,param_1,1);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_28,iStack_24);
    if (local_28 != acStack_20) {
      operator_delete(local_28);
    }
  }
  iVar1 = Value::hasComment(param_1,2);
  if (iVar1 != 0) {
    writeIndent(this);
    poVar2 = *(ostream **)(this + 0xc);
    Value::getComment_abi_cxx11_((Value *)&local_28,param_1,2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_28,iStack_24);
    if (local_28 != acStack_20) {
      operator_delete(local_28);
    }
  }
  this[0x44] = (StyledStreamWriter)((byte)this[0x44] & 0xfd);
  return;
}
