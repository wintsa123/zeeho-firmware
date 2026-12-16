// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::tr，使用字符串 "Show Details..."，根据条件分支处理，返回处理结果。
// 名称：FUN_41918c9a
// 地址：0x41918c9a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

char * FUN_41918c9a(char *param_1,int param_2)

{
  char *pcVar1;

  if (param_2 == 0) {
    pcVar1 = "Show Details...";
  }
  else {
    pcVar1 = "Hide Details...";
  }
  QMetaObject::tr(param_1,(char *)&QMessageBox::staticMetaObject,(int)pcVar1);
  return param_1;
}
