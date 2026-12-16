// 功能：实现 sdio_reset：清理、释放相关资源或注销对象；调用 FUN_000180b8，根据条件分支处理。
// 名称：sdio_reset
// 地址：0x183e4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_reset(undefined4 param_1)

{
  byte bVar1;
  int iVar2;
  byte local_11 [5];

  iVar2 = FUN_000180b8(param_1,0,0,6,0,local_11);
  bVar1 = 8;
  if (iVar2 == 0) {
    bVar1 = local_11[0] | 8;
  }
  local_11[0] = bVar1;
  FUN_000180b8(param_1,1,0,6,local_11[0],0);
  return;
}
