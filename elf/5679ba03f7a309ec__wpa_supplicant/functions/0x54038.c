// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00054038
// 地址：0x54038
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00054038(int *param_1,void *param_2,uint param_3)

{
  int iVar1;

  iVar1 = *param_1;
  if (4 < param_3) {
    param_3 = 5;
  }
  *(uint *)(iVar1 + 0x848) = param_3;
  memcpy((void *)(iVar1 + 0x81d),param_2,param_3 << 3);
  return 0;
}
