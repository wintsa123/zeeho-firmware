// 功能：构造 QTemporaryDir 对象。
// 名称：QTemporaryDir
// 地址：0x4155ff04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryDir::QTemporaryDir(QString const&) */

QTemporaryDir * __thiscall QTemporaryDir::QTemporaryDir(QTemporaryDir *this,QString *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  QString *apQStack_1c [2];

  apQStack_1c[0] = param_1;
  puVar1 = operator_new(8);
  *puVar1 = QArrayData::shared_null;
  *(undefined2 *)(puVar1 + 1) = 1;
  iVar2 = *(int *)param_1;
  *(undefined4 **)this = puVar1;
  if (*(int *)(iVar2 + 4) == 0) {
    FUN_4155fe54(apQStack_1c);
    FUN_4155fd78(puVar1,apQStack_1c);
    FUN_414d7bdc(apQStack_1c);
  }
  else {
    FUN_4155fd78(puVar1,param_1);
  }
  return this;
}
