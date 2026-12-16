// 功能：实现 sd_write：设置、写入或发送数据；调用 ATOMIC_READ、FUN_0006d95c、_sd_write、sdio_claim_host、sdio_release_host，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：sd_write
// 地址：0x6dbc4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 sd_write(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = param_1[1];
  iVar1 = ATOMIC_READ(*(int *)(*param_1 + 0x14) + 4);
  if (iVar1 == 1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0xd04);
    iVar1 = FUN_0006d95c(uVar4);
    if (iVar1 == 0) {
      uVar2 = _sd_write(param_1,param_2,param_3,param_4);
    }
    else {
      sdio_claim_host(uVar4);
      uVar2 = _sd_write(param_1,param_2,param_3,param_4);
      sdio_release_host(uVar4);
    }
  }
  return uVar2;
}
