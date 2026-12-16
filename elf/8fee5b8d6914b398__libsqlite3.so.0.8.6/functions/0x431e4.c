// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004264c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000431e4
// 地址：0x431e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000431e4(int *param_1)

{
  undefined4 uVar1;

  if (*param_1 == 0) {
    return;
  }
  uVar1 = *(undefined4 *)(*param_1 + 0x48);
  *param_1 = 0;
  FUN_0004264c(uVar1);
  return;
}
