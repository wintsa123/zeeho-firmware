// 功能：实现 mmc_attach_bus：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、disableIRQinterrupts，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_attach_bus
// 地址：0x11cd8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_attach_bus(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d18);
    (*pcVar1)();
  }
  if (param_2 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d1a);
    (*pcVar1)();
  }
  iVar2 = (uint)*(byte *)(param_1 + 0x1a8) << 0x1e;
  if (-1 < iVar2) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x78c,param_3,iVar2,param_4);
  }
  disableIRQinterrupts();
  if (*(int *)(param_1 + 0x22c) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d2e);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x230) != 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x11d30);
    (*pcVar1)();
  }
  *(int *)(param_1 + 0x22c) = param_2;
  *(undefined4 *)(param_1 + 0x230) = 1;
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xfb;
  return;
}
