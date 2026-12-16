// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 fusion_skirmish_destroy、fusion_shfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00044ec4
// 地址：0x44ec4
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00044ec4(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  fusion_skirmish_destroy(iVar1 + 4);
  if (*(int *)(iVar1 + 0x24) != 0) {
    fusion_shfree(*(undefined4 *)(iVar1 + 0x34));
  }
  if (*(int *)(iVar1 + 0x20) != 0) {
    fusion_shfree(*(undefined4 *)(iVar1 + 0x34));
  }
  return 0;
}
