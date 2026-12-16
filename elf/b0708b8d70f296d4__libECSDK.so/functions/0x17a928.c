// 功能：Value：设置 Comment。
// 名称：setComment
// 地址：0x17a928
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::setComment(char const*, unsigned int, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,char *param_1,uint param_2,int param_4)

{
  undefined4 *puVar1;
  CommentInfo *this_00;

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
  if ((param_2 != 0) && (param_1[param_2 - 1] == '\n')) {
    param_2 = param_2 - 1;
  }
  CommentInfo::setComment(this_00 + param_4 * 4,param_1,param_2);
  return;
}
