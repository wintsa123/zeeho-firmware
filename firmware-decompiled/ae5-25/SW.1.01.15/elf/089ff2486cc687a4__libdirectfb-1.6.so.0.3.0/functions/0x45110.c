// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、direct_messages_warn、direct_mutex_init，使用字符串 "dfb_colorhash_core_join"，并访问全局量 DAT_000c0c24，根据条件分支处理。
// 名称：FUN_00045110
// 地址：0x45110
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00045110(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined4 *)(param_2 + 4) = param_1;
  *(undefined4 *)(param_2 + 8) = param_3;
  DAT_000c0c24 = param_2;
  iVar1 = direct_calloc(0x337,0xc);
  *(int *)(param_2 + 0xc) = iVar1;
  if (iVar1 == 0) {
    direct_messages_warn("dfb_colorhash_core_join","colorhash.c",0x7c,"out of memory");
    return 0x192fa3b2;
  }
  direct_mutex_init(param_2 + 0x14);
  return 0;
}
