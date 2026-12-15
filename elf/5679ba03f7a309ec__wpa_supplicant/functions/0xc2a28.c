// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020a34、FUN_000ccbc0、FUN_000257a0、FUN_000256e6，使用字符串 "SME: Allow pending authentication to proceed …"，并访问全局量 DAT_000c0f69，读写参数对象字段。
// 名称：FUN_000c2a28
// 地址：0xc2a28
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c2a28(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020a34(param_1,2,"SME: Allow pending authentication to proceed after disconnection event",
               param_4,param_1,param_2,param_3);
  FUN_000ccbc0(param_1,4);
  *(undefined4 *)(param_1 + 0xe2) = *param_2;
  *(undefined2 *)(param_1 + 0xe6) = *(undefined2 *)(param_2 + 1);
  FUN_000257a0(&DAT_000c0f69,param_1,0);
  FUN_000256e6(5,0,&DAT_000c0f69,param_1,0);
  return;
}
