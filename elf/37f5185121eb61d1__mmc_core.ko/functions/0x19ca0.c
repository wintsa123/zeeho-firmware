// 功能：实现 mmc_clock_opt_set：设置、写入或发送数据；调用 __mmc_claim_host、mmc_set_clock、mmc_release_host，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_clock_opt_set
// 地址：0x19ca0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_clock_opt_set(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;

  if (param_3 != 0 || param_4 != 0) {
    bVar1 = param_4 == 0;
    if (param_4 == 0) {
      bVar1 = param_3 <= *(uint *)(param_1 + 0x150);
    }
    if ((!bVar1) || (param_4 == 0 && param_3 < *(uint *)(param_1 + 0x14c))) {
      return 0xffffffea;
    }
  }
  __mmc_claim_host(param_1,0);
  mmc_set_clock(param_1,param_3);
  mmc_release_host(param_1);
  return 0;
}
