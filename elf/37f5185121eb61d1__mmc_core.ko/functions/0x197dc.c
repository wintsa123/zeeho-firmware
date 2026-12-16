// 功能：实现 sdio_release_irq：清理、释放相关资源或注销对象；调用 software_udf、warn_slowpath_null、kthread_stop、FUN_00019680、mmc_io_rw_direct，使用字符串 "drivers/mmc/core/sdio_irq.c"，根据条件分支处理，读写参数对象字段。
// 名称：sdio_release_irq
// 地址：0x197dc
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void sdio_release_irq(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte local_11 [5];

  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1987c);
    (*pcVar1)();
  }
  piVar2 = (int *)*param_1;
  if (piVar2 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x1987e);
    (*pcVar1)();
  }
  if (param_1[0x50] != 0) {
    param_1[0x50] = 0;
    iVar5 = *piVar2;
    if (-1 < (int)((uint)*(byte *)(iVar5 + 0x1a8) << 0x1e)) {
      warn_slowpath_null("drivers/mmc/core/sdio_irq.c",0xd8);
    }
    if (*(int *)(iVar5 + 0x234) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x19890);
      (*pcVar1)();
    }
    iVar3 = *(int *)(iVar5 + 0x234) + -1;
    *(int *)(iVar5 + 0x234) = iVar3;
    if (iVar3 == 0) {
      if (*(int *)(iVar5 + 0x178) << 0xe < 0) {
        if (*(int *)(iVar5 + 0x174) << 0x1c < 0) {
          (**(code **)(*(int *)(iVar5 + 0x144) + 0x18))(iVar5);
        }
      }
      else {
        *(undefined4 *)(iVar5 + 0x240) = 1;
        kthread_stop(*(undefined4 *)(iVar5 + 0x238));
      }
    }
    FUN_00019680(*param_1);
    piVar2 = (int *)*param_1;
  }
  iVar5 = mmc_io_rw_direct(piVar2,0,0,4,0,local_11);
  if (iVar5 == 0) {
    uVar4 = (uint)local_11[0] & ~(1 << (param_1[0x51] & 0xffU));
    if ((uVar4 & 0xfe) == 0) {
      local_11[0] = 0;
      uVar4 = 0;
    }
    else {
      local_11[0] = (byte)uVar4;
    }
    mmc_io_rw_direct(*param_1,1,0,4,uVar4,0);
  }
  return;
}
