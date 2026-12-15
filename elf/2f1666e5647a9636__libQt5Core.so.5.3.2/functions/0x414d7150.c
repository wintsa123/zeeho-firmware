// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d6aaa、FUN_414d6af6、QVariant::~QVariant。
// 名称：FUN_414d7150
// 地址：0x414d7150
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414d7150(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_28 [8];
  QVariant aQStack_20 [16];

  FUN_414d6aaa(auStack_28,param_1);
  FUN_414d6af6(param_1,param_2);
  FUN_414d6af6(param_2,auStack_28);
  QVariant::~QVariant(aQStack_20);
  return;
}
