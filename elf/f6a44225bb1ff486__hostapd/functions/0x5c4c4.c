// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005b8f6、FUN_0005b986，读写参数对象字段。
// 名称：FUN_0005c4c4
// 地址：0x5c4c4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0005c4c4(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  FUN_0005b8f6(param_1,*(undefined2 *)(param_2 + 4));
  FUN_0005b986(param_1,param_2,extraout_r2,param_4);
  return;
}
