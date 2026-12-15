// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __sched_get_priority_max、__sched_get_priority_min，操作全局量 DAT_421122c8、DAT_421122cc。
// 名称：FUN_420ff0c0
// 地址：0x420ff0c0
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420ff0c0(void)

{
  DAT_421122c8 = __sched_get_priority_max(1);
  DAT_421122cc = __sched_get_priority_min(1);
  return;
}
