// 功能：内部函数：作为内部辅助例程执行数据处理；调用 software_udf、func_0x00014b7c、__mmc_claim_host、mmc_release_host、mmc_power_up，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00014c88
// 地址：0x14c88
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 FUN_00014c88(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x14ce6);
    (*pcVar1)();
  }
  if (*(int *)(param_1 + 0x1dc) == 0) {
    uVar2 = func_0x00014b7c();
    return uVar2;
  }
  __mmc_claim_host(param_1,0,param_3,*(int *)(param_1 + 0x1dc),param_4);
  if ((*(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) & 0x40) == 0) {
    mmc_release_host(param_1);
    return 0;
  }
  mmc_power_up(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  uVar2 = FUN_000135f8(param_1,*(undefined4 *)(*(int *)(param_1 + 0x1dc) + 0x140));
  *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) =
       *(uint *)(*(int *)(param_1 + 0x1dc) + 0x14c) & 0xffffffbf;
  mmc_release_host(param_1);
  return uVar2;
}
