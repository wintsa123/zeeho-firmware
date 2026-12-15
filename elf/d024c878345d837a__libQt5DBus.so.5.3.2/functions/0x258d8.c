// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::lock、FUN_0002b5e4、FUN_0002b59a、FUN_0002b602、QThread::currentThread，操作全局量 LAB_00025996，根据条件分支处理，包含循环遍历。
// 名称：FUN_000258d8
// 地址：0x258d8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_000258d8(int param_1,QObject *param_2)

{
  int iVar1;
  int iVar2;
  QEvent *pQVar3;
  QObject *pQVar4;
  bool bVar5;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  QObject *local_2c;
  QObject *pQStack_28;
  undefined4 local_24;

  pQVar4 = param_2 + 0x38;
  pQStack_28 = param_2 + 0x2c;
  local_24 = 0x34;
  local_2c = param_2;
  QMutex::lock();
  FUN_0002b5e4(&local_38,pQVar4);
  while (FUN_0002b59a(pQVar4),
        local_38 !=
        (undefined4 *)
        (*(int *)(param_2 + 0x38) + 0x10 + *(int *)(*(int *)(param_2 + 0x38) + 0xc) * 4)) {
    if (*(int *)*local_38 == param_1) {
      local_34 = local_38;
      FUN_0002b602(&local_30,pQVar4,&local_34);
      local_38 = local_30;
    }
    else {
      local_38 = local_38 + 1;
    }
  }
  bVar5 = false;
  if (QCoreApplication::self != 0) {
    iVar1 = QThread::currentThread();
    iVar2 = QObject::thread();
    bVar5 = iVar1 == iVar2;
  }
  pQVar4 = param_2 + 0x34;
  FUN_0002b40c(pQVar4);
  local_30 = (undefined4 *)QHashData::firstNode(*(QHashData **)(param_2 + 0x34));
  do {
    FUN_0002b40c(pQVar4);
    if (local_30 == *(undefined4 **)(param_2 + 0x34)) {
LAB_00025996:
      FUN_0002ab4c(&local_2c);
      return;
    }
    if (local_30[3] == param_1) {
      if (bVar5) {
        QObject::killTimer((int)param_2);
      }
      else {
        pQVar3 = operator_new(0x1c);
        FUN_0002aa94();
        *(undefined4 *)(pQVar3 + 0x18) = 1;
        *(undefined4 *)(pQVar3 + 0x10) = local_30[2];
        QCoreApplication::postEvent(param_2,pQVar3,0);
      }
      local_30 = (undefined4 *)FUN_0002b45c(pQVar4,local_30);
      goto LAB_00025996;
    }
    FUN_0002ab5a(&local_30);
  } while( true );
}
