// 功能：将调用转交给 handleGapEncryptionCfm。
// 名称：FUN_00131fd0
// 地址：0x131fd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00132008) */

void FUN_00131fd0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  handleGapEncryptionCfm(param_2,param_3,param_4);
  return;
}
