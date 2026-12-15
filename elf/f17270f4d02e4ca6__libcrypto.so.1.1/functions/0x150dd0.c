// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 pthread_once，操作全局量 DAT_001de348、LAB_00150cb0_1，返回处理结果。
// 名称：FUN_00150dd0
// 地址：0x150dd0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00150dd0(void)

{
  int iVar1;

  iVar1 = pthread_once((pthread_once_t *)&DAT_001de348,(__init_routine *)&LAB_00150cb0_1);
  return iVar1 == 0;
}
