// 功能：调用 ModuleManagerImpl::moduleStateChanged 处理状态变化。
// 名称：FUN_41fa64ac
// 地址：0x41fa64ac
// 组件：libappframework.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_41fa64ac(ModuleManagerImpl *param_1,RefCount *param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  RefCount *apRStack_14 [2];

  if (param_2 == (RefCount *)0x0) {
    if (param_3 == 1) {
      spappframework::ModuleManagerImpl::moduleFinalBegin(param_1);
      return;
    }
    if (param_3 == 2) {
      apRStack_14[0] = param_2;
      if (*(int *)(param_1 + 0x24) != 0) {
        QTimer::stop();
      }
      do {
        iVar1 = QList<QString>::count((QList<QString> *)(param_1 + 0x18));
        if (iVar1 < 1) {
LAB_41f9ce70:
          if (*(int *)(param_1 + 0x24) != 0) {
            if (*(int *)(*(int *)(param_1 + 0x18) + 0xc) == *(int *)(*(int *)(param_1 + 0x18) + 8))
            {
              iVar1 = *(int *)(param_1 + 0x28);
              *(undefined4 *)(param_1 + 0x24) = 0;
              *(undefined4 *)(param_1 + 0x28) = 0;
              if (iVar1 != 0) {
                FUN_41f988ae();
              }
            }
            else {
              QTimer::start(*(int *)(param_1 + 0x24));
            }
          }
          return;
        }
        QList<QString>::begin();
        apRStack_14[0] = *(RefCount **)apRStack_14[0];
        QtPrivate::RefCount::ref(apRStack_14[0]);
        QList<QString>::removeFirst();
        iVar1 = spappframework::ModuleManagerImpl::moduleStartup(param_1,(QString *)apRStack_14);
        if (iVar1 == 0) {
          QString::~QString((QString *)apRStack_14);
          goto LAB_41f9ce70;
        }
        QString::~QString((QString *)apRStack_14);
      } while( true );
    }
    if (param_3 == 0) {
      spappframework::ModuleManagerImpl::moduleStateChanged
                (param_1,param_4[1],*(undefined4 *)param_4[2]);
      return;
    }
  }
  else if (param_2 == (RefCount *)0xa) {
    puVar2 = (undefined4 *)*param_4;
    puVar3 = (undefined4 *)param_4[1];
    if (((code *)*puVar3 == spappframework::ModuleManagerImpl::moduleStateChanged) &&
       (puVar3[1] == 0)) {
      *puVar2 = 0;
    }
    if (((code *)*puVar3 == spappframework::ModuleManagerImpl::moduleFinalBegin) && (puVar3[1] == 0)
       ) {
      *puVar2 = 1;
    }
  }
  return;
}
