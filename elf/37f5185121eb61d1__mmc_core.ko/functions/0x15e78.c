// 功能：实现 mmc_sd_switch_hs：处理相关业务逻辑；调用 kmem_cache_alloc、mmc_sd_switch、printk、kfree，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_sd_switch_hs
// 地址：0x15e78
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint mmc_sd_switch_hs(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if ((char)param_1[0xae] != '\0') {
    uVar3 = *(ushort *)((int)param_1 + 0x1ee) & 0x400;
    if (((*(ushort *)((int)param_1 + 0x1ee) & 0x400) == 0) ||
       (uVar3 = 0, (*(uint *)(*param_1 + 0x174) & 4) == 0)) {
      return uVar3;
    }
    uVar3 = 0;
    if (param_1[0xb2] != 0) {
      iVar1 = kmem_cache_alloc(_DAT_000211e4,0x24000c0);
      if (iVar1 != 0) {
        uVar3 = mmc_sd_switch(param_1,1,0,1,iVar1);
        if (uVar3 == 0) {
          if ((*(byte *)(iVar1 + 0x10) & 0xf) == 1) {
            uVar3 = 1;
          }
          else {
            iVar2 = *(int *)(*param_1 + 0x34);
            if (iVar2 == 0) {
              iVar2 = *(int *)(*param_1 + 0x10);
            }
            printk(&_LC12,iVar2);
          }
        }
        kfree(iVar1);
        return uVar3;
      }
      iVar1 = *(int *)(*param_1 + 0x34);
      if (iVar1 == 0) {
        iVar1 = *(int *)(*param_1 + 0x10);
      }
      uVar3 = 0xfffffff4;
      printk(&_LC11,iVar1);
    }
  }
  return uVar3;
}
