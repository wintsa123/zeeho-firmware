// 功能：实现 mmc_attach_sdio：处理相关业务逻辑；调用 software_udf、warn_slowpath_null、mmc_send_io_op_cond、mmc_attach_bus、mmc_select_voltage，使用字符串 "drivers/mmc/core/sdio.c"，并访问全局量 LAB_00018006，根据条件分支处理。
// 名称：mmc_attach_sdio
// 地址：0x17e54
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int * mmc_attach_sdio(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  byte local_2d;
  uint local_2c [2];

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0x18040);
    (*pcVar1)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sdio.c",0x42b);
  }
  piVar2 = (int *)mmc_send_io_op_cond(param_1,0,local_2c);
  if (piVar2 != (int *)0x0) {
    return piVar2;
  }
  mmc_attach_bus(param_1,&_LANCHOR0);
  if (*(int *)(param_1 + 0x15c) != 0) {
    *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x15c);
  }
  iVar3 = mmc_select_voltage(param_1,local_2c[0]);
  if (iVar3 == 0) {
    piVar2 = (int *)0xffffffea;
    goto LAB_00018006;
  }
  piVar2 = (int *)FUN_00017318(param_1,iVar3,0);
  if (piVar2 != (int *)0x0) goto LAB_00018006;
  iVar3 = *(int *)(param_1 + 0x1dc);
  if (*(int *)(param_1 + 0x174) << 0x12 < 0) {
    piVar2 = (int *)__pm_runtime_set_status(iVar3 + 8,0);
    if (piVar2 == (int *)0x0) {
      pm_runtime_enable(iVar3 + 8);
      goto LAB_00017eca;
    }
  }
  else {
LAB_00017eca:
    *(undefined4 *)(iVar3 + 0x2dc) = 0;
    uVar10 = (local_2c[0] & 0x7fffffff) >> 0x1c;
    if ((local_2c[0] & 0x70000000) == 0) {
      mmc_release_host(param_1);
      piVar2 = (int *)mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
      if (piVar2 == (int *)0x0) goto LAB_00017f90;
    }
    else {
      uVar9 = 0;
LAB_00017ef4:
      do {
        iVar8 = *(int *)(param_1 + 0x1dc);
        uVar7 = uVar9 + 1;
        piVar2 = (int *)sdio_alloc_func(iVar8);
        if (piVar2 < (int *)0xfffff001) {
          piVar2[0x51] = uVar7;
          if ((*(uint *)(iVar8 + 0x150) & 4) == 0) {
            bVar5 = 0;
            if ((*(uint *)(*piVar2 + 0x150) & 0x10) == 0) {
              piVar4 = (int *)mmc_io_rw_direct(*piVar2,0,0,uVar7 * 0x100,0,&local_2d);
              if (piVar4 == (int *)0x0) {
                local_2d = local_2d & 0xf;
                bVar5 = local_2d;
                if (local_2d == 0xf) {
                  piVar4 = (int *)mmc_io_rw_direct(*piVar2,0,0,piVar2[0x51] * 0x100 + 1,0,&local_2d)
                  ;
                  if (piVar4 != (int *)0x0) goto LAB_00017fe4;
                  bVar5 = local_2d;
                }
                goto LAB_00017fd6;
              }
            }
            else {
LAB_00017fd6:
              *(byte *)(piVar2 + 0x52) = bVar5;
              piVar4 = (int *)sdio_read_func_cis(piVar2);
              if (piVar4 == (int *)0x0) goto LAB_00017f32;
            }
LAB_00017fe4:
            sdio_remove_func(piVar2);
            piVar2 = piVar4;
            goto LAB_00017fec;
          }
          iVar6 = *piVar2;
          *(undefined2 *)((int)piVar2 + 0x14a) = *(undefined2 *)(iVar6 + 0x2ec);
          *(undefined2 *)(piVar2 + 0x53) = *(undefined2 *)(iVar6 + 0x2ee);
          piVar2[0x54] = (uint)*(ushort *)(iVar6 + 0x2f0);
LAB_00017f32:
          *(int **)(iVar8 + (uVar9 + 0xbe) * 4) = piVar2;
        }
        else if (piVar2 != (int *)0x0) goto LAB_00017fec;
        uVar9 = uVar7;
        if (*(int *)(param_1 + 0x174) << 0x12 < 0) {
          pm_runtime_enable(*(int *)(iVar3 + 0x2f4 + uVar7 * 4) + 8);
          *(int *)(iVar3 + 0x2dc) = *(int *)(iVar3 + 0x2dc) + 1;
          if (uVar7 == uVar10) break;
          goto LAB_00017ef4;
        }
        *(int *)(iVar3 + 0x2dc) = *(int *)(iVar3 + 0x2dc) + 1;
      } while (uVar7 != uVar10);
      mmc_release_host(param_1);
      piVar2 = (int *)mmc_add_card(*(undefined4 *)(param_1 + 0x1dc));
      uVar9 = 0;
      if (piVar2 == (int *)0x0) {
        do {
          piVar2 = (int *)sdio_add_func(*(undefined4 *)
                                         (*(int *)(param_1 + 0x1dc) + (uVar9 + 0xbe) * 4));
          if (piVar2 != (int *)0x0) goto LAB_00018094;
          uVar9 = uVar9 + 1;
        } while (uVar10 != uVar9);
LAB_00017f90:
        __mmc_claim_host(param_1,0);
        return (int *)0x0;
      }
    }
LAB_00018094:
    mmc_sdio_remove(param_1);
    __mmc_claim_host(param_1,0);
  }
LAB_00017fec:
  mmc_release_host(param_1);
  if (*(int *)(param_1 + 0x1dc) != 0) {
    mmc_sdio_remove(param_1);
  }
  __mmc_claim_host(param_1,0);
LAB_00018006:
  mmc_detach_bus(param_1);
  iVar3 = *(int *)(param_1 + 0x34);
  if (iVar3 == 0) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  printk(&_LC5,iVar3,piVar2);
  return piVar2;
}
