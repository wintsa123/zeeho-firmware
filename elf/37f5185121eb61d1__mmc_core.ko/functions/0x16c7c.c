// 功能：实现 mmc_wait_for_app_cmd：执行同步、等待或加解锁操作；调用 memset、software_udf、mmc_app_cmd、__memzero、mmc_wait_for_req，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：mmc_wait_for_app_cmd
// 地址：0x16c7c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_wait_for_app_cmd(int param_1,undefined4 param_2,int param_3,int param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_54 [4];
  int local_50;

  memset(auStack_54,0,0x34);
  if ((param_3 == 0) || (param_4 < 0)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x16d02);
    (*pcVar1)();
  }
  iVar4 = 0;
  do {
    iVar2 = mmc_app_cmd(param_1,param_2);
    if (iVar2 == 0) {
      __memzero(auStack_54,0x34);
      __memzero(param_3 + 8,0x10);
      *(undefined4 *)(param_3 + 0x1c) = 0;
      *(undefined4 *)(param_3 + 0x2c) = 0;
      local_50 = param_3;
      mmc_wait_for_req(param_1,auStack_54);
      iVar2 = *(int *)(param_3 + 0x20);
      if (iVar2 == 0) {
        return 0;
      }
      if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
        iVar3 = *(int *)(param_3 + 8);
        goto joined_r0x00016cf8;
      }
    }
    else if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
      iVar3 = *(int *)(param_3 + 8);
joined_r0x00016cf8:
      if (iVar3 << 0x1d < 0) {
        return iVar2;
      }
    }
    iVar4 = iVar4 + 1;
    if (param_4 < iVar4) {
      return iVar2;
    }
  } while( true );
}
