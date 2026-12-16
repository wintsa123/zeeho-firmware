// 功能：实现 qt_check_pointer：检查条件或比较数据并返回判断结果；调用 QMessageLogger::fatal，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，返回处理结果。
// 名称：qt_check_pointer
// 地址：0x414d9c58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qt_check_pointer(char const*, int) */

void qt_check_pointer(char *param_1,int param_2)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = '1';
  local_1c[5] = '\b';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/global/qglobal.cpp";
                    /* WARNING: Subroutine does not return */
  QMessageLogger::fatal(local_1c,"In file %s, line %d: Out of memory",param_1,param_2,param_1);
}
