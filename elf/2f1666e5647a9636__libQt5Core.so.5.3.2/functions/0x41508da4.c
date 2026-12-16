// 功能：构造 QRegExp 对象。
// 名称：QRegExp
// 地址：0x41508da4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::QRegExp(QString const&, Qt::CaseSensitivity, QRegExp::PatternSyntax) */

QRegExp * __thiscall
QRegExp::QRegExp(QRegExp *this,undefined4 *param_1,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  local_24 = *param_1;
  local_20 = param_3;
  local_1c = param_4;
  FUN_414d5462();
  local_20 = param_4;
  local_1c = param_3;
  puVar1 = operator_new(0x80);
  *puVar1 = 0;
  puVar1[1] = local_24;
  FUN_414d5462();
  *(undefined1 *)(puVar1 + 4) = 0;
  puVar1[2] = local_20;
  puVar1[3] = local_1c;
  puVar1[5] = QArrayData::shared_null;
  puVar1[0xc] = 0;
  puVar1[0x19] = 0;
  puVar1[6] = QListData::shared_null;
  puVar1[0x1c] = QListData::shared_null;
  *(undefined4 **)this = puVar1;
  FUN_414d7bdc(&local_24);
  FUN_41508cd0(*(undefined4 *)this);
  return this;
}
