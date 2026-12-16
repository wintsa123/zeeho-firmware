// 功能：发出 BlueToothModule 的 PlayLocalSoundEffects 信号。
// 名称：PlayLocalSoundEffects
// 地址：0x44000
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::PlayLocalSoundEffects(QString) */

void __thiscall BlueToothModule::PlayLocalSoundEffects(BlueToothModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x2c,&local_10);
  return;
}
