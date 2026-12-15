// 功能：Value：设置 Comment。
// 名称：setComment
// 地址：0x17a9b0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::setComment(char const*, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,int param_3)

{
  undefined4 *puVar1;
  size_t sVar2;
  CommentInfo *this_00;

  sVar2 = strlen(param_1);
  this_00 = *(CommentInfo **)(this + 0xc);
  if (this_00 == (CommentInfo *)0x0) {
    puVar1 = operator_new__(0x14);
    this_00 = (CommentInfo *)(puVar1 + 2);
    *puVar1 = 4;
    puVar1[1] = 3;
    CommentInfo::CommentInfo(this_00);
    CommentInfo::CommentInfo((CommentInfo *)(puVar1 + 3));
    CommentInfo::CommentInfo((CommentInfo *)(puVar1 + 4));
    *(CommentInfo **)(this + 0xc) = this_00;
  }
  if ((sVar2 != 0) && (param_1[sVar2 - 1] == '\n')) {
    sVar2 = sVar2 - 1;
  }
  CommentInfo::setComment(this_00 + param_3 * 4,param_1,sVar2);
  return;
}
