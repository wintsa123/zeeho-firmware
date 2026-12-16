// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 software_udf、dma_pool_free、kfree，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000131f0
// 地址：0x131f0
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

void FUN_000131f0(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  undefined4 extraout_r3;
  undefined4 uVar3;

  if ((param_2 + 3 != (undefined4 *)param_2[3]) || (param_2[2] != 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x13226);
    (*pcVar1)();
  }
  iVar2 = param_2[7];
  uVar3 = 0;
  if (iVar2 != 0) {
    dma_pool_free(*(undefined4 *)(param_1 + 0x1a4),iVar2,*(undefined4 *)(iVar2 + 0x34),0,param_4);
    uVar3 = extraout_r3;
  }
  dma_pool_free(*(undefined4 *)(param_1 + 0x1a0),*param_2,param_2[1],uVar3,param_4);
  kfree(param_2);
  return;
}
