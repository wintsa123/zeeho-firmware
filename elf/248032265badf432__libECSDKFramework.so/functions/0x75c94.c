// 功能：Json::Value::hasComment：对 Value 的 Comments 子对象（this+0xc）调用 Comments::has，判断指定类型注释是否存在。
// 名称：hasComment
// 地址：0x75c94
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::hasComment(Json::CommentPlacement) const */

void Json::Value::hasComment(int param_1)

{
  (*(code *)&LAB_0003dff0)(param_1 + 0xc);
  return;
}
