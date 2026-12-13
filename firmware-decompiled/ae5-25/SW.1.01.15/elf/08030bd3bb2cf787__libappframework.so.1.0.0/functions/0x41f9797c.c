// 功能：功能未能确认；可见对 QString::QString、__aeabi_atexit 的调用。
// 名称：_INIT_3
// 地址：0x41f9797c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_3(undefined4 param_1)

{
  QString::QString((QString *)&DAT_41fbe23c,"");
  __aeabi_atexit(&DAT_41fbe23c,QString::~QString,&DAT_41fbe210,QString::~QString,param_1,
                 QString::~QString);
  spappframework::gActivityManagerImpl._0_4_ = 0;
  spappframework::gActivityManagerImpl._4_4_ = 0;
  __aeabi_atexit(&spappframework::gActivityManagerImpl,
                 QSharedPointer<spappframework::ActivityManagerImpl>::~QSharedPointer,&DAT_41fbe210)
  ;
  return;
}
