// 功能：发出 InfoModule 的 notifyMFiTest 信号。
// 名称：notifyMFiTest
// 地址：0x4209b268
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::notifyMFiTest(QString const&, int) */

void InfoModule::notifyMFiTest(QString *param_1,int param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,0xe,&local_14);
  return;
}
