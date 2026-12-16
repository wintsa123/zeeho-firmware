// 功能：发出 Upgrade 的 signal_startVerifyPackBinFile 信号。
// 名称：signal_startVerifyPackBinFile
// 地址：0x185c14
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::signal_startVerifyPackBinFile() */

void __thiscall Upgrade::signal_startVerifyPackBinFile(Upgrade *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0xc,(void **)0x0);
  return;
}
