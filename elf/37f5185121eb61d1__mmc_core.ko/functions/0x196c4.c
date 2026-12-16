// 功能：实现 sdio_claim_irq：处理相关业务逻辑；调用 software_udf、mmc_io_rw_direct、warn_slowpath_null、kthread_create_on_node、wake_up_process，使用字符串 "drivers/mmc/core/sdio_irq.c"，根据条件分支处理，读写参数对象字段。
// 名称：sdio_claim_irq
// 地址：0x196c4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

uint sdio_claim_irq(int *param_1,int param_2)

{
  code *pcVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte local_19 [5];

  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1978e);
    (*pcVar1)();
  }
  if (*param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x19790);
    (*pcVar1)();
  }
  if (param_1[0x50] == 0) {
    uVar2 = mmc_io_rw_direct(*param_1,0,0,4,0,local_19);
    if (uVar2 == 0) {
      uVar2 = 1 << (param_1[0x51] & 0xffU) & 0xffU | (uint)local_19[0] | 1;
      local_19[0] = (byte)uVar2;
      uVar2 = mmc_io_rw_direct(*param_1,1,0,4,uVar2,0);
      if (uVar2 == 0) {
        param_1[0x50] = param_2;
        iVar5 = *(int *)*param_1;
        if (-1 < (int)((uint)*(byte *)(iVar5 + 0x1a8) << 0x1e)) {
          warn_slowpath_null("drivers/mmc/core/sdio_irq.c",0xbf);
        }
        iVar4 = *(int *)(iVar5 + 0x234);
        *(int *)(iVar5 + 0x234) = iVar4 + 1;
        uVar2 = 0;
        if (iVar4 == 0) {
          if ((*(uint *)(iVar5 + 0x178) & 0x20000) == 0) {
            iVar4 = *(int *)(iVar5 + 0x34);
            *(undefined4 *)(iVar5 + 0x240) = 0;
            if (iVar4 == 0) {
              iVar4 = *(int *)(iVar5 + 0x10);
            }
            uVar3 = kthread_create_on_node(sdio_irq_thread,iVar5,0xffffffff,"ksdioirqd/%s",iVar4);
            if (uVar3 < 0xfffff001) {
              wake_up_process();
              *(uint *)(iVar5 + 0x238) = uVar3;
            }
            else {
              *(uint *)(iVar5 + 0x238) = uVar3;
              *(int *)(iVar5 + 0x234) = *(int *)(iVar5 + 0x234) + -1;
              if (uVar3 != 0) {
                param_1[0x50] = 0;
                uVar2 = uVar3;
              }
            }
          }
          else if (*(int *)(iVar5 + 0x174) << 0x1c < 0) {
            (**(code **)(*(int *)(iVar5 + 0x144) + 0x18))(iVar5,1);
          }
        }
        FUN_00019680(*param_1);
        return uVar2;
      }
    }
  }
  else {
    uVar2 = 0xfffffff0;
  }
  return uVar2;
}
