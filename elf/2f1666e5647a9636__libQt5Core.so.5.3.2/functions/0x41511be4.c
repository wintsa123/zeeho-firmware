// 功能：实现 arg：处理相关业务逻辑；调用 QString::arg、FUN_4150cb4c、FUN_414dc7d4、QByteArray::data、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，根据条件分支处理，读写参数对象字段。
// 名称：arg
// 地址：0x41511be4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::arg(double, int, char, int, QChar) const */

QString * __thiscall
QString::arg(QString *this,undefined4 *param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            short param_6)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *local_60;
  undefined1 *local_5c;
  undefined4 *local_58;
  undefined1 auStack_54 [4];
  int local_50;
  int local_4c;
  undefined *local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  FUN_4150cb4c(auStack_54);
  if (local_50 == 0) {
    local_44 = (undefined *)0x1;
    uStack_40 = 0x1d0f;
    local_3c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qstring.cpp";
    local_38 = "QString QString::arg(double, int, char, int, QChar) const";
    local_34 = "default";
    FUN_414dc7d4((QByteArray *)&local_58,param_2);
    uVar3 = QByteArray::data((QByteArray *)&local_58);
    QMessageLogger::warning((char *)&local_44,"QString::arg: Argument missing: %s, %g",uVar3);
    FUN_414d7bbc((QByteArray *)&local_58);
    *(undefined4 *)this = *param_2;
    FUN_414d5462();
  }
  else {
    if (param_6 == 0x30) {
      uVar6 = 2;
    }
    else {
      uVar6 = 0;
    }
    if (param_4 - 0x41 < 0x1a) {
      uVar6 = uVar6 | 0x40;
      param_4 = param_4 + 0x20 & 0xff;
    }
    if (param_4 == 0x65) {
      uVar3 = 0;
    }
    else if (param_4 == 0x67) {
      uVar3 = 2;
    }
    else {
      uVar3 = 1;
    }
    local_60 = (undefined4 *)QArrayData::shared_null;
    if (local_4c < local_50) {
      uVar4 = FUN_414fd518();
      FUN_414fe4dc(&local_58,uVar4,param_5,uVar3,param_3,uVar6);
      puVar1 = local_58;
      local_58 = local_60;
      local_60 = puVar1;
      FUN_414d7bdc(&local_58);
    }
    local_5c = QArrayData::shared_null;
    if (0 < local_4c) {
      QLocale::QLocale((QLocale *)&local_58);
      iVar5 = QLocale::numberOptions((QLocale *)&local_58);
      if (-1 < iVar5 << 0x1f) {
        uVar6 = uVar6 | 0x20;
      }
      FUN_4150212e((QLocale *)&local_58);
      FUN_414fe4dc(&local_44,*local_58,param_5,uVar3,param_3,uVar6);
      puVar2 = local_44;
      local_44 = local_5c;
      local_5c = puVar2;
      FUN_414d7bdc(&local_44);
      QLocale::~QLocale((QLocale *)&local_58);
    }
    FUN_4150e9d0(this,param_2,auStack_54,param_3,&local_60,&local_5c,param_6);
    FUN_414d7bdc(&local_5c);
    FUN_414d7bdc(&local_60);
  }
  return this;
}
