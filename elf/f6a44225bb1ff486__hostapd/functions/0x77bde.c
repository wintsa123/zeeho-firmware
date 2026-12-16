// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00077540、FUN_00077572、FUN_00077566，读写参数对象字段。
// 名称：FUN_00077bde
// 地址：0x77bde
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00077bde(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = *(undefined4 *)(param_2 + 4);
  FUN_00077540(param_1,0x31);
  FUN_00077572(param_1,uVar1);
  FUN_00077566(param_1,param_2);
  return;
}
