// 功能：实现 mmc_rescan：处理相关业务逻辑；调用 __mmc_claim_host、mmc_release_host、disableIRQinterrupts、FUN_00010348、mmc_power_up，使用字符串 "use_spi_crc"，并访问全局量 DAT_0001a61c，根据条件分支处理。
// 名称：mmc_rescan
// 地址：0x11e94
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_rescan(int param_1)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint in_cpsr;

  iVar4 = param_1 + -0x1f0;
  if ((*(int *)(param_1 + -0x44) == 0) &&
     ((-1 < *(int *)(param_1 + -0x7c) << 0x17 || (*(int *)(param_1 + -0x40) == 0)))) {
    *(undefined4 *)(param_1 + -0x40) = 1;
    if ((*(char *)(param_1 + -0x18) != '\0') && (*(int *)(*(int *)(param_1 + -0xac) + 0x3c) != 0)) {
      __mmc_claim_host(iVar4,0);
      (**(code **)(*(int *)(param_1 + -0xac) + 0x3c))(iVar4);
      mmc_release_host(iVar4);
      *(undefined1 *)(param_1 + -0x18) = 0;
    }
    disableIRQinterrupts();
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    uVar2 = in_cpsr & 0xffffff00;
    if (((*(int *)(param_1 + 0x3c) != 0) && (-1 < (int)((uint)*(byte *)(param_1 + -0x48) << 0x1d)))
       && (-1 < *(int *)(param_1 + -0x7c) << 0x17)) {
      (**(code **)(*(int *)(param_1 + 0x3c) + 4))(iVar4);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
    disableIRQinterrupts();
    iVar1 = *(int *)(param_1 + 0x40) + -1;
    *(int *)(param_1 + 0x40) = iVar1;
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
      FUN_00010348(iVar4);
    }
    disableIRQinterrupts();
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    bVar10 = (uVar2 >> 0x1b & 1) != 0;
    bVar9 = (uVar2 >> 0x1c & 1) != 0;
    bVar8 = (uVar2 >> 0x1d & 1) != 0;
    bVar7 = (uVar2 >> 0x1e & 1) != 0;
    if (*(int *)(param_1 + 0x3c) == 0) {
      disableIRQinterrupts();
      iVar1 = *(int *)(param_1 + 0x40) + -1;
      *(int *)(param_1 + 0x40) = iVar1;
      if ((iVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
        FUN_00010348(iVar4,(uint)(byte)(((int)uVar2 < 0) << 4 | bVar7 << 3 | bVar8 << 2 | bVar9 << 1
                                       | bVar10) << 0x1b);
      }
      __mmc_claim_host(iVar4,0);
      if (((*(int *)(param_1 + -0x7c) << 0x17 < 0) ||
          (pcVar3 = *(code **)(*(int *)(param_1 + -0xac) + 0x14), pcVar3 == (code *)0x0)) ||
         (iVar1 = (*pcVar3)(iVar4), iVar1 != 0)) {
        uVar2 = *(uint *)(param_1 + -0xa4);
        uVar5 = 400000;
        puVar6 = &DAT_0001a61c;
        do {
          if (uVar2 < uVar5) {
            uVar2 = uVar5;
          }
          *(uint *)(param_1 + -0x9c) = uVar2;
          mmc_power_up(iVar4,*(undefined4 *)(param_1 + -0x98));
          if ((*(int *)(param_1 + -0x7c) < 0) &&
             (pcVar3 = *(code **)(*(int *)(param_1 + -0xac) + 0x38), pcVar3 != (code *)0x0)) {
            (*pcVar3)(iVar4);
          }
          if (-1 < *(int *)(param_1 + -0x78) << 0xc) {
            sdio_reset(iVar4);
          }
          mmc_go_idle(iVar4);
          iVar1 = *(int *)(param_1 + -0x78);
          if (iVar1 << 10 < 0) {
            if (-1 < iVar1 << 0xc) {
LAB_00012086:
              iVar1 = mmc_attach_sdio(iVar4);
              if (iVar1 != 0) {
                iVar1 = *(int *)(param_1 + -0x78);
                goto LAB_00012094;
              }
              goto LAB_0001204e;
            }
          }
          else {
            mmc_send_if_cond(iVar4,*(undefined4 *)(param_1 + -0x98));
            iVar1 = *(int *)(param_1 + -0x78);
            if (-1 < iVar1 << 0xc) goto LAB_00012086;
LAB_00012094:
            if (-1 < iVar1 << 10) {
              iVar1 = mmc_attach_sd(iVar4);
              if (iVar1 == 0) goto LAB_0001204e;
              iVar1 = *(int *)(param_1 + -0x78);
            }
          }
          if ((-1 < iVar1 << 9) && (iVar1 = mmc_attach_mmc(iVar4), iVar1 == 0)) goto LAB_0001204e;
          if (*(char *)(param_1 + -0x50) != '\0') {
            FUN_00011838(iVar4);
          }
          uVar2 = *(uint *)(param_1 + -0xa4);
          if ((uVar5 <= uVar2) || (puVar6 == (uint *)"use_spi_crc")) goto LAB_0001204e;
          uVar5 = *puVar6;
          puVar6 = puVar6 + 1;
        } while( true );
      }
      if (*(char *)(param_1 + -0x50) != '\0') {
        FUN_00011838(iVar4);
      }
LAB_0001204e:
      mmc_release_host(iVar4);
      iVar4 = *(int *)(param_1 + -0x7c);
    }
    else {
      disableIRQinterrupts();
      iVar1 = *(int *)(param_1 + 0x40) + -1;
      *(int *)(param_1 + 0x40) = iVar1;
      if ((iVar1 == 0) && (*(int *)(param_1 + 0x3c) != 0)) {
        FUN_00010348(iVar4,(uint)(byte)(((int)uVar2 < 0) << 4 | bVar7 << 3 | bVar8 << 2 | bVar9 << 1
                                       | bVar10) << 0x1b);
      }
      iVar4 = *(int *)(param_1 + -0x7c);
    }
    if (iVar4 << 0x1a < 0) {
      queue_delayed_work_on(1,system_freezable_wq,param_1,100);
      return;
    }
  }
  return;
}
