// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00053d50、memcpy、FUN_0005914c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00053d90
// 地址：0x53d90
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053d90(int *param_1,int param_2)

{
  if (param_1[0x1f] == 0) {
    FUN_00053d50(param_1,(void *)(param_2 + 0x24),param_2 + 0x44);
  }
  else {
    memcpy((void *)(param_2 + 0x24),(void *)((int)param_1 + 0x56),param_1[0x1e]);
    *(int *)(param_2 + 0x44) = param_1[0x1e];
  }
  param_1[0x1f] = 0;
  FUN_0005914c(param_2 + 0x6c,*(undefined4 *)(*param_1 + 0x8a8));
  return 0;
}
