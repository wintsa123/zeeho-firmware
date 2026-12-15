// 功能：实现 userInfo：处理相关业务逻辑；调用 QUrl::userInfo、FUN_415667f0、FUN_414d7bdc、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：userInfo
// 地址：0x41564254
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::userInfo(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::userInfo(undefined4 *param_1,int *param_2,int param_3)

{
  undefined *puVar1;
  undefined *local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (*param_2 != 0) {
    if (param_3 != 0x7f00000) {
      local_24 = QArrayData::shared_null;
      FUN_415667f0(*param_2,&local_24,param_3,6);
      puVar1 = local_24;
      local_24 = QArrayData::shared_null;
      *param_1 = puVar1;
      FUN_414d7bdc(&local_24);
      return param_1;
    }
    local_24 = (undefined *)0x1;
    uStack_20 = 0x80c;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qurl.cpp";
    local_18 = "QString QUrl::userInfo(QUrl::ComponentFormattingOptions) const";
    local_14 = "default";
    QMessageLogger::warning
              ((char *)&local_24,
               "QUrl::userInfo(): QUrl::FullyDecoded is not permitted in this function");
  }
  *param_1 = QArrayData::shared_null;
  return param_1;
}
