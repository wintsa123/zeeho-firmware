// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __cxa_get_globals，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000161a0
// 地址：0x161a0
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_000161a0(int param_1)

{
  int iVar1;

  iVar1 = __cxa_get_globals();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xf4) = 0;
    return;
  }
  iVar1 = __cxa_get_globals();
  *(int *)(param_1 + 0xf4) = iVar1 + 4;
  return;
}
