// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025908、FUN_00020d64，使用字符串 "setting session timeout to %d seconds"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008b682
// 地址：0x8b682
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008b682(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_00025908(param_3,0,0x8c69d,param_1,param_2,param_2);
  if (iVar1 == 1) {
    FUN_00020d64(param_1,param_2 + 8,1,1,"setting session timeout to %d seconds",param_3);
  }
  return;
}
