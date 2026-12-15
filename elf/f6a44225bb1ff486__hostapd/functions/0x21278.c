// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027d9a，根据条件分支处理，返回处理结果。
// 名称：FUN_00021278
// 地址：0x21278
// 组件：hostapd
// 反编译器：Ghidra 12.2

uint FUN_00021278(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_00027d9a();
  if ((iVar1 != 0) && (iVar1 = *(int *)(iVar1 + 0x5c), iVar1 != 0)) {
    if (param_3 == 4) {
      return (uint)*(byte *)(iVar1 + 0x1a);
    }
    if (param_3 == 5) {
      return (uint)*(byte *)(*(int *)(iVar1 + 0xe4) + 0x38);
    }
  }
  return 0xffffffff;
}
