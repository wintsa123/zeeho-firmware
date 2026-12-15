// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 check_parent_thread、QMetaObject::className、QMessageLogger::warning、n、s，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415a9d4c
// 地址：0x415a9d4c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a9d4c(undefined4 *param_1,int param_2,int param_3)

{
  QMetaObject *pQVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  puVar6 = *(undefined4 **)(param_3 + 0x20);
  local_2c[0] = '\x01';
  local_2c[1] = '\0';
  local_2c[2] = '\0';
  local_2c[3] = '\0';
  local_2c[4] = '\t';
  local_2c[5] = '\x03';
  local_2c[6] = '\0';
  local_2c[7] = '\0';
  puVar5 = *(undefined4 **)(param_2 + 0x20);
  local_24 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
  local_20 = "bool check_parent_thread(QObject*, QThreadData*, QThreadData*)";
  local_1c = "default";
  pQVar1 = (QMetaObject *)(**(code **)*param_1)();
  uVar2 = QMetaObject::className(pQVar1);
  if (puVar5 == (undefined4 *)0x0) {
    pcVar3 = "QThread";
  }
  else {
    pQVar1 = (QMetaObject *)(**(code **)*puVar5)(puVar5);
    pcVar3 = (char *)QMetaObject::className(pQVar1);
  }
  if (puVar6 == (undefined4 *)0x0) {
    pcVar4 = "QThread";
  }
  else {
    pQVar1 = (QMetaObject *)(**(code **)*puVar6)(puVar6);
    pcVar4 = (char *)QMetaObject::className(pQVar1);
  }
  QMessageLogger::warning
            (local_2c,
             "QObject: Cannot create children for a parent that is in a different thread.\n(Parent is %s(%p), parent\'s thread is %s(%p), current thread is %s(%p)"
             ,uVar2,param_1,pcVar3,puVar5,pcVar4,puVar6);
  return 0;
}
