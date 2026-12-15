// 功能：QThread：设置 Priority。
// 名称：setPriority
// 地址：0x414df884
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QThread::setPriority(QThread::Priority) */

void __thiscall QThread::setPriority(QThread *this,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_28 [4];
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar1 = *(int *)(this + 4);
  FUN_414de02c(auStack_28,iVar1 + 0x40);
  if (*(char *)(iVar1 + 0x48) == '\0') {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = ']';
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qthread.cpp";
    local_18 = "void QThread::setPriority(QThread::Priority)";
    local_14 = "default";
    QMessageLogger::warning
              (local_24,"QThread::setPriority: Cannot set priority, thread is not running");
  }
  else {
    FUN_414e1cd2(iVar1,param_2);
  }
  FUN_414df644(auStack_28);
  return;
}
