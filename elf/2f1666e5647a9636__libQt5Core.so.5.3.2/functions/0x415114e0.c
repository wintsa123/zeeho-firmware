// 功能：实现 arg：处理相关业务逻辑；调用 QString::arg、FUN_4150cb4c、FUN_414dc7d4、QByteArray::data、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：arg
// 地址：0x415114e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::arg(QString const&, int, QChar) const */

undefined4 *
QString::arg(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  QByteArray aQStack_4c [4];
  QByteArray aQStack_48 [4];
  undefined1 auStack_44 [4];
  int local_40;
  char local_34 [8];
  char *local_2c;
  char *local_28;
  char *local_24;

  FUN_4150cb4c(auStack_44);
  if (local_40 == 0) {
    local_34[0] = '\x01';
    local_34[1] = '\0';
    local_34[2] = '\0';
    local_34[3] = '\0';
    local_34[4] = -0x46;
    local_34[5] = '\x1b';
    local_34[6] = '\0';
    local_34[7] = '\0';
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qstring.cpp";
    local_28 = "QString QString::arg(const QString&, int, QChar) const";
    local_24 = "default";
    FUN_414dc7d4(aQStack_4c,param_2);
    uVar1 = QByteArray::data(aQStack_4c);
    FUN_414dc7d4(aQStack_48,param_3);
    uVar2 = QByteArray::data(aQStack_48);
    QMessageLogger::warning(local_34,"QString::arg: Argument missing: %s, %s",uVar1,uVar2);
    FUN_414d7bbc(aQStack_48);
    FUN_414d7bbc(aQStack_4c);
    *param_1 = *param_2;
    FUN_414d5462();
  }
  else {
    FUN_4150e9d0(param_1,param_2,auStack_44,param_4,param_3,param_3,param_5);
  }
  return param_1;
}
