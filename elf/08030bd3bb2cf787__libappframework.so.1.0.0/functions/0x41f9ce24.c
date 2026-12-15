// 功能：ModuleManagerImpl::startupNextModule：定时器槽；停止定时器并从待初始化列表逐个取模块调用 moduleStartup，成功后重新启动定时器，列表清空则释放定时器。
// 名称：startupNextModule
// 地址：0x41f9ce24
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

/* spappframework::ModuleManagerImpl::startupNextModule() */

void spappframework::ModuleManagerImpl::startupNextModule(void)

{
  ModuleManagerImpl *in_r0;
  int iVar1;
  RefCount *in_r1;
  RefCount *local_14;

  local_14 = in_r1;
  if (*(int *)(in_r0 + 0x24) != 0) {
    QTimer::stop();
  }
  do {
    iVar1 = QList<QString>::count((QList<QString> *)(in_r0 + 0x18));
    if (iVar1 < 1) {
LAB_41f9ce70:
      if (*(int *)(in_r0 + 0x24) != 0) {
        if (*(int *)(*(int *)(in_r0 + 0x18) + 0xc) == *(int *)(*(int *)(in_r0 + 0x18) + 8)) {
          iVar1 = *(int *)(in_r0 + 0x28);
          *(undefined4 *)(in_r0 + 0x24) = 0;
          *(undefined4 *)(in_r0 + 0x28) = 0;
          if (iVar1 != 0) {
            FUN_41f988ae();
          }
        }
        else {
          QTimer::start(*(int *)(in_r0 + 0x24));
        }
      }
      return;
    }
    QList<QString>::begin();
    local_14 = *(RefCount **)local_14;
    QtPrivate::RefCount::ref(local_14);
    QList<QString>::removeFirst();
    iVar1 = moduleStartup(in_r0,(QString *)&local_14);
    if (iVar1 == 0) {
      QString::~QString((QString *)&local_14);
      goto LAB_41f9ce70;
    }
    QString::~QString((QString *)&local_14);
  } while( true );
}
