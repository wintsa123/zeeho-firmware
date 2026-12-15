// 功能：QList<WifiStaInfo> 释放元素辅助：逆序析构 WifiStaInfo 并 operator_delete(…,0x20)。
// 名称：FUN_00154ebe
// 地址：0x154ebe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00154ebe(undefined4 *param_1,undefined4 *param_2)

{
  WifiStaInfo *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (WifiStaInfo *)*param_2;
    if (this != (WifiStaInfo *)0x0) {
      WifiControl::WifiStaInfo::~WifiStaInfo(this);
      operator_delete(this,0x20);
    }
  }
  return;
}
