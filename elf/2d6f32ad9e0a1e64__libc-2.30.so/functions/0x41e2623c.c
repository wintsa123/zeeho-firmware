// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_movefromRt、poll、read，操作全局量 LAB_41e26286，根据条件分支处理，包含循环遍历。
// 名称：FUN_41e2623c
// 地址：0x41e2623c
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

ssize_t FUN_41e2623c(int *param_1,void *param_2,size_t param_3)

{
  int iVar1;
  ssize_t sVar2;
  int __fd;
  int iVar3;
  undefined4 in_cr0;
  undefined4 in_cr13;
  pollfd local_28;

  __fd = *param_1;
  iVar3 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  do {
    local_28.events = 1;
    local_28.fd = __fd;
    iVar1 = poll(&local_28,1,35000);
    if (iVar1 == -1) {
      if (*(int *)((undefined *)0x8 + iVar3) != 4) goto LAB_41e26286;
    }
    else if ((iVar1 == 0) || ((local_28.revents & 0x38U) != 0)) goto LAB_41e26286;
  } while (-1 < (int)((uint)(ushort)local_28.revents << 0x1f));
  sVar2 = read(__fd,param_2,param_3);
  if (sVar2 < 1) {
LAB_41e26286:
    sVar2 = -1;
    *(undefined4 *)param_1[0xb] = 0;
  }
  return sVar2;
}
