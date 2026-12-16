// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64、puts、mmap64、munmap、close，使用字符串 "/dev/mem"，根据条件分支处理，返回处理结果。
// 名称：FUN_00012a7c
// 地址：0x12a7c
// 组件：init
// 反编译器：Ghidra 12.2

uint FUN_00012a7c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int __fd;
  void *__addr;
  int iVar1;
  uint uVar2;
  int iVar3;

  __fd = open64("/dev/mem",0x101002,param_3,param_4,param_1,param_2,param_3,param_4);
  if (__fd < 0) {
    uVar2 = 0xffffffff;
    puts("Can not open /dev/mem !");
  }
  else {
    __addr = mmap64((void *)0x0,0x1000,3,1,__fd,0x9c003000);
    if (__addr == (void *)0xffffffff) {
      puts("Mapping fail!");
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = *(int *)((int)__addr + 0x84);
      uVar2 = *(uint *)((int)__addr + 0x80);
      iVar1 = munmap(__addr,0x1000);
      if (iVar1 == 0) {
        uVar2 = uVar2 | iVar3 << 0x10;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    close(__fd);
  }
  return uVar2;
}
