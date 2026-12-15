// 功能：内部函数：作为内部辅助例程执行数据处理；调用 sem_post，返回处理结果。
// 名称：FUN_000224f4
// 地址：0x224f4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

bool FUN_000224f4(sem_t *param_1)

{
  int iVar1;

  iVar1 = sem_post(param_1);
  return iVar1 == 0;
}
