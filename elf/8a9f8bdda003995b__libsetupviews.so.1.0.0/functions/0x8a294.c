// 功能：devmem_main：打开 /dev/mem，映射一页物理地址，按 param_3 决定写入或读取 32 位寄存器并打印寄存器值，最后 munmap/close。
// 名称：devmem_main
// 地址：0x8a294
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* devmem_main(unsigned int, unsigned int, char, unsigned int*) */

void devmem_main(uint param_1,uint param_2,char param_3,uint *param_4)

{
  void *pvVar1;
  int iVar2;

  iVar2 = (int)param_3;
  DAT_0018d748 = open64("/dev/mem",0x802,iVar2,param_4,param_1,param_2,iVar2,param_4);
  if (DAT_0018d748 < 0) {
    printf("open(/dev/mem) failed.");
    return;
  }
  pvVar1 = mmap64((void *)0x0,0x1000,3,1,DAT_0018d748,(ulonglong)param_1);
  if (pvVar1 == (void *)0xffffffff) {
    puts("mmap failed");
    return;
  }
  if (iVar2 != 0) {
    *(uint *)((int)pvVar1 + param_2) = *param_4;
  }
  printf("0x%x \n",*(uint *)((int)pvVar1 + param_2));
  *param_4 = *(uint *)((int)pvVar1 + param_2);
  if (DAT_0018d748 != 0) {
    close(DAT_0018d748);
  }
  munmap((void *)((int)pvVar1 + param_2),0x1000);
  return;
}
