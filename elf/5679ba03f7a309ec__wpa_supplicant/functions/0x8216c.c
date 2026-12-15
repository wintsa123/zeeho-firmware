// 功能：将调用转交给 FUN_00081ef8。
// 名称：FUN_0008216c
// 地址：0x8216c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008216c(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5,
                 int param_6)

{
  FUN_00081ef8(param_1,param_2 << 3,"IEEE8021 SAK",param_3,param_4 << 3,param_6 << 3,param_5,param_4
              );
  return;
}
