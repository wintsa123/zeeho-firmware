// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、nanosleep，根据条件分支处理。
// 名称：FUN_41e25fcc
// 地址：0x41e25fcc
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e25fcc(void)

{
  int iVar1;
  undefined4 in_cr0;
  undefined4 in_cr13;
  timespec tStack_10;

  iVar1 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  if (*(int *)((undefined *)0x8 + iVar1) == 0x18) {
    tStack_10.tv_sec = 0;
    tStack_10.tv_nsec = 50000000;
    nanosleep(&tStack_10,(timespec *)0x0);
    return;
  }
  return;
}
