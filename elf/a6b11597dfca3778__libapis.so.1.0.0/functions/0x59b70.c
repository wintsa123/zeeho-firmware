// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：reportVersion
// 地址：0x59b70
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* OTAControl::reportVersion(char*) */

void __thiscall OTAControl::reportVersion(OTAControl *this,char *param_1)

{
  char *local_14;
  void *local_10;
  char **local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
