// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __tunable_get_val，操作全局量 LAB_420ffbfc_1。
// 名称：FUN_420ffc0c
// 地址：0x420ffc0c
// 组件：libpthread-2.30.so
// 反编译器：Ghidra 12.2

void FUN_420ffc0c(void)

{
  undefined1 auStack_c [8];

  __tunable_get_val(0xf,auStack_c,&LAB_420ffbfc_1);
  return;
}
