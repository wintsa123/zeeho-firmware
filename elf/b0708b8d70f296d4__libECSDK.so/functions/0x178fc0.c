// 功能：析构 CommentInfo 对象。
// 名称：~CommentInfo
// 地址：0x178fc0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::CommentInfo::~CommentInfo() */

CommentInfo * __thiscall Json::Value::CommentInfo::~CommentInfo(CommentInfo *this)

{
  if (*(void **)this != (void *)0x0) {
    free(*(void **)this);
  }
  return this;
}
