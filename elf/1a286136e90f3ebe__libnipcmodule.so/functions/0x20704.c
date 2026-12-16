// 功能：发出 IpcModule 的 m_signal_sendDownLinkData 信号。
// 名称：m_signal_sendDownLinkData
// 地址：0x20704
// 组件：libnipcmodule.so
// 反编译器：Ghidra 12.2

/* IpcModule::m_signal_sendDownLinkData(std::vector<unsigned char, std::allocator<unsigned char> >)
    */

void __thiscall IpcModule::m_signal_sendDownLinkData(IpcModule *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
