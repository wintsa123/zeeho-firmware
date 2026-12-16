// 功能：实现 absolutePath：处理相关业务逻辑；调用 QFileInfo::absolutePath、FUN_41573754、FUN_41557126、QMessageLogger::warning、FUN_414dabe4，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_4168a095，根据条件分支处理。
// 名称：absolutePath
// 地址：0x41557398
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::absolutePath() const */

void QFileInfo::absolutePath(void)

{
  int iVar1;
  int *in_r1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (-1 < (int)((uint)*(byte *)(*in_r1 + 0x73) << 0x19)) {
    iVar1 = FUN_41573754(*in_r1 + 4);
    if (iVar1 == 0) {
      FUN_41557126();
      return;
    }
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = 'L';
    local_24[5] = '\x02';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qfileinfo.cpp";
    local_18 = "QString QFileInfo::absolutePath() const";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QFileInfo::absolutePath: Constructed with empty filename");
  }
  FUN_414dabe4(local_24,&DAT_4168a095);
  FUN_414f8bc8();
  return;
}
