// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004098e、FUN_00029df8、FUN_0002b60a、qsort、FUN_0002a054，使用字符串 "o_names.c"，并访问全局量 DAT_000e4c70，包含循环遍历。
// 名称：FUN_0002b6b4
// 地址：0x2b6b4
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0002b6b4(undefined4 param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  size_t local_14;
  void *local_10;
  int local_c;

  local_18 = param_1;
  iVar1 = FUN_0004098e(DAT_000e4c70);
  local_10 = (void *)FUN_00029df8(iVar1 << 2,"o_names.c",0x141);
  local_14 = 0;
  FUN_0002b60a(param_1,&LAB_0002b646_1,&local_18);
  qsort(local_10,local_14,4,FUN_0002b684 + 1);
  for (local_c = 0; local_c < (int)local_14; local_c = local_c + 1) {
    (*param_2)(*(undefined4 *)(local_c * 4 + (int)local_10),param_3);
  }
  FUN_0002a054(local_10);
  return;
}
