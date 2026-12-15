// 功能：StyledStreamWriter：检查是否具有 CommentForValue。
// 名称：hasCommentForValue
// 地址：0x17d4a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledStreamWriter::hasCommentForValue(Json::Value const&) */

undefined4 __thiscall
Json::StyledStreamWriter::hasCommentForValue(StyledStreamWriter *this,Value *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = Value::hasComment(param_1,0);
  if ((iVar2 == 0) && (iVar2 = Value::hasComment(param_1,1), iVar2 == 0)) {
    uVar1 = Value::hasComment(param_1,2);
    return uVar1;
  }
  return 1;
}
