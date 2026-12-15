// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8a8c，使用字符串 "%d.%d.%d"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000615f4
// 地址：0x615f4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000615f4(undefined4 *param_1)

{
  undefined4 *puVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 2;
  }
  puVar1 = param_1 + 0x222;
  do {
    if (param_1[3] == 0) {
      param_1[3] = 8;
      param_1[4] = 0x3000000;
      FUN_000a8a8c(param_1 + 6,"%d.%d.%d",3,0,0);
      param_1[5] = 0x1f;
      param_1[1] = "Nov 26 2021";
      param_1[2] = "17:34:07";
      *param_1 = "MPEG Transport";
      return 0;
    }
    param_1 = param_1 + 0xe;
  } while (puVar1 != param_1);
  return 1;
}
