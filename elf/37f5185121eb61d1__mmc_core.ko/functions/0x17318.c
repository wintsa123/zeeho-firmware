// 功能：内部函数：作为内部辅助例程处理外设总线/接口相关逻辑；调用 software_udf、warn_slowpath_null、mmc_spi_set_crc、mmc_alloc_card、mmc_sd_get_cid，使用字符串 "drivers/mmc/core/sdio.c"，并访问全局量 LAB_000173f8，根据条件分支处理。
// 名称：FUN_00017318
// 地址：0x17318
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int * FUN_00017318(int param_1,uint param_2,int *param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte local_31;
  uint local_30;
  uint local_2c [2];

  local_30 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)software_udf(2,0x175fe);
    (*pcVar5)();
  }
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/sdio.c",0x22f);
  }
  iVar7 = 10;
  if ((*(uint *)(param_1 + 0x174) & 0xf8000) == 0) {
    uVar9 = param_2;
  }
  else {
    uVar9 = param_2 | 0x1000000;
  }
  if (param_4 == 0) goto LAB_000173f8;
  do {
    if ((*(int *)(param_1 + 0x174) << 0x1b < 0) &&
       (piVar2 = (int *)mmc_spi_set_crc(param_1,use_spi_crc), piVar2 != (int *)0x0)) {
      return piVar2;
    }
    piVar2 = (int *)mmc_alloc_card(param_1,0);
    if ((int *)0xfffff000 < piVar2) {
      return piVar2;
    }
    if ((int)(local_30 << 4) < 0) {
      iVar3 = mmc_sd_get_cid(param_1,local_30 & uVar9,piVar2 + 0x5a,0);
      if (iVar3 != 0) goto LAB_00017394;
      piVar2[0x52] = 3;
      if ((param_3 != (int *)0x0) &&
         ((param_3[0x52] != 3 || (iVar3 = memcmp(piVar2 + 0x5a,param_3 + 0x5a,0x10), iVar3 != 0))))
      goto LAB_0001744a;
    }
    else {
LAB_00017394:
      piVar2[0x52] = 2;
      if ((param_3 != (int *)0x0) && (param_3[0x52] != 2)) {
LAB_0001744a:
        mmc_remove_card(piVar2);
        return (int *)0xfffffffe;
      }
    }
    pcVar5 = *(code **)(*(int *)(param_1 + 0x144) + 0x1c);
    if (pcVar5 != (code *)0x0) {
      (*pcVar5)(param_1,piVar2);
    }
    if (param_4 != 0) {
      uVar9 = 0;
      if ((param_3 == (int *)0x0) && (piVar2[0x52] == 3)) {
        piVar4 = (int *)mmc_sd_get_csd(param_1,piVar2);
        if (piVar4 != (int *)0x0) {
          return piVar4;
        }
        mmc_decode_cid(piVar2);
      }
LAB_0001746e:
      if ((piVar2[0x54] & 4U) != 0) {
        mmc_set_clock(param_1,piVar2[0xbd]);
        if ((int)((uint)*(byte *)(piVar2 + 0xba) << 0x1b) < 0) {
          mmc_set_timing(*piVar2,2);
        }
        goto LAB_00017654;
      }
      piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0,0,&local_31);
      if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      uVar10 = local_31 & 0xc;
      bVar1 = local_31 & 0xf;
      uVar11 = local_31 & 0xf;
      if ((local_31 & 0xc) != 0) {
        iVar7 = *(int *)(*piVar2 + 0x34);
        if (iVar7 == 0) {
          iVar7 = *(int *)(*piVar2 + 0x10);
        }
        printk(&_LC3,iVar7,uVar11);
        piVar4 = (int *)0xffffffea;
        goto joined_r0x00017764;
      }
      piVar2[0xb8] = (uint)(local_31 >> 4);
      piVar4 = (int *)mmc_io_rw_direct(piVar2,uVar10,uVar10,8,uVar10,&local_31);
      if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      uVar6 = (uint)local_31;
      if ((int)(uVar6 << 0x1e) < 0) {
        *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 1;
      }
      if ((int)(uVar6 << 0x19) < 0) {
        *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 2;
      }
      if ((int)(uVar6 << 0x18) < 0) {
        *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 4;
      }
      if (bVar1 != 0) {
        piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x12,0,&local_31);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        if ((int)((uint)local_31 << 0x1f) < 0) {
          *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 8;
        }
        if (uVar11 != 1) {
          piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x13,0,local_2c);
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
          *(undefined1 *)((int)piVar2 + 0x2b9) = 0;
          piVar2[0xb4] = 0;
          piVar2[0xb5] = 0;
          if (((uint)(2 < uVar11) & uVar9 >> 0x18) != 0) {
            *(undefined1 *)((int)piVar2 + 0x2b9) = 1;
            piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x14,0,&local_31);
            if (piVar4 != (int *)0x0) goto joined_r0x00017764;
            if ((*(uint *)(*piVar2 + 0x174) & 0xf8000) != 0) {
              uVar11 = (uint)local_31;
              if ((int)(uVar11 << 0x1d) < 0) {
                piVar2[0xb4] = piVar2[0xb4] | 0x10;
              }
              if ((int)(uVar11 << 0x1f) < 0) {
                piVar2[0xb4] = piVar2[0xb4] | 4;
              }
              if ((int)(uVar11 << 0x1e) < 0) {
                piVar2[0xb4] = piVar2[0xb4] | 8;
              }
            }
            piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x15,0,&local_31);
            if (piVar4 != (int *)0x0) goto joined_r0x00017764;
            uVar11 = (uint)local_31;
            if ((int)(uVar11 << 0x1f) < 0) {
              piVar2[0xb5] = piVar2[0xb5] | 2;
            }
            if ((int)(uVar11 << 0x1e) < 0) {
              piVar2[0xb5] = piVar2[0xb5] | 4;
            }
            if ((int)(uVar11 << 0x1d) < 0) {
              piVar2[0xb5] = piVar2[0xb5] | 8;
            }
            if (piVar2[0xb4] != 0) goto LAB_00017500;
          }
          if ((local_2c[0] & 1) == 0) {
            piVar2[0xb2] = 25000000;
            *(byte *)(piVar2 + 0xba) =
                 *(byte *)(piVar2 + 0xba) & 0xef | (byte)((local_2c[0] & 1) << 4);
          }
          else {
            piVar2[0xb2] = 50000000;
            *(byte *)(piVar2 + 0xba) = *(byte *)(piVar2 + 0xba) | 0x10;
          }
        }
      }
LAB_00017500:
      piVar4 = (int *)sdio_read_common_cis(piVar2);
      if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      if (param_3 != (int *)0x0) {
        iVar3 = piVar2[0xbb];
        iVar7 = param_3[0xbb];
        mmc_remove_card(piVar2);
        if (iVar3 != iVar7) {
          return (int *)0xfffffffe;
        }
        piVar2 = param_3;
      }
      piVar2[0x50] = param_2;
      mmc_fixup_device(piVar2,0);
      if (piVar2[0x52] == 3) {
        iVar7 = mmc_sd_setup_card(param_1,piVar2,param_3 != (int *)0x0);
        if (iVar7 == 0) {
          piVar2[0xe] = (int)&sd_type;
        }
        else {
          mmc_go_idle(param_1);
          if (*(int *)(param_1 + 0x174) << 0x1b < 0) {
            mmc_spi_set_crc(param_1,use_spi_crc);
          }
          piVar2[0x52] = 2;
        }
      }
      if (piVar2[0x54] << 0x1a < 0) {
        piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,7,0,local_2c);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        uVar11 = local_2c[0] & 0xff | 0x80;
        local_2c[0] = CONCAT31(local_2c[0]._1_3_,(char)uVar11);
        piVar4 = (int *)mmc_io_rw_direct(piVar2,1,0,7,uVar11,0);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
      }
      if (((uVar9 & 0x1000000) == 0) || (piVar2[0xb4] == 0)) {
        piVar4 = (int *)FUN_000172a4(piVar2,1);
        if ((int)piVar4 < 1) {
LAB_0001775c:
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        }
        else {
          if ((piVar2[0x52] != 2) && (piVar4 = (int *)mmc_sd_switch_hs(piVar2), (int)piVar4 < 1)) {
            FUN_000172a4(piVar2,0);
            goto LAB_0001775c;
          }
          mmc_set_timing(*piVar2,2);
        }
        if (*(byte *)(*piVar2 + 0x1a2) - 1 < 2) {
          uVar9 = 50000000;
        }
        else {
          uVar9 = piVar2[0xbd];
        }
        if ((piVar2[0x52] == 3) && (uVar10 = mmc_sd_get_max_clock(piVar2), uVar10 <= uVar9)) {
          uVar9 = uVar10;
        }
        mmc_set_clock(param_1,uVar9);
        piVar4 = (int *)FUN_00017244(piVar2);
      }
      else {
        if (*(char *)((int)piVar2 + 0x2b9) == '\0') goto LAB_00017654;
        if (*(int *)(*piVar2 + 0x174) << 0x1f < 0) {
          FUN_00017244(piVar2);
        }
        piVar2[0xcb] = 0;
        uVar9 = mmc_select_drive_strength(piVar2,piVar2[0xb3],piVar2[0xb5] | 1,local_2c);
        if (uVar9 == 0) {
LAB_000177c8:
          if (local_2c[0] != 0) {
            mmc_set_driver_type(*piVar2);
          }
        }
        else {
          iVar7 = mmc_io_rw_direct(piVar2,0,0,0x15,0,&local_31);
          if (iVar7 == 0) {
            if (uVar9 < 4) {
              uVar10 = uVar9 << 4;
            }
            if (uVar9 < 4) {
              uVar10 = uVar10 & 0xff;
            }
            uVar10 = local_31 & 0xcf | uVar10;
            local_31 = (byte)uVar10;
            iVar7 = mmc_io_rw_direct(piVar2,1,0,0x15,uVar10,0);
            if (iVar7 == 0) {
              piVar2[0xcb] = uVar9;
              goto LAB_000177c8;
            }
          }
        }
        iVar7 = *piVar2;
        uVar9 = *(uint *)(iVar7 + 0x174);
        if ((uVar9 & 0xf8000) != 0) {
          if (((int)(uVar9 << 0xd) < 0) && (piVar2[0xb4] << 0x1c < 0)) {
            uVar8 = 6;
            uVar9 = 6;
            piVar2[0xb3] = 208000000;
            piVar2[0xc9] = 3;
          }
          else if (((int)(uVar9 << 0xc) < 0) && (piVar2[0xb4] << 0x1b < 0)) {
            uVar8 = 7;
            uVar9 = 8;
            piVar2[0xc9] = 4;
            piVar2[0xb3] = 50000000;
          }
          else if (((uVar9 & 0x60000) == 0) || (-1 < piVar2[0xb4] << 0x1d)) {
            if (((uVar9 & 0x70000) == 0) || (-1 < piVar2[0xb4] << 0x1e)) {
              if (((uVar9 & 0x78000) == 0) || ((piVar2[0xb4] & 1U) == 0)) {
                uVar9 = 0;
                uVar8 = 3;
              }
              else {
                uVar9 = 0;
                uVar8 = 3;
                piVar2[0xc9] = 0;
                piVar2[0xb3] = 25000000;
              }
            }
            else {
              uVar8 = 4;
              uVar9 = 2;
              piVar2[0xc9] = 1;
              piVar2[0xb3] = 50000000;
            }
          }
          else {
            uVar8 = 5;
            uVar9 = 4;
            piVar2[0xc9] = 2;
            piVar2[0xb3] = 100000000;
          }
          piVar4 = (int *)mmc_io_rw_direct(piVar2,0,0,0x13,0,local_2c);
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
          uVar10 = local_2c[0] & 0xf1 | uVar9;
          local_2c[0] = CONCAT31(local_2c[0]._1_3_,(char)uVar10);
          piVar4 = (int *)mmc_io_rw_direct(piVar2,1,0,0x13,uVar10,0);
          if (piVar4 != (int *)0x0) goto joined_r0x00017764;
          if (uVar9 != 0) {
            mmc_set_timing(*piVar2,uVar8);
            mmc_set_clock(*piVar2,piVar2[0xb3]);
          }
          iVar7 = *piVar2;
        }
        if ((*(int *)(iVar7 + 0x174) << 0x1b < 0) || (1 < *(byte *)(iVar7 + 0x1a2) - 5))
        goto LAB_00017654;
        piVar4 = (int *)mmc_execute_tuning(piVar2);
      }
      if (piVar4 == (int *)0x0) {
LAB_00017654:
        if (param_3 == (int *)0x0) {
          *(int **)(param_1 + 0x1dc) = piVar2;
          return (int *)0x0;
        }
        return (int *)0x0;
      }
joined_r0x00017764:
      if (param_3 == (int *)0x0) {
        mmc_remove_card(piVar2);
        return piVar4;
      }
      return piVar4;
    }
    if (-1 < (int)((uVar9 & local_30) << 7)) {
LAB_00017614:
      uVar9 = 0;
LAB_00017618:
      iVar7 = *(int *)(param_1 + 0x174);
      if (iVar7 << 0x1b < 0) {
        if (param_3 == (int *)0x0) {
LAB_00017736:
          if (piVar2[0x52] == 3) {
            piVar4 = (int *)mmc_sd_get_csd(param_1,piVar2);
            if (piVar4 != (int *)0x0) {
              return piVar4;
            }
            mmc_decode_cid(piVar2);
          }
          iVar7 = *(int *)(param_1 + 0x174);
        }
      }
      else {
        piVar4 = (int *)mmc_send_relative_addr(param_1,piVar2 + 0x51);
        if (piVar4 != (int *)0x0) goto joined_r0x00017764;
        if (param_3 == (int *)0x0) goto LAB_00017736;
        param_3[0x51] = piVar2[0x51];
        iVar7 = *(int *)(param_1 + 0x174);
      }
      if ((-1 < iVar7 << 0x1b) && (piVar4 = (int *)mmc_select_card(piVar2), piVar4 != (int *)0x0))
      goto joined_r0x00017764;
      goto LAB_0001746e;
    }
    iVar3 = mmc_set_signal_voltage(param_1,1,param_2);
    if (iVar3 != -0xb) {
      if (iVar3 != 0) goto LAB_00017614;
      goto LAB_00017618;
    }
    sdio_reset(param_1);
    mmc_go_idle(param_1);
    mmc_send_if_cond(param_1,*(undefined4 *)(param_1 + 0x158));
    mmc_remove_card(piVar2);
    iVar7 = iVar7 + -1;
    if (iVar7 == 0) {
      iVar3 = *(int *)(param_1 + 0x34);
      if (iVar3 == 0) {
        iVar3 = *(int *)(param_1 + 0x10);
      }
      uVar9 = uVar9 & 0xfeffffff;
      printk(&_LC2,iVar3);
    }
LAB_000173f8:
    piVar2 = (int *)mmc_send_io_op_cond(param_1,uVar9,&local_30);
    if (piVar2 != (int *)0x0) {
      return piVar2;
    }
  } while( true );
}
