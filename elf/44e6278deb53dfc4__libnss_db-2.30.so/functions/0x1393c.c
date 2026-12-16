// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __open_nocancel、read、mmap、coprocessor_movefromRt、__close_nocancel，操作全局量 LAB_00013960，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001393c
// 地址：0x1393c
// 组件：libnss_db-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001393c(undefined4 param_1,undefined4 *param_2)

{
  int __fd;
  ssize_t sVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;
  undefined1 auStack_30 [24];
  size_t local_18;

  __fd = __open_nocancel(param_1,0xa0000);
  if (__fd == -1) {
    return 0xffffffff;
  }
  sVar1 = read(__fd,auStack_30,0x20);
  if (sVar1 == 0x20) {
    pvVar2 = mmap((void *)0x0,local_18,1,2,__fd,0);
    *param_2 = pvVar2;
    param_2[1] = local_18;
    if (pvVar2 != (void *)0xffffffff) {
      uVar4 = 1;
      goto LAB_00013960;
    }
    piVar3 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    if (*piVar3 == 0xc) {
      uVar4 = 0xfffffffe;
      goto LAB_00013960;
    }
  }
  uVar4 = 0xffffffff;
LAB_00013960:
  __close_nocancel(__fd);
  return uVar4;
}
