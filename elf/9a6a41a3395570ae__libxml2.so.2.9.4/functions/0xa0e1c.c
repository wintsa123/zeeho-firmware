// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a0c14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000a0e1c
// 地址：0xa0e1c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000a0e1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;

  if (param_1 != 0) {
    if ((*(int *)(param_1 + 8) != 0) &&
       (pcVar1 = *(code **)(*(int *)(param_1 + 8) + 0x74), pcVar1 != (code *)0x0)) {
      (*pcVar1)(*(undefined4 *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_000a0c14(*(int *)(param_1 + 0x94),param_2,param_3,param_4);
      return;
    }
  }
  return;
}
