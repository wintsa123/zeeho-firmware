// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987550、QHashData::firstNode，返回处理结果。
// 名称：FUN_4198767c
// 地址：0x4198767c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4198767c(undefined4 *param_1)

{
  undefined4 uVar1;
  QHashData *this;

  FUN_41987550();
  this = (QHashData *)*param_1;
  param_1[1] = 0;
  uVar1 = QHashData::firstNode(this);
  param_1[2] = uVar1;
  param_1[3] = this;
  return param_1;
}
