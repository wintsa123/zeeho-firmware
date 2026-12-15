// 功能：发出 MCUCOMModule 的 mcucom_signal_camera 信号。
// 名称：mcucom_signal_camera
// 地址：0x6374c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_signal_camera(unsigned char, unsigned char) */

void MCUCOMModule::mcucom_signal_camera(uchar param_1,uchar param_2)

{
  void *local_14;

  local_14 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,299,&local_14);
  return;
}
