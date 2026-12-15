// 功能：发出 CmdSocketClient 的 signalUseWallpaper 信号。
// 名称：signalUseWallpaper
// 地址：0x5aba4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* apis::socket_l::CmdSocketClient::signalUseWallpaper(std::__cxx11::string) */

void __thiscall
apis::socket_l::CmdSocketClient::signalUseWallpaper(CmdSocketClient *this,undefined4 param_2)

{
  void *local_10;
  undefined4 uStack_c;

  local_10 = (void *)0x0;
  uStack_c = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0xd,&local_10);
  return;
}
