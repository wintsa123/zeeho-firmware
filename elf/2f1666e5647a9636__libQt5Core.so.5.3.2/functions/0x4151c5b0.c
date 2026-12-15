// 功能：QCollator：设置 CaseSensitivity。
// 名称：setCaseSensitivity
// 地址：0x4151c5b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::setCaseSensitivity(Qt::CaseSensitivity) */

void QCollator::setCaseSensitivity(undefined4 param_1)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '>';
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcollator_posix.cpp"
  ;
  QMessageLogger::warning
            (local_1c,"unsupported in the posix collation implementation",1,"default",param_1);
  return;
}
