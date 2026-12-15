// 功能：实现 sdio_init：初始化、分配或创建对象并建立所需关联；调用 sdio_claim_host、sdio_enable_func、sdio_set_block_size、dump_sdio_card_info、printk，使用字符串 "%s%sRTW: %s: sdio_set_block_size FAIL(%d)! "，根据条件分支处理，读写参数对象字段。
// 名称：sdio_init
// 地址：0x6d37e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool sdio_init(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 + 0xd04);
  sdio_claim_host(piVar4);
  iVar1 = sdio_enable_func(piVar4);
  if (iVar1 == 0) {
    iVar1 = sdio_set_block_size(piVar4,0x200);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xcfc) = 0x200;
      *(undefined1 *)(param_1 + 0xcf9) = 1;
      *(undefined1 *)(param_1 + 0xcfa) = 1;
      piVar2 = (int *)*piVar4;
      *(int **)(param_1 + 0xd00) = piVar2;
      uVar3 = (uint)*(byte *)(*piVar2 + 0x1a2);
      *(uint *)(param_1 + 0xd10) = uVar3;
      *(undefined4 *)(param_1 + 0xd0c) = *(undefined4 *)(*(int *)*piVar4 + 0x198);
      *(char *)(param_1 + 0xcf8) = (char)*(undefined4 *)(*piVar4 + 0x2dc);
      *(bool *)(param_1 + 0xd14) = uVar3 - 3 < 5;
      dump_sdio_card_info(0,param_1);
    }
    else {
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      if (rtw_drv_log_level != 0) {
        printk("%s%sRTW: %s: sdio_set_block_size FAIL(%d)!\n",&_LC0,&_LC0,"sdio_init",iVar1);
      }
    }
  }
  else {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
    if (rtw_drv_log_level != 0) {
      printk("%s%sRTW: %s: sdio_enable_func FAIL(%d)!\n",&_LC0,&_LC0,"sdio_init",iVar1);
    }
  }
  sdio_release_host(piVar4);
  return iVar1 == 0;
}
