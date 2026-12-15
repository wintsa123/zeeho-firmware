// 功能：实现 sdio_f0_writeb：处理相关业务逻辑；调用 mmc_io_rw_direct，操作全局量 LAB_0001948a，根据条件分支处理，读写参数对象字段。
// 名称：sdio_f0_writeb
// 地址：0x19454
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_f0_writeb(int *param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
LAB_0001948a:
    *param_4 = 0xffffffea;
    return;
  }
  if ((param_3 - 0xf0U < 0x10) || (*(int *)(*param_1 + 0x150) << 0x1f < 0)) {
    uVar1 = mmc_io_rw_direct(*param_1,1,0,param_3,param_2,0);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = uVar1;
    }
  }
  else if (param_4 != (undefined4 *)0x0) goto LAB_0001948a;
  return;
}
