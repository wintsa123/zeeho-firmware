// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 report_error、qt_error_string、QString::toLocal8Bit_helper、QMessageLogger::warning、FUN_414d7bbc，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理。
// 名称：FUN_414e1ed8
// 地址：0x414e1ed8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e1ed8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_34;
  int local_30;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 != 0) {
    local_2c[0] = '\x01';
    local_2c[1] = '\0';
    local_2c[2] = '\0';
    local_2c[3] = '\0';
    local_2c[4] = 'I';
    local_2c[5] = '\0';
    local_2c[6] = '\0';
    local_2c[7] = '\0';
    local_24 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/thread/qwaitcondition_unix.cpp"
    ;
    local_20 = "void report_error(int, const char*, const char*)";
    local_1c = "default";
    qt_error_string((int)&local_34);
    QString::toLocal8Bit_helper
              ((QString *)&local_30,(QChar *)(*(int *)(local_34 + 0xc) + local_34),
               *(int *)(local_34 + 4));
    QMessageLogger::warning
              (local_2c,"%s: %s failure: %s",param_2,param_3,local_30 + *(int *)(local_30 + 0xc));
    FUN_414d7bbc((QString *)&local_30);
    FUN_414d7bdc(&local_34);
  }
  return;
}
