// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e59d0、DAT_000e59e0，根据条件分支处理，读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0009cfb4
// 地址：0x9cfb4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009cfb4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;

  if (param_2 == 1) {
    puVar1 = &DAT_000e59d0;
  }
  else if (param_2 == 2) {
    puVar1 = &DAT_000e59e0;
  }
  else {
    if (param_2 != 0) {
      return 0xffffffff;
    }
    puVar1 = &DAT_000e59f0;
  }
  param_1[2] = puVar1;
  *param_1 = param_3;
  param_1[1] = param_4;
  return 0;
}
