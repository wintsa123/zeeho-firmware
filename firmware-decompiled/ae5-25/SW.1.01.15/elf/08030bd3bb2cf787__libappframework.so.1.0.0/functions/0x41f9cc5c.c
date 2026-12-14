// 功能：ModuleManagerImpl::autoQueueInit：为 true 时准备列表与模块并创建 QTimer，连接 timeout 到 startupNextModule 后启动定时器异步逐个初始化；为 false 时调用 initialModule 同步初始化。
// 名称：autoQueueInit
// 地址：0x41f9cc5c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::autoQueueInit(bool) */

void __thiscall
spappframework::ModuleManagerImpl::autoQueueInit(ModuleManagerImpl *this,bool param_1)

{
  QTimer *this_00;
  QObject *pQVar1;
  int iVar2;
  Connection aCStack_1c [8];

  if (param_1) {
    prepareInitList(this);
    initAllModules(this);
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    pQVar1 = operator_new(0x10);
    *(QTimer **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::ExternalRefCountWithCustomDeleter<QTimer,QtSharedPointer::NormalDeleter>::
         deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    iVar2 = *(int *)(this + 0x28);
    *(QTimer **)(this + 0x24) = this_00;
    *(QObject **)(this + 0x28) = pQVar1;
    if (iVar2 != 0) {
      FUN_41f988ae();
    }
    QObject::connect(aCStack_1c,*(undefined4 *)(this + 0x24),"2timeout()",this,
                     "1startupNextModule()",0);
    QMetaObject::Connection::~Connection(aCStack_1c);
    QTimer::start(*(int *)(this + 0x24));
  }
  else {
    initialModule();
  }
  return;
}
