// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_calloc、direct_messages_warn，使用字符串 "Allocate"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000115cc
// 地址：0x115cc
// 组件：libidirectfbimageprovider_pnm.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000115cc(int *param_1)

{
  int iVar1;

  iVar1 = direct_calloc(1,0x2c);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    direct_messages_warn("Allocate","idirectfbimageprovider_pnm.c",0x50,"out of memory");
    return 0;
  }
  return 0;
}
