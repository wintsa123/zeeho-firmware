// 功能：发出 InfoModule 的 activityPluginReady 信号。
// 名称：activityPluginReady
// 地址：0x4209b298
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::activityPluginReady() */

void __thiscall InfoModule::activityPluginReady(InfoModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xf,(void **)0x0);
  return;
}
