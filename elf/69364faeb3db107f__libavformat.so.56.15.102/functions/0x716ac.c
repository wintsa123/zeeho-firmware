// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_mallocz、av_tree_node_alloc、av_freep、av_tree_insert、av_free，操作全局量 LAB_000715a8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000716ac
// 地址：0x716ac
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4
FUN_000716ac(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 *local_20;
  int local_1c [2];

  local_20 = (undefined4 *)av_mallocz(0x18);
  local_1c[0] = av_tree_node_alloc();
  if (local_20 == (undefined4 *)0x0 || local_1c[0] == 0) {
    av_freep(&local_20);
    av_freep(local_1c);
    uVar1 = 0xfffffff4;
  }
  else {
    *(int *)(param_1 + 0xeb4) = *(int *)(param_1 + 0xeb4) + 1;
    local_20[1] = param_4;
    *local_20 = param_3;
    local_20[2] = param_5;
    local_20[3] = param_6;
    local_20[4] = param_7;
    local_20[5] = param_8;
    av_tree_insert(param_1 + 0xeb0,local_20,&LAB_000715a8_1,local_1c);
    uVar1 = 0;
    if (local_1c[0] != 0) {
      av_free(local_20);
      av_free(local_1c[0]);
      uVar1 = 0;
    }
  }
  return uVar1;
}
