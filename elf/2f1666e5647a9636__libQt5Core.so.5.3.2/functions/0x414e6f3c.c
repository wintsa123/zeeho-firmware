// 功能：QCommandLineParser：清除 PositionalArguments。
// 名称：clearPositionalArguments
// 地址：0x414e6f3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLineParser::clearPositionalArguments() */

void QCommandLineParser::clearPositionalArguments(void)

{
  undefined4 *puVar1;
  int *in_r0;
  undefined4 local_18;
  undefined1 auStack_14 [8];

  local_18 = *(undefined4 *)(*in_r0 + 0x20);
  puVar1 = (undefined4 *)(*in_r0 + 0x20);
  *puVar1 = QArrayData::shared_null;
  FUN_414e7f56(auStack_14,puVar1);
  FUN_414e7838(auStack_14);
  FUN_414e7838(&local_18);
  return;
}
