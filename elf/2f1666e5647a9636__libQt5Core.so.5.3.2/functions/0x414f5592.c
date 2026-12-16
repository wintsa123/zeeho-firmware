// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414f557e。
// 名称：FUN_414f5592
// 地址：0x414f5592
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f5592(undefined4 *param_1,QString *param_2,undefined4 param_3,undefined4 param_4)

{
  QTextStream *pQVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  pQVar1 = (QTextStream *)QTextStream::operator<<((QTextStream *)*param_1,'\"');
  pQVar1 = (QTextStream *)QTextStream::operator<<(pQVar1,param_2);
  QTextStream::operator<<(pQVar1,'\"');
  FUN_414f557e(param_1,extraout_r1,extraout_r2,param_4);
  return;
}
