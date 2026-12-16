// 功能：实现 sdio_irq_thread：处理相关业务逻辑；调用 sched_setscheduler、__mmc_claim_host、FUN_00019494、mmc_release_host、kthread_should_stop，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sdio_irq_thread
// 地址：0x195a0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int sdio_irq_thread(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_20 [4];
  sched_param local_1c;

  local_1c.__sched_priority = 1;
  sched_setscheduler(*(__pid_t *)(((uint)auStack_20 & 0xffffe000) + 0xc),1,&local_1c);
  if ((*(uint *)(param_1 + 0x174) & 8) == 0) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0x7fffffff;
  }
  uVar3 = (uint)auStack_20 & 0xffffe000;
  do {
    iVar1 = __mmc_claim_host(param_1,param_1 + 0x240);
    if (iVar1 != 0) break;
    iVar1 = FUN_00019494(param_1);
    *(undefined1 *)(param_1 + 0x23c) = 0;
    mmc_release_host(param_1);
    if (iVar1 < 0) {
      **(undefined4 **)(uVar3 + 0xc) = 1;
      iVar2 = kthread_should_stop();
      if (iVar2 == 0) {
        schedule_timeout(100);
      }
      **(undefined4 **)(uVar3 + 0xc) = 0;
    }
    if (-1 < *(int *)(param_1 + 0x174) << 0x1c) {
      if (iVar1 < 1) {
        uVar4 = 1;
      }
      else {
        uVar4 = uVar4 >> 1;
      }
    }
    **(undefined4 **)(uVar3 + 0xc) = 1;
    if (*(int *)(param_1 + 0x174) << 0x1c < 0) {
      (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1);
    }
    iVar2 = kthread_should_stop();
    if (iVar2 == 0) {
      schedule_timeout(uVar4);
    }
    **(undefined4 **)(uVar3 + 0xc) = 0;
    iVar2 = kthread_should_stop();
  } while (iVar2 == 0);
  if (*(int *)(param_1 + 0x174) << 0x1c < 0) {
    (**(code **)(*(int *)(param_1 + 0x144) + 0x18))(param_1,0);
  }
  return iVar1;
}
