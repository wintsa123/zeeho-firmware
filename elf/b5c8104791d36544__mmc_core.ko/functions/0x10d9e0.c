// 功能：功能未能确认；可见对 _mcount、mmc_spi_set_crc 的调用。
// rea decompile_all
// name: FUN_0010d9e0
// address: 0x10d9e0
// body: available
// range: 0x10d9e0-0x10db1b inclusive
// range: 0x10db20-0x10db9b inclusive
// range: 0x10dba0-0x10dba3 inclusive
// range: 0x10dba8-0x10dbab inclusive
// range: 0x10dbb0-0x10dbe3 inclusive
// range: 0x10dbe8-0x10de0b inclusive
// range: 0x10de10-0x10de3b inclusive
// range: 0x10de40-0x10e033 inclusive
// range: 0x10e038-0x10e06b inclusive
// range: 0x10e070-0x10e1cb inclusive
// range: 0x10e1d0-0x10e387 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

ulong FUN_0010d9e0(long param_1,uint param_2,long *param_3,int param_4)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long *plVar7;
  long lVar8;
  code *pcVar9;
  ulong uVar10;
  undefined8 uVar11;
  byte bVar12;
  byte local_9;
  uint local_8;
  uint local_4;
  
  _mcount();
  local_8 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0x10dba4);
    (*pcVar9)();
  }
  if ((*(byte *)(param_1 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar9 = (code *)SoftwareBreakpoint(0x800,0x10dbac);
    (*pcVar9)();
  }
  iVar5 = 10;
  uVar4 = param_2 | 0x1000000;
  if ((*(uint *)(param_1 + 0x314) & 0xf8000) == 0) {
    uVar4 = param_2;
  }
  if (param_4 == 0) goto LAB_0010db00;
  do {
    if (((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) &&
       (uVar2 = mmc_spi_set_crc(param_1,use_spi_crc), uVar2 != 0)) break;
    plVar7 = (long *)mmc_alloc_card(param_1,0);
    if ((long *)0xfffffffffffff000 < plVar7) {
      return (ulong)plVar7 & 0xffffffff;
    }
    if ((local_8 >> 0x1b & 1) == 0) {
LAB_0010da7c:
      *(undefined4 *)(plVar7 + 0x58) = 2;
      if ((param_3 != (long *)0x0) && ((int)param_3[0x58] != 2)) {
LAB_0010db68:
        mmc_remove_card(plVar7);
        return 0xfffffffe;
      }
    }
    else {
      iVar3 = mmc_sd_get_cid(param_1,uVar4 & local_8,plVar7 + 0x5c,0);
      if (iVar3 != 0) goto LAB_0010da7c;
      *(undefined4 *)(plVar7 + 0x58) = 3;
      if ((param_3 != (long *)0x0) &&
         (((int)param_3[0x58] != 3 ||
          (iVar3 = memcmp(plVar7 + 0x5c,param_3 + 0x5c,0x10), iVar3 != 0)))) goto LAB_0010db68;
    }
    pcVar9 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x38);
    if (pcVar9 != (code *)0x0) {
      (*pcVar9)(param_1,plVar7);
    }
    if (param_4 != 0) {
      uVar6 = 0;
      if (param_3 == (long *)0x0) {
LAB_0010df04:
        if ((int)plVar7[0x58] == 3) {
LAB_0010df2c:
          uVar2 = mmc_sd_get_csd(param_1,plVar7);
          if (uVar2 != 0) {
            return (ulong)(uint)uVar2;
          }
          mmc_decode_cid(plVar7);
        }
        if (param_4 == 0) {
LAB_0010df14:
          uVar4 = *(uint *)(param_1 + 0x314);
joined_r0x0010defc:
          if ((uVar4 >> 4 & 1) == 0) goto LAB_0010de24;
        }
      }
LAB_0010dbb8:
      if ((*(uint *)(plVar7 + 0x59) >> 2 & 1) != 0) {
        mmc_set_clock(param_1,*(undefined4 *)((long)plVar7 + 0x46c));
        if ((*(byte *)(plVar7 + 0x8c) >> 4 & 1) != 0) {
          mmc_set_timing(*plVar7,2);
        }
        goto LAB_0010dbd4;
      }
      uVar2 = mmc_io_rw_direct(plVar7,0,0,0,0,&local_9);
      uVar10 = (ulong)(uint)uVar2;
      if (uVar2 != 0) goto joined_r0x0010e064;
      bVar1 = local_9 & 0xf;
      bVar12 = local_9 & 0xf;
      if (3 < bVar12) {
        lVar8 = *(long *)(*plVar7 + 0x58);
        if (lVar8 == 0) {
          lVar8 = *(long *)(*plVar7 + 0x18);
        }
        uVar10 = 0xffffffea;
        printk(&DAT_001179a0,lVar8,bVar12);
        goto joined_r0x0010e064;
      }
      *(uint *)(plVar7 + 0x8b) = (uint)(local_9 >> 4);
      uVar2 = mmc_io_rw_direct(plVar7,0,0,8,0,&local_9);
      uVar10 = (ulong)(uint)uVar2;
      if (uVar2 != 0) goto joined_r0x0010e064;
      if ((local_9 >> 1 & 1) != 0) {
        *(byte *)(plVar7 + 0x8c) = *(byte *)(plVar7 + 0x8c) | 1;
      }
      if ((local_9 >> 6 & 1) != 0) {
        *(byte *)(plVar7 + 0x8c) = *(byte *)(plVar7 + 0x8c) | 2;
      }
      if ((char)local_9 < '\0') {
        *(byte *)(plVar7 + 0x8c) = *(byte *)(plVar7 + 0x8c) | 4;
      }
      if (bVar1 != 0) {
        uVar2 = mmc_io_rw_direct(plVar7,0,0,0x12,0,&local_9);
        uVar10 = (ulong)(uint)uVar2;
        if (uVar2 != 0) goto joined_r0x0010e064;
        if ((local_9 & 1) != 0) {
          *(byte *)(plVar7 + 0x8c) = *(byte *)(plVar7 + 0x8c) | 8;
        }
        if (bVar12 != 1) {
          uVar2 = mmc_io_rw_direct(plVar7,0,0,0x13,0,&local_4);
          uVar10 = (ulong)(uint)uVar2;
          if (uVar2 != 0) goto joined_r0x0010e064;
          *(undefined1 *)((long)plVar7 + 0x431) = 0;
          *(undefined4 *)(plVar7 + 0x89) = 0;
          *(undefined4 *)((long)plVar7 + 0x44c) = 0;
          if ((uVar6 & 0x1000000) != 0 && 2 < bVar12) {
            *(undefined1 *)((long)plVar7 + 0x431) = 1;
            uVar2 = mmc_io_rw_direct(plVar7,0,0,0x14,0,&local_9);
            uVar10 = (ulong)(uint)uVar2;
            if (uVar2 != 0) goto joined_r0x0010e064;
            if ((*(uint *)(*plVar7 + 0x314) & 0xf8000) != 0) {
              if ((local_9 >> 2 & 1) != 0) {
                *(uint *)(plVar7 + 0x89) = *(uint *)(plVar7 + 0x89) | 0x10;
              }
              if ((local_9 & 1) != 0) {
                *(uint *)(plVar7 + 0x89) = *(uint *)(plVar7 + 0x89) | 4;
              }
              if ((local_9 >> 1 & 1) != 0) {
                *(uint *)(plVar7 + 0x89) = *(uint *)(plVar7 + 0x89) | 8;
              }
            }
            uVar2 = mmc_io_rw_direct(plVar7,0,0,0x15,0,&local_9);
            uVar10 = (ulong)(uint)uVar2;
            if (uVar2 != 0) goto joined_r0x0010e064;
            if ((local_9 & 1) != 0) {
              *(uint *)((long)plVar7 + 0x44c) = *(uint *)((long)plVar7 + 0x44c) | 2;
            }
            if ((local_9 >> 1 & 1) != 0) {
              *(uint *)((long)plVar7 + 0x44c) = *(uint *)((long)plVar7 + 0x44c) | 4;
            }
            if ((local_9 >> 2 & 1) != 0) {
              *(uint *)((long)plVar7 + 0x44c) = *(uint *)((long)plVar7 + 0x44c) | 8;
            }
            if ((int)plVar7[0x89] != 0) goto LAB_0010dd14;
          }
          if ((local_4 & 1) == 0) {
            *(byte *)(plVar7 + 0x8c) = *(byte *)(plVar7 + 0x8c) & 0xef;
            *(undefined4 *)(plVar7 + 0x88) = 25000000;
          }
          else {
            *(byte *)(plVar7 + 0x8c) = *(byte *)(plVar7 + 0x8c) | 0x10;
            *(undefined4 *)(plVar7 + 0x88) = 50000000;
          }
        }
      }
LAB_0010dd14:
      uVar2 = sdio_read_common_cis(plVar7);
      uVar10 = (ulong)(uint)uVar2;
      if (uVar2 != 0) goto joined_r0x0010e064;
      if (param_3 != (long *)0x0) {
        iVar5 = *(int *)((long)plVar7 + 0x464);
        iVar3 = *(int *)((long)param_3 + 0x464);
        mmc_remove_card(plVar7);
        if (iVar5 != iVar3) {
          return 0xfffffffe;
        }
        plVar7 = param_3;
      }
      *(uint *)(plVar7 + 0x57) = param_2;
      mmc_fixup_device(plVar7,0);
      if ((int)plVar7[0x58] == 3) {
        iVar5 = mmc_sd_setup_card(param_1,plVar7,param_3 != (long *)0x0);
        if (iVar5 == 0) {
          plVar7[0xc] = (long)sd_type;
        }
        else {
          mmc_go_idle(param_1);
          if ((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) {
            mmc_spi_set_crc(param_1,use_spi_crc);
          }
          *(undefined4 *)(plVar7 + 0x58) = 2;
        }
      }
      if ((*(uint *)(plVar7 + 0x59) >> 5 & 1) != 0) {
        uVar2 = mmc_io_rw_direct(plVar7,0,0,7,0,&local_4);
        uVar10 = (ulong)(uint)uVar2;
        if (uVar2 != 0) goto joined_r0x0010e064;
        bVar12 = (byte)local_4 | 0x80;
        local_4 = local_4 | 0x80;
        uVar2 = mmc_io_rw_direct(plVar7,1,0,7,bVar12,0);
        uVar10 = (ulong)(uint)uVar2;
        if (uVar2 != 0) goto joined_r0x0010e064;
      }
      if (((uVar6 >> 0x18 & 1) == 0) || ((int)plVar7[0x89] == 0)) {
        uVar4 = FUN_0010d920(plVar7,1);
        if ((int)uVar4 < 1) {
LAB_0010e060:
          uVar10 = (ulong)uVar4;
          if (uVar4 != 0) goto joined_r0x0010e064;
        }
        else {
          if (((int)plVar7[0x58] != 2) && (uVar4 = mmc_sd_switch_hs(plVar7), (int)uVar4 < 1)) {
            FUN_0010d920(plVar7,0);
            goto LAB_0010e060;
          }
          mmc_set_timing(*plVar7,2);
        }
        if ((byte)(*(char *)(*plVar7 + 0x34a) - 1U) < 2) {
          uVar4 = 50000000;
        }
        else {
          uVar4 = *(uint *)((long)plVar7 + 0x46c);
        }
        if ((int)plVar7[0x58] == 3) {
          uVar6 = mmc_sd_get_max_clock(plVar7);
          if (uVar6 < uVar4) {
            uVar4 = uVar6;
          }
        }
        mmc_set_clock(param_1,uVar4);
        iVar5 = FUN_0010d868(plVar7);
      }
      else {
        if (*(char *)((long)plVar7 + 0x431) == '\0') goto LAB_0010dbd4;
        if ((*(uint *)(*plVar7 + 0x314) & 1) != 0) {
          FUN_0010d868(plVar7);
        }
        *(undefined4 *)(plVar7 + 0x9a) = 0;
        uVar4 = mmc_select_drive_strength
                          (plVar7,*(undefined4 *)((long)plVar7 + 0x444),
                           *(uint *)((long)plVar7 + 0x44c) | 1,&local_4);
        if (uVar4 == 0) {
LAB_0010e0d4:
          if (local_4 != 0) {
            mmc_set_driver_type(*plVar7);
          }
        }
        else {
          iVar5 = mmc_io_rw_direct(plVar7,0,0,0x15,0,&local_9);
          if (iVar5 == 0) {
            bVar12 = 0;
            if (uVar4 < 4) {
              bVar12 = (&DAT_001145e0)[uVar4];
            }
            local_9 = local_9 & 0xcf | bVar12;
            iVar5 = mmc_io_rw_direct(plVar7,1,0,0x15,local_9,0);
            if (iVar5 == 0) {
              *(uint *)(plVar7 + 0x9a) = uVar4;
              goto LAB_0010e0d4;
            }
          }
        }
        lVar8 = *plVar7;
        uVar4 = *(uint *)(lVar8 + 0x314);
        if ((uVar4 & 0xf8000) != 0) {
          if (((uVar4 >> 0x12 & 1) == 0) || ((*(uint *)(plVar7 + 0x89) >> 3 & 1) == 0)) {
            if (((uVar4 >> 0x13 & 1) == 0) || ((*(uint *)(plVar7 + 0x89) >> 4 & 1) == 0)) {
              if (((uVar4 & 0x60000) == 0) || ((*(uint *)(plVar7 + 0x89) >> 2 & 1) == 0)) {
                if (((uVar4 & 0x70000) == 0) || ((*(uint *)(plVar7 + 0x89) >> 1 & 1) == 0)) {
                  if (((uVar4 & 0x78000) == 0) || ((*(uint *)(plVar7 + 0x89) & 1) == 0)) {
                    uVar11 = 3;
                    bVar12 = 0;
                  }
                  else {
                    uVar11 = 3;
                    bVar12 = 0;
                    *(undefined4 *)(plVar7 + 0x99) = 0;
                    *(undefined4 *)((long)plVar7 + 0x444) = 25000000;
                  }
                }
                else {
                  uVar11 = 4;
                  bVar12 = 2;
                  *(undefined4 *)(plVar7 + 0x99) = 1;
                  *(undefined4 *)((long)plVar7 + 0x444) = 50000000;
                }
              }
              else {
                uVar11 = 5;
                bVar12 = 4;
                *(undefined4 *)(plVar7 + 0x99) = 2;
                *(undefined4 *)((long)plVar7 + 0x444) = 100000000;
              }
            }
            else {
              uVar11 = 7;
              bVar12 = 8;
              *(undefined4 *)(plVar7 + 0x99) = 4;
              *(undefined4 *)((long)plVar7 + 0x444) = 50000000;
            }
          }
          else {
            uVar11 = 6;
            bVar12 = 6;
            *(undefined4 *)(plVar7 + 0x99) = 3;
            *(undefined4 *)((long)plVar7 + 0x444) = 208000000;
          }
          uVar2 = mmc_io_rw_direct(plVar7,0,0,0x13,0,&local_4);
          uVar10 = (ulong)(uint)uVar2;
          if (uVar2 != 0) goto joined_r0x0010e064;
          bVar1 = (byte)local_4 & 0xf1 | bVar12;
          local_4 = CONCAT31(local_4._1_3_,bVar1);
          uVar2 = mmc_io_rw_direct(plVar7,1,0,0x13,bVar1,0);
          uVar10 = (ulong)(uint)uVar2;
          if (uVar2 != 0) goto joined_r0x0010e064;
          if (bVar12 != 0) {
            mmc_set_timing(*plVar7,uVar11);
            mmc_set_clock(*plVar7,*(undefined4 *)((long)plVar7 + 0x444));
          }
          lVar8 = *plVar7;
        }
        if (((*(uint *)(lVar8 + 0x314) >> 4 & 1) != 0) ||
           (1 < (byte)(*(char *)(lVar8 + 0x34a) - 5U))) goto LAB_0010dbd4;
        iVar5 = mmc_execute_tuning(plVar7);
      }
      uVar10 = (ulong)(uint)iVar5;
      if (iVar5 == 0) {
LAB_0010dbd4:
        if (param_3 == (long *)0x0) {
          *(long **)(param_1 + 0x3a0) = plVar7;
          return 0;
        }
        return 0;
      }
joined_r0x0010e064:
      if (param_3 == (long *)0x0) {
        mmc_remove_card(plVar7);
        return uVar10;
      }
      return uVar10;
    }
    if ((local_8 & 0x1000000 & uVar4) == 0) {
      uVar6 = 0;
LAB_0010de14:
      if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
        uVar2 = mmc_send_relative_addr(param_1,(long)plVar7 + 700);
        uVar10 = (ulong)(uint)uVar2;
        if (uVar2 != 0) goto joined_r0x0010e064;
        if (param_3 == (long *)0x0) {
          if ((int)plVar7[0x58] == 3) goto LAB_0010df2c;
          goto LAB_0010df14;
        }
        *(undefined4 *)((long)param_3 + 700) = *(undefined4 *)((long)plVar7 + 700);
        uVar4 = *(uint *)(param_1 + 0x314);
        goto joined_r0x0010defc;
      }
      if (param_3 == (long *)0x0) goto LAB_0010df04;
      if ((*(uint *)(param_1 + 0x314) >> 4 & 1) != 0) goto LAB_0010dbb8;
LAB_0010de24:
      uVar2 = mmc_select_card(plVar7);
      uVar10 = (ulong)(uint)uVar2;
      if (uVar2 != 0) goto joined_r0x0010e064;
      goto LAB_0010dbb8;
    }
    iVar3 = mmc_set_signal_voltage(param_1,1,param_2);
    if (iVar3 != -0xb) {
      uVar6 = 0;
      if (iVar3 == 0) {
        uVar6 = uVar4;
      }
      goto LAB_0010de14;
    }
    sdio_reset(param_1);
    mmc_go_idle(param_1);
    mmc_send_if_cond(param_1,*(undefined4 *)(param_1 + 0x2dc));
    mmc_remove_card(plVar7);
    iVar5 = iVar5 + -1;
    if (iVar5 == 0) {
      lVar8 = *(long *)(param_1 + 0x58);
      if (lVar8 == 0) {
        lVar8 = *(long *)(param_1 + 0x18);
      }
      uVar4 = uVar4 & 0xfeffffff;
      printk(&DAT_00117980,lVar8);
    }
LAB_0010db00:
    uVar2 = mmc_send_io_op_cond(param_1,uVar4,&local_8);
  } while (uVar2 == 0);
  return (ulong)(uint)uVar2;
}

