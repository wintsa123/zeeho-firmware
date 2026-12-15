// 功能：实现 open：初始化、分配或创建对象并建立所需关联；调用 QProcess::open、FUN_4155c45e、QMessageLogger::warning，使用字符串 "QProcess::start: program not set"，根据条件分支处理，读写参数对象字段。
// 名称：open
// 地址：0x4155c770
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::open(QFlags<QIODevice::OpenModeFlag>) */

undefined4 QProcess::open(int param_1)

{
  char *pcVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*(int *)(*(int *)(param_1 + 4) + 0x90) == 0) {
    if (*(int *)(*(int *)(*(int *)(param_1 + 4) + 0x138) + 4) != 0) {
      FUN_4155c45e();
      return 1;
    }
    local_24[4] = '&';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar1 = "QProcess::start: program not set";
  }
  else {
    local_24[4] = '\"';
    local_24[5] = '\b';
    local_24[6] = '\0';
    local_24[7] = '\0';
    pcVar1 = "QProcess::start: Process is already running";
  }
  local_14 = "default";
  local_18 = "virtual bool QProcess::open(QIODevice::OpenMode)";
  local_1c =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess.cpp";
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  QMessageLogger::warning(local_24,pcVar1);
  return 0;
}
