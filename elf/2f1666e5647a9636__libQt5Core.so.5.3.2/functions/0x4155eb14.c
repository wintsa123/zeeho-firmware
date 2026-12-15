// 功能：QTextStream：读取 All。
// 名称：readAll
// 地址：0x4155eb14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::readAll() */

void QTextStream::readAll(void)

{
  undefined4 *in_r0;
  int in_r1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (((*(int **)(in_r1 + 4))[4] == 0) && (**(int **)(in_r1 + 4) == 0)) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\x0e';
    local_24[5] = '\x06';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qtextstream.cpp";
    local_18 = "QString QTextStream::readAll()";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QTextStream: No device");
    *in_r0 = QArrayData::shared_null;
  }
  else {
    FUN_4155ea6e();
  }
  return;
}
