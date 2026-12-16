// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sqlite3_value_text，根据条件分支处理，返回处理结果。
// 名称：FUN_0002fbb0
// 地址：0x2fbb0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fbb0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = param_1[1];
  if (iVar2 < *param_1) {
    param_1[1] = iVar2 + 1;
    uVar1 = sqlite3_value_text(*(undefined4 *)(param_1[2] + iVar2 * 4));
    return uVar1;
  }
  return 0;
}
