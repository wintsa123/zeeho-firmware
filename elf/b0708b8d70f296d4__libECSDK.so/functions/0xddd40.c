// 功能：通过过程链接表转发对 Json::Value::CommentInfo::setComment 的调用。
// 名称：setComment
// 地址：0xddd40
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Value::CommentInfo::setComment(CommentInfo *this,char *param_1,uint param_2)

{
  setComment(this,param_1,param_2);
  return;
}
