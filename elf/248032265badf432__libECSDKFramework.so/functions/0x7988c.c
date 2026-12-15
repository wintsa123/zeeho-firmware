// 功能：BuiltStyledStreamWriter：写入 CommentAfterValueOnSameLine。
// 名称：writeCommentAfterValueOnSameLine
// 地址：0x7988c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine(Json::Value const&) */

void __thiscall
Json::BuiltStyledStreamWriter::writeCommentAfterValueOnSameLine
          (BuiltStyledStreamWriter *this,Value *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  ostream *poVar4;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  char *local_38;
  int local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  if (*(int *)(this + 0x48) == 0) {
    return;
  }
  iVar1 = Value::hasComment(param_1,1);
  if (iVar1 != 0) {
    poVar4 = *(ostream **)(this + 4);
    Value::getComment_abi_cxx11_((Value *)local_50,param_1,1);
    puVar2 = (undefined4 *)std::__cxx11::string::_M_replace((uint)local_50,0,(char *)0x0,0x851bc);
    pcVar3 = (char *)(puVar2 + 2);
    local_38 = (char *)*puVar2;
    if (local_38 == pcVar3) {
      local_30 = *(undefined4 *)pcVar3;
      uStack_2c = puVar2[3];
      uStack_28 = puVar2[4];
      uStack_24 = puVar2[5];
      local_38 = (char *)&local_30;
    }
    else {
      local_30 = puVar2[2];
    }
    local_34 = puVar2[1];
    *puVar2 = pcVar3;
    puVar2[1] = 0;
    *(undefined1 *)(puVar2 + 2) = 0;
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,local_38,local_34);
    if (local_38 != (char *)&local_30) {
      operator_delete(local_38);
    }
    if (local_50[0] != auStack_48) {
      operator_delete(local_50[0]);
    }
  }
  iVar1 = Value::hasComment(param_1,2);
  if (iVar1 != 0) {
    writeIndent(this);
    poVar4 = *(ostream **)(this + 4);
    Value::getComment_abi_cxx11_((Value *)&local_38,param_1,2);
    std::__ostream_insert<char,std::char_traits<char>>(poVar4,local_38,local_34);
    if (local_38 != (char *)&local_30) {
      operator_delete(local_38);
    }
  }
  return;
}
