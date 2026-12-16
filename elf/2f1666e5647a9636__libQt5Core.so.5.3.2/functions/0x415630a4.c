// 功能：实现 close：清理、释放相关资源或注销对象；调用 QSaveFile::close、QMessageLogger::fatal，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，返回处理结果。
// 名称：close
// 地址：0x415630a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::close() */

void __thiscall QSaveFile::close(QSaveFile *this)

{
  char local_1c [8];
  char *local_14;

  local_1c[0] = '\x01';
  local_1c[1] = '\0';
  local_1c[2] = '\0';
  local_1c[3] = '\0';
  local_1c[4] = -9;
  local_1c[5] = '\0';
  local_1c[6] = '\0';
  local_1c[7] = '\0';
  local_14 =
  "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qsavefile.cpp";
                    /* WARNING: Subroutine does not return */
  QMessageLogger::fatal(local_1c,"QSaveFile::close called",1,"default",this);
}
