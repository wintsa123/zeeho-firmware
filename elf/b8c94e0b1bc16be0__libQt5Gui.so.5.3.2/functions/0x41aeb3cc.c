// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QColor::red、QColor::green、QColor::blue、QColor::alpha、QColor::setRgb，返回处理结果。
// 名称：FUN_41aeb3cc
// 地址：0x41aeb3cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QColor * FUN_41aeb3cc(QColor *param_1,QColor *param_2,QColor *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = QColor::red();
  iVar2 = QColor::red();
  iVar3 = QColor::green();
  iVar4 = QColor::green();
  iVar5 = QColor::blue();
  iVar6 = QColor::blue();
  iVar7 = QColor::alpha(param_2);
  iVar8 = QColor::alpha(param_3);
  QColor::setRgb(param_1,(iVar1 + iVar2) / 2,(iVar3 + iVar4) / 2,(iVar6 + iVar5) / 2,
                 (iVar7 + iVar8) / 2);
  return param_1;
}
