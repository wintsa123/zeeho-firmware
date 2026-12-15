// 功能：实现 authority：处理相关业务逻辑；调用 QUrl::authority、FUN_4156744c、FUN_414d7bdc、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：authority
// 地址：0x41564bc8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QUrl::authority(QFlags<QUrl::ComponentFormattingOption>) const */

undefined4 * QUrl::authority(undefined4 *param_1,int *param_2,int param_3)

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
      FUN_4156744c(*param_2,&local_24,param_3,0x1e);
      puVar1 = local_24;
      local_24 = QArrayData::shared_null;
      *param_1 = puVar1;
      FUN_414d7bdc(&local_24);
      return param_1;
    }
    local_24 = (undefined *)0x1;
    uStack_20 = 0x7c3;
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qurl.cpp";
    local_18 = "QString QUrl::authority(QUrl::ComponentFormattingOptions) const";
    local_14 = "default";
    QMessageLogger::warning
              ((char *)&local_24,
               "QUrl::authority(): QUrl::FullyDecoded is not permitted in this function");
  }
  *param_1 = QArrayData::shared_null;
  return param_1;
}
