// 功能：实现 mmc_ext_csd_open：初始化、分配或创建对象并建立所需关联；调用 kmem_cache_alloc、mmc_get_card、mmc_get_ext_csd、mmc_put_card、kfree，使用字符串 "%02x"，根据条件分支处理，包含循环遍历。
// 名称：mmc_ext_csd_open
// 地址：0x19f68
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int mmc_ext_csd_open(int param_1,int param_2)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_24 [2];

  uVar6 = *(undefined4 *)(param_1 + 0x120);
  iVar4 = kmem_cache_alloc(_DAT_000211f8,0x24000c0);
  if (iVar4 == 0) {
    iVar4 = -0xc;
  }
  else {
    mmc_get_card(uVar6);
    iVar5 = mmc_get_ext_csd(uVar6,local_24);
    mmc_put_card(uVar6);
    if (iVar5 != 0) {
      kfree(iVar4);
      return iVar5;
    }
    iVar5 = 0;
    iVar3 = 0;
    do {
      iVar7 = iVar3;
      pbVar1 = (byte *)(local_24[0] + iVar5);
      iVar5 = iVar5 + 1;
      sprintf((char *)(iVar4 + iVar7),"%02x",(uint)*pbVar1);
      iVar3 = iVar7 + 2;
    } while (iVar5 != 0x200);
    *(undefined2 *)(iVar4 + iVar7 + 2) = 10;
    if (iVar7 != 0x3fe) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)software_udf(2,0x1a006);
      (*pcVar2)();
    }
    *(int *)(param_2 + 0x78) = iVar4;
    kfree(local_24[0]);
    iVar4 = 0;
  }
  return iVar4;
}
