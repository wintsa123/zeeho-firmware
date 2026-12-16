// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCursor::isNull、QTextCursor::position、FUN_4190a1b4，根据条件分支处理，返回处理结果。
// 名称：FUN_4190a374
// 地址：0x4190a374
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

float FUN_4190a374(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  float local_28;

  iVar1 = QTextCursor::isNull();
  if (iVar1 == 0) {
    uVar2 = QTextCursor::position();
    local_28 = (float)FUN_4190a1b4(param_1,uVar2);
    local_28 = local_28 - 4.0;
  }
  else {
    local_28 = 0.0;
  }
  return local_28;
}
