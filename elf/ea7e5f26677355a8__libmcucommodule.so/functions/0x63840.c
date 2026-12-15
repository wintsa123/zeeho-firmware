// 功能：发出 MCUCOMModule 的 mcucom_signal_setitem3 信号。
// 名称：mcucom_signal_setitem3
// 地址：0x63840
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_signal_setitem3(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall MCUCOMModule::mcucom_signal_setitem3(MCUCOMModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x130,&local_10);
  return;
}
