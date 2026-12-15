// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_random_int_range，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0000c108
// 地址：0xc108
// 组件：gst-play-1.0
// 反编译器：Ghidra 12.2

void FUN_0000c108(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_c;

  if (1 < param_2) {
    for (local_c = 0; local_c < param_2; local_c = local_c + 1) {
      iVar1 = g_random_int_range(0,param_2);
      uVar2 = *(undefined4 *)(param_1 + iVar1 * 4);
      *(undefined4 *)(param_1 + iVar1 * 4) = *(undefined4 *)(param_1 + local_c * 4);
      *(undefined4 *)(param_1 + local_c * 4) = uVar2;
    }
  }
  return;
}
