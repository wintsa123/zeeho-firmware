// 功能：ModuleManagerImpl：加载 Module。
// 名称：loadModule
// 地址：0x41f9ac1c
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::loadModule() */

void __thiscall spappframework::ModuleManagerImpl::loadModule(ModuleManagerImpl *this)

{
  bool bVar1;
  int iVar2;
  QDir aQStack_30 [4];
  RefCount *local_2c;
  QString aQStack_28 [4];
  int local_24;
  undefined4 *local_20;
  undefined4 *puStack_1c;

  QString::QString(aQStack_28,"/application/lib/module/default");
  QDir::QDir(aQStack_30,aQStack_28);
  QString::~QString(aQStack_28);
  QDir::entryList((QList<QString> *)&local_2c,aQStack_30,2,0xffffffff);
  QForeachContainer<QStringList>::QForeachContainer((QStringList *)aQStack_28);
  bVar1 = false;
  QList<QString>::~QList((QList<QString> *)&local_2c);
  for (; (local_24 == 0 && (local_20 != puStack_1c)); local_20 = local_20 + 1) {
    local_2c = (RefCount *)*local_20;
    local_24 = local_24 + 1;
    QtPrivate::RefCount::ref(local_2c);
    while (local_24 != 0) {
      iVar2 = (**(code **)(*(int *)this + 0x34))(this,(QList<QString> *)&local_2c,0);
      local_24 = local_24 + -1;
      if (iVar2 == 1) {
        bVar1 = true;
      }
    }
    QString::~QString((QString *)&local_2c);
  }
  local_24 = local_24 + 1;
  QList<QString>::~QList((QList<QString> *)aQStack_28);
  if (bVar1) {
    writeModuleInfo();
  }
  QDir::~QDir(aQStack_30);
  return;
}
