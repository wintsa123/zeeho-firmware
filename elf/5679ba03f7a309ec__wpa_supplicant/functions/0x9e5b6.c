// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008812c、FUN_00020a34、FUN_00024f92，使用字符串 "DFS-CAC-START freq=%d chan=%d chan_offset=%d …"，读写参数对象字段。
// 名称：FUN_0009e5b6
// 地址：0x9e5b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4
FUN_0009e5b6(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  FUN_0008812c(param_1,5);
  *(undefined4 *)(param_1 + 0x4d4) = 60000;
  FUN_00020a34(*(undefined4 *)(**(int **)(param_1 + 0x28) + 0x528),3,
               "DFS-CAC-START freq=%d chan=%d chan_offset=%d width=%d seg0=%d seg1=%d cac_time=%ds",
               param_2,(param_2 + -5000) / 5,param_4,param_5,param_6,param_7,0x3c);
  *(byte *)(param_1 + 0x2c) = *(byte *)(param_1 + 0x2c) | 2;
  FUN_00024f92(param_1 + 0x4d8);
  return 0;
}
