// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000126fc、FUN_00016b60，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00016ba4
// 地址：0x16ba4
// 组件：libexpat.so.1.6.0
// 反编译器：Ghidra 12.2

void FUN_00016ba4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int local_1c [2];

  local_1c[0] = param_2;
  iVar1 = FUN_000126fc(param_1,*(undefined4 *)(param_1 + 0x90),local_1c,param_3,param_4,
                       *(char *)(param_1 + 0x1e4) == '\0');
  if ((iVar1 == 0) && (local_1c[0] != 0)) {
    *(undefined4 *)(param_1 + 0x118) = 0x16b61;
    FUN_00016b60(param_1,local_1c[0],param_3,param_4);
    return;
  }
  return;
}
