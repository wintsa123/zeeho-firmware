// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 strcmp、QWidgetTextControl::qt_metacast，使用字符串 "QPlainTextEditControl"，根据条件分支处理，返回处理结果。
// 名称：FUN_4191767c
// 地址：0x4191767c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetTextControl * FUN_4191767c(QWidgetTextControl *param_1,char *param_2)

{
  QWidgetTextControl *pQVar1;
  int iVar2;

  pQVar1 = (QWidgetTextControl *)0x0;
  if (param_2 != (char *)0x0) {
    iVar2 = strcmp(param_2,"QPlainTextEditControl");
    if (iVar2 != 0) {
      pQVar1 = (QWidgetTextControl *)QWidgetTextControl::qt_metacast(param_1,param_2);
      return pQVar1;
    }
    pQVar1 = param_1;
  }
  return pQVar1;
}
