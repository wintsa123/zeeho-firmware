// 功能：实现 mmc_sdio_remove：清理、释放相关资源或注销对象；调用 software_udf、sdio_remove_func、mmc_remove_card，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mmc_sdio_remove
// 地址：0x17d5c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_sdio_remove(int param_1)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17da4);
    (*pcVar1)();
  }
  iVar2 = *(int *)(param_1 + 0x1dc);
  if (iVar2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x17da6);
    (*pcVar1)();
  }
  uVar3 = 0;
  if (*(int *)(iVar2 + 0x2dc) != 0) {
    do {
      if (*(int *)(iVar2 + (uVar3 + 0xbe) * 4) != 0) {
        sdio_remove_func();
        *(undefined4 *)(*(int *)(param_1 + 0x1dc) + (uVar3 + 0xbe) * 4) = 0;
        iVar2 = *(int *)(param_1 + 0x1dc);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(iVar2 + 0x2dc));
  }
  mmc_remove_card(iVar2);
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  return;
}
