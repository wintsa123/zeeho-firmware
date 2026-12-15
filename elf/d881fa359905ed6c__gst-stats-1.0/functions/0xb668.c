// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_hash_table_find、FUN_0000b2d0，操作全局量 LAB_0000b61c，根据条件分支处理，返回处理结果。
// 名称：FUN_0000b668
// 地址：0xb668
// 组件：gst-stats-1.0
// 反编译器：Ghidra 12.2

bool FUN_0000b668(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = g_hash_table_find(param_3,&LAB_0000b61c,param_1);
  if (iVar1 == 0) {
    FUN_0000b2d0(param_2,0);
  }
  return iVar1 == 0;
}
