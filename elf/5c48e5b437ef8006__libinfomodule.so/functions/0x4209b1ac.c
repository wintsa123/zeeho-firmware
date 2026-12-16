// 功能：发出 InfoModule 的 streamTypeVolumeChanged 信号。
// 名称：streamTypeVolumeChanged
// 地址：0x4209b1ac
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::streamTypeVolumeChanged(QMap<QString, int>, bool, bool) */

void InfoModule::streamTypeVolumeChanged(QObject *param_1,undefined4 param_2)

{
  void *local_18;
  undefined4 uStack_14;

  local_18 = (void *)0x0;
  uStack_14 = param_2;
  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,10,&local_18);
  return;
}
