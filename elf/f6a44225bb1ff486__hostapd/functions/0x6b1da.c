// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0006b1d4、FUN_0005cec4，使用字符串 "DPP: Reconfig Reply wait timeout"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006b1da
// 地址：0x6b1da
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006b1da(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x910);
  if (iVar1 != 0) {
    FUN_000337a0(2,"DPP: Reconfig Reply wait timeout",param_3,param_4,param_4);
    FUN_0006b1d4(param_1);
    FUN_0005cec4(iVar1);
    *(undefined4 *)(param_1 + 0x910) = 0;
  }
  return;
}
