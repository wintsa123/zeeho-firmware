// 功能：实现 beginWriteArray：设置、写入或发送数据；调用 QSettings::beginWriteArray、FUN_4156b390、FUN_414d5462、FUN_4156daac、FUN_414d7bdc，使用字符串 "size"，根据条件分支处理，返回处理结果。
// 名称：beginWriteArray
// 地址：0x4156dbf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSettings::beginWriteArray(QString const&, int) */

void __thiscall QSettings::beginWriteArray(QSettings *this,QString *param_1,int param_2)

{
  QVariant *pQVar1;
  undefined4 uVar2;
  undefined4 local_34;
  int local_30;
  char *pcStack_2c;
  int local_28;
  char *local_24;
  int local_20;

  uVar2 = *(undefined4 *)(this + 4);
  FUN_4156b390((QVariant *)&local_30);
  local_28 = local_30;
  FUN_414d5462();
  local_24 = (char *)0x0;
  local_20 = -(uint)(-1 < param_2);
  FUN_4156daac(uVar2,(QVariant *)&local_28);
  FUN_414d7bdc((QVariant *)&local_28);
  FUN_414d7bdc((QVariant *)&local_30);
  if (param_2 < 0) {
    FUN_414dabe4((QVariant *)&local_28,"size");
    local_30 = QString::fromLatin1_helper(local_24,local_28);
    remove((QString *)this);
    pQVar1 = (QVariant *)&local_30;
  }
  else {
    pQVar1 = (QVariant *)&local_34;
    FUN_414dabe4((QVariant *)&local_30,"size");
    local_34 = QString::fromLatin1_helper(pcStack_2c,local_30);
    ::QVariant::QVariant((QVariant *)&local_28,param_2);
    setValue((QString *)this,pQVar1);
    ::QVariant::~QVariant((QVariant *)&local_28);
  }
  FUN_414d7bdc(pQVar1);
  return;
}
