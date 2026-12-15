// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41876aaa、QPainter::drawPixmap。
// 名称：FUN_4189adfa
// 地址：0x4189adfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4189adfa(QRectF *param_1,undefined4 param_2,QRectF *param_3,undefined4 param_4)

{
  QPixmap aQStack_38 [16];
  undefined1 auStack_28 [20];

  FUN_41876aaa(aQStack_38);
  FUN_41876aaa(auStack_28,param_4);
  QPainter::drawPixmap(param_1,aQStack_38,param_3);
  return;
}
