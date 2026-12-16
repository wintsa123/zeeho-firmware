// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000122cc、FUN_00011e6a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001233c
// 地址：0x1233c
// 组件：libqico.so
// 反编译器：Ghidra 12.2

void FUN_0001233c(int *param_1,undefined4 param_2)

{
  if (0 < param_1[1]) {
    FUN_000122cc();
    return;
  }
  if (*param_1 == 0x10) {
    FUN_00011e6a(param_2);
    return;
  }
  return;
}
