// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a400，操作全局量 DAT_000c60b4、DAT_000c5eb4，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0009a418
// 地址：0x9a418
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0009a418(int param_1,int param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;

  *(char *)(param_1 + 0x3a) = (char)param_4;
  *(short *)(param_1 + 0x34) = (short)param_2;
  *(undefined2 *)(param_1 + 0x38) = param_3;
  uVar1 = 0;
  if (param_4 != 0) {
    uVar1 = (undefined2)(1 << (param_4 - 1U & 0xff));
  }
  *(undefined2 *)(param_1 + 0x36) = uVar1;
  FUN_0009a400(param_1);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(char *)(param_1 + 0x3a) == '\x10') {
    if (param_2 == 0x8005) {
      *(undefined **)(param_1 + 0x30) = &DAT_000c60b4;
      return;
    }
    if (param_2 == 0x8021) {
      *(undefined **)(param_1 + 0x30) = &DAT_000c5eb4;
      return;
    }
    if (param_2 == 0x1021) {
      *(undefined **)(param_1 + 0x30) = &DAT_000c62b4;
      return;
    }
  }
  return;
}
