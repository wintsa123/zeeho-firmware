// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ae10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001b038
// 地址：0x1b038
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001b038(undefined4 *param_1,int param_2)

{
  uint uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  FUN_0001ae10(param_1 + 5);
  FUN_0001ae10(param_1 + 0xc,param_2);
  uVar1 = *(uint *)(param_2 + 0x1c0);
  *param_1 = 0;
  param_1[4] = 0;
  param_1[0x14] = uVar1;
  param_1[0x13] = uVar1 >> 1;
  return;
}
