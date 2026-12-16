// 功能：实现 plf_mem_phys2virt：处理相关业务逻辑；调用 getpagesize、mmap，操作全局量 DAT_00043434，根据条件分支处理，读写参数对象字段。
// 名称：plf_mem_phys2virt
// 地址：0x27320
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* plf_mem_phys2virt(unsigned char*, int) */

int plf_mem_phys2virt(uchar *param_1,int param_2)

{
  int iVar1;
  void *pvVar2;
  uint uVar3;

  iVar1 = getpagesize();
  uVar3 = (uint)param_1 & iVar1 - 1U;
  pvVar2 = mmap((void *)0x0,uVar3 + param_2 + (iVar1 - 1U) & -iVar1,3,0x2001,DAT_00043434,
                (uint)param_1 & -iVar1);
  if (pvVar2 == (void *)0xffffffff) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)pvVar2 + uVar3;
  }
  return iVar1;
}
