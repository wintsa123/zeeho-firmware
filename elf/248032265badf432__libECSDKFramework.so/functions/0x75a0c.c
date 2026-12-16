// 功能：Json::Value::Comments::has：判断注释数组指定槽位（0–2，对应 before/after 等）是否存在非空注释字符串。
// 名称：has
// 地址：0x75a0c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::Comments::has(Json::CommentPlacement) const */

undefined4 __thiscall Json::Value::Comments::has(Comments *this,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(int *)this != 0) && (uVar1 = 0, *(int *)(*(int *)this + param_2 * 0x18 + 4) != 0)) {
    uVar1 = 1;
  }
  return uVar1;
}
