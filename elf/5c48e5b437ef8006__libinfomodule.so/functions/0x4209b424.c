// 功能：发出 InfoModule 的 ShowCallRequestInfo_nobtnClicked 信号。
// 名称：ShowCallRequestInfo_nobtnClicked
// 地址：0x4209b424
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::ShowCallRequestInfo_nobtnClicked() */

void __thiscall InfoModule::ShowCallRequestInfo_nobtnClicked(InfoModule *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0x18,(void **)0x0);
  return;
}
