// 功能：发出 InfoModuleImpl 的 moduleReady 信号。
// 名称：moduleReady
// 地址：0x4209bf38
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::moduleReady(QString const&) */

void __thiscall InfoModuleImpl::moduleReady(InfoModuleImpl *this,QString *param_1)

{
  void *local_10;
  QString *pQStack_c;

  local_10 = (void *)0x0;
  pQStack_c = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_10);
  return;
}
