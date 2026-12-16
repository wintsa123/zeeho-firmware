// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4201916c、FUN_42029fac、FUN_42029fb4、FUN_42019184，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42029fc4
// 地址：0x42029fc4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42029fc4(undefined4 param_1,int param_2)

{
  code *pcVar1;

  FUN_4201916c(*(undefined4 *)(param_2 + 8));
  FUN_42029fac(param_2);
  pcVar1 = *(code **)(*(int *)(param_2 + 4) + 0x14);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  FUN_42029fb4(param_2);
  FUN_42019184(*(undefined4 *)(param_2 + 8));
  return;
}
