// 功能：发出 InfoModule 的 enableCarplayWifiSgl 信号。
// 名称：enableCarplayWifiSgl
// 地址：0x4209b2ec
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::enableCarplayWifiSgl(bool) */

void InfoModule::enableCarplayWifiSgl(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_10 = (void *)0x0;
  local_c = &local_11;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0x11,&local_10);
  return;
}
