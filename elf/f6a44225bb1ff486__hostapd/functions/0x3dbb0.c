// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0003d7d4、FUN_00032538、FUN_00033bd0，使用字符串 "stopped accounting session %016llX"，并访问全局量 LAB_0003d948_1，根据条件分支处理。
// 名称：FUN_0003dbb0
// 地址：0x3dbb0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003dbb0(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x78) != 0) {
    FUN_0003d7d4(param_1,param_2,1);
    FUN_00032538(&LAB_0003d948_1,param_1,param_2);
    FUN_00033bd0(param_1,param_2 + 8,4,2,"stopped accounting session %016llX");
    *(undefined4 *)(param_2 + 0x78) = 0;
  }
  return;
}
