// 功能：内部函数：作为内部辅助例程执行数据处理；调用 dfb_surfacemanager_deallocate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00011580
// 地址：0x11580
// 组件：libdirectfb_devmem.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00011580(undefined4 param_1,int param_2)

{
  int in_stack_00000004;

  if (*(int *)(in_stack_00000004 + 0x10) != 0) {
    dfb_surfacemanager_deallocate(*(undefined4 *)(param_2 + 4));
  }
  return 0;
}
