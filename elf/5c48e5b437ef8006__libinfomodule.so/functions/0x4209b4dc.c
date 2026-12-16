// 功能：发出 InfoModule 的 smartPhoneInfoChanged 信号。
// 名称：smartPhoneInfoChanged
// 地址：0x4209b4dc
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::smartPhoneInfoChanged(QString, QString, QVariant) */

void __thiscall
InfoModule::smartPhoneInfoChanged
          (InfoModule *this,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;

  local_20 = (void *)0x0;
  uStack_1c = param_2;
  local_18 = param_3;
  uStack_14 = param_4;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x1d,&local_20);
  return;
}
