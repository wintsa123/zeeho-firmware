// 功能：QProcess：启动 Detached。
// 名称：startDetached
// 地址：0x4155ae86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::startDetached(QString const&, QStringList const&) */

undefined4 __thiscall QProcess::startDetached(QProcess *this,QString *param_1,QStringList *param_2)

{
  undefined4 uVar1;
  undefined1 *local_14;
  QStringList *pQStack_10;

  local_14 = QArrayData::shared_null;
  pQStack_10 = param_2;
  uVar1 = FUN_41579596(this,param_1,&local_14,0,this);
  FUN_414d7bdc(&local_14);
  return uVar1;
}
