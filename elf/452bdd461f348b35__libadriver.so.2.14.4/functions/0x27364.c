// 功能：实现 plf_mem_free_virt：清理、释放相关资源或注销对象；调用 getpagesize、munmap、audioPrint、x、d，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：plf_mem_free_virt
// 地址：0x27364
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

/* plf_mem_free_virt(unsigned char*, int) */

void plf_mem_free_virt(uchar *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint __len;

  iVar1 = getpagesize();
  uVar2 = iVar1 - 1;
  __len = ((uint)param_1 & uVar2) + param_2 + uVar2 & -iVar1;
  iVar1 = munmap((void *)((uint)param_1 & ~uVar2),__len);
  if (iVar1 == 0) {
    return;
  }
  audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/auddrv_hwmem.cpp","plf_mem_free_virt",0xb7,
             "munmap failed virt=0x%x(0x%x), size=%d(%d)\n",param_1,(void *)((uint)param_1 & ~uVar2)
             ,param_2,__len);
  return;
}
