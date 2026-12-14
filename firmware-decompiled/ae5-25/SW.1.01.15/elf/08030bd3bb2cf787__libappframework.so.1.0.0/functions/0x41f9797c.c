// 功能：静态初始化：构造空的全局 QString 并注册析构，同时将 gActivityManagerImpl 置空并注册退出析构。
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
