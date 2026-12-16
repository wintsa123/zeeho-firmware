// 功能：QCommandLineOption：设置 DefaultValue。
// 名称：setDefaultValue
// 地址：0x414e5af8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineOption::setDefaultValue(QString const&) */

void __thiscall QCommandLineOption::setDefaultValue(QCommandLineOption *this,QString *param_1)

{
  undefined1 *puVar1;
  undefined1 *local_14;

  local_14 = QListData::shared_null;
  if (*(int *)(*(int *)param_1 + 4) != 0) {
    FUN_414e5d04(&local_14,1,0x2bfc,*(int *)(*(int *)param_1 + 4),this);
    FUN_414dc9cc(&local_14,param_1);
  }
  FUN_414e5dfa(this);
  puVar1 = *(undefined1 **)(*(int *)this + 0x10);
  *(undefined1 **)(*(int *)this + 0x10) = local_14;
  local_14 = puVar1;
  FUN_414dac86(&local_14);
  return;
}
