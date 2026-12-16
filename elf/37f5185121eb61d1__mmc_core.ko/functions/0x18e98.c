// 功能：实现 sdio_writeb_readb：处理相关业务逻辑；调用 mmc_io_rw_direct，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sdio_writeb_readb
// 地址：0x18e98
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined1 sdio_writeb_readb(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined1 local_9;

  iVar1 = mmc_io_rw_direct(*param_1,1,param_1[0x51],param_3,param_2,&local_9);
  if (param_4 != (int *)0x0) {
    *param_4 = iVar1;
  }
  if (iVar1 == 0) {
    return local_9;
  }
  return 0xff;
}
