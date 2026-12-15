// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMessageLogger::warning、process、parse，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_414e5f20
// 地址：0x414e5f20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5f20(int param_1,undefined4 param_2)

{
  char local_1c [8];
  char *local_14;

  if (*(char *)(param_1 + 0x2a) != '\0') {
    local_1c[0] = '\x01';
    local_1c[1] = '\0';
    local_1c[2] = '\0';
    local_1c[3] = '\0';
    local_1c[4] = '\n';
    local_1c[5] = '\x02';
    local_1c[6] = '\0';
    local_1c[7] = '\0';
    local_14 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcommandlineparser.cpp"
    ;
    QMessageLogger::warning
              (local_1c,"QCommandLineParser: call process() or parse() before %s",param_2,"default",
               param_1);
  }
  return;
}
