// 功能：构造 QCommandLineOption 对象。
// 名称：QCommandLineOption
// 地址：0x414e5b50
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::QCommandLineOption(QString const&, QString const&, QString const&, QString
   const&) */

QCommandLineOption * __thiscall
QCommandLineOption::QCommandLineOption
          (QCommandLineOption *this,QString *param_1,QString *param_2,QString *param_3,
          QString *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  QString *local_24;

  local_24 = param_1;
  puVar1 = operator_new(0x14);
  *puVar1 = 0;
  puVar1[1] = QListData::shared_null;
  puVar1[4] = QListData::shared_null;
  *(undefined4 **)this = puVar1;
  puVar1[2] = QArrayData::shared_null;
  puVar1[3] = QArrayData::shared_null;
  FUN_414d7b82();
  FUN_414e5dfa(this);
  uVar2 = *(undefined4 *)this;
  local_24 = (QString *)QListData::shared_null;
  FUN_414dc9cc(&local_24,param_1);
  FUN_414e58ee(uVar2,&local_24);
  FUN_414dac86(&local_24);
  setValueName(this,param_3);
  setDescription(this,param_2);
  setDefaultValue(this,param_4);
  return this;
}
