// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 check_signal_macro、QMetaObject::className、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_415a9c7e
// 地址：0x415a9c7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a9c7e(undefined4 *param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  QMetaObject *pQVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint local_2c [2];
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c[0] = *param_2 & 3;
  if (local_2c[0] == 2) {
    uVar2 = 1;
  }
  else {
    if (local_2c[0] == 1) {
      local_2c[1] = 0x8a5;
      param_2 = param_2 + 1;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_20 = "bool check_signal_macro(const QObject*, const char*, const char*, const char*)";
      local_1c = "default";
      pQVar1 = (QMetaObject *)(**(code **)*param_1)();
      uVar2 = QMetaObject::className(pQVar1);
      pcVar3 = "QObject::%s: Attempt to %s non-signal %s::%s";
    }
    else {
      local_2c[0] = 1;
      local_2c[1] = 0x8a8;
      local_24 =
      "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
      local_20 = "bool check_signal_macro(const QObject*, const char*, const char*, const char*)";
      local_1c = "default";
      pQVar1 = (QMetaObject *)(**(code **)*param_1)();
      uVar2 = QMetaObject::className(pQVar1);
      pcVar3 = "QObject::%s: Use the SIGNAL macro to %s %s::%s";
    }
    QMessageLogger::warning((char *)local_2c,pcVar3,param_3,param_4,uVar2,param_2);
    uVar2 = 0;
  }
  return uVar2;
}
