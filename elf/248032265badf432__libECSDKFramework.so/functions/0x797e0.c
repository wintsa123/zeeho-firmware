// 功能：BuiltStyledStreamWriter：写入 CommentBeforeValue。
// 名称：writeCommentBeforeValue
// 地址：0x797e0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeCommentBeforeValue(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeCommentBeforeValue(BuiltStyledStreamWriter *this,Value *param_1)

{
  int iVar1;
  ostream *poVar2;
  char *pcVar3;
  char *pcVar5;
  char *pcVar4;
  char local_29;
  char *local_28;
  int iStack_24;
  char acStack_20 [16];

  if (*(int *)(this + 0x48) == 0) {
    return;
  }
  iVar1 = Value::hasComment(param_1,0);
  if (iVar1 != 0) {
    if (-1 < (int)((uint)(byte)this[0x94] << 0x1e)) {
      writeIndent(this);
    }
    Value::getComment_abi_cxx11_((Value *)&local_28,param_1,0);
    if (iStack_24 != 0) {
      poVar2 = *(ostream **)(this + 4);
      pcVar5 = local_28;
LAB_00079818:
      pcVar4 = pcVar5 + 1;
      local_29 = *pcVar5;
      std::__ostream_insert<char,std::char_traits<char>>(poVar2,&local_29,1);
      pcVar3 = local_28 + iStack_24;
      if (*pcVar5 != '\n') goto LAB_00079836;
      if (pcVar4 != pcVar3) goto code_r0x0007985c;
    }
LAB_0007983e:
    this[0x94] = (BuiltStyledStreamWriter)((byte)this[0x94] & 0xfd);
    if (local_28 != acStack_20) {
      operator_delete(local_28);
    }
  }
  return;
code_r0x0007985c:
  poVar2 = *(ostream **)(this + 4);
  pcVar5 = pcVar4;
  if (*pcVar4 == '/') {
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,*(char **)(this + 0x14),*(int *)(this + 0x18));
    pcVar3 = local_28 + iStack_24;
LAB_00079836:
    if (pcVar4 != pcVar3) {
      poVar2 = *(ostream **)(this + 4);
      pcVar5 = pcVar4;
      goto LAB_00079818;
    }
    goto LAB_0007983e;
  }
  goto LAB_00079818;
}
