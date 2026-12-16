// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 check_method_code、QMetaObject::className、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，返回处理结果。
// 名称：FUN_415a9de0
// 地址：0x415a9de0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_415a9de0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  QMetaObject *this;
  undefined4 uVar2;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  bVar1 = param_1 - 1U < 2;
  if (!bVar1) {
    local_24[4] = -0x4d;
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/kernel/qobject.cpp";
    local_18 = "bool check_method_code(int, const QObject*, const char*, const char*)";
    local_14 = "default";
    this = (QMetaObject *)(**(code **)*param_2)(param_2);
    uVar2 = QMetaObject::className(this);
    QMessageLogger::warning
              (local_24,"QObject::%s: Use the SLOT or SIGNAL macro to %s %s::%s",param_4,param_4,
               uVar2,param_3);
  }
  return bVar1;
}
