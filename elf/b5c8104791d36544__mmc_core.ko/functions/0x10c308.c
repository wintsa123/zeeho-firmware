// 功能：功能未能确认；可见对 _mcount、mmc_sd_get_cid 的调用。
// rea decompile_all
// name: FUN_0010c308
// address: 0x10c308
// body: available
// range: 0x10c308-0x10c3db inclusive
// range: 0x10c3e0-0x10c4c3 inclusive
// range: 0x10c4c8-0x10c54b inclusive
// range: 0x10c550-0x10c553 inclusive
// range: 0x10c558-0x10c6eb inclusive
// range: 0x10c6f0-0x10c723 inclusive
// range: 0x10c728-0x10c937 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3f4fb2cb552ea6881b91cd44dae944ab6660163563ba41829b8a49cb0f26c4de
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * FUN_0010c308(long param_1,undefined4 param_2,long *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  code *pcVar10;
  long *plVar11;
  byte bVar12;
  undefined8 uVar13;
  uint local_18;
  int local_14;
  long local_10;
  long lStack_8;
  
  _mcount();
  local_18 = 0;
  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0x10c54c);
    (*pcVar10)();
  }
  if ((*(byte *)(param_1 + 0x350) >> 1 & 1) == 0) {
                    /* WARNING: Does not return */
    pcVar10 = (code *)SoftwareBreakpoint(0x800,0x10c554);
    (*pcVar10)();
  }
  plVar6 = (long *)mmc_sd_get_cid(param_1,param_2,&local_10,&local_18);
  if ((int)plVar6 != 0) {
    return plVar6;
  }
  if (param_3 == (long *)0x0) {
    plVar6 = (long *)mmc_alloc_card(param_1,sd_type);
    if ((long *)0xfffffffffffff000 < plVar6) {
      return plVar6;
    }
    *(undefined4 *)(plVar6 + 0x57) = param_2;
    *(undefined4 *)(plVar6 + 0x58) = 1;
    plVar6[0x5c] = local_10;
    plVar6[0x5d] = lStack_8;
  }
  else {
    iVar3 = memcmp(&local_10,param_3 + 0x5c,0x10);
    if (iVar3 != 0) {
      return (long *)0xfffffffe;
    }
    plVar6 = param_3;
  }
  pcVar10 = *(code **)(*(long *)(param_1 + 0x2c0) + 0x38);
  if (pcVar10 != (code *)0x0) {
    (*pcVar10)(param_1,plVar6);
  }
  if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
    uVar4 = mmc_send_relative_addr(param_1,(long)plVar6 + 700);
    plVar11 = (long *)(ulong)uVar4;
    if (uVar4 == 0) goto LAB_0010c394;
  }
  else {
LAB_0010c394:
    if (param_3 == (long *)0x0) {
      uVar4 = mmc_sd_get_csd(param_1,plVar6);
      plVar11 = (long *)(ulong)uVar4;
      if (uVar4 != 0) goto LAB_0010c560;
      mmc_decode_cid(plVar6);
    }
    if (((*(byte *)((long)plVar6 + 0x38c) >> 4 & 1) != 0) && (*(int *)(param_1 + 0x500) != 0)) {
      mmc_set_dsr(param_1);
    }
    if ((*(uint *)(param_1 + 0x314) >> 4 & 1) == 0) {
      uVar4 = mmc_select_card(plVar6);
      plVar11 = (long *)(ulong)uVar4;
      if (uVar4 != 0) goto LAB_0010c3c0;
    }
    uVar4 = mmc_sd_setup_card(param_1,plVar6,param_3 != (long *)0x0);
    plVar11 = (long *)(ulong)uVar4;
    if (uVar4 != 0) goto LAB_0010c3c0;
    if ((local_18 >> 0x18 & 1) == 0) {
      uVar4 = mmc_sd_switch_hs(plVar6);
      plVar11 = (long *)(ulong)uVar4;
      if ((int)uVar4 < 1) {
        if (uVar4 != 0) goto LAB_0010c3c0;
      }
      else {
        mmc_set_timing(*plVar6,2);
      }
      if ((byte)(*(char *)(*plVar6 + 0x34a) - 1U) < 2) {
        uVar1 = (undefined4)plVar6[0x88];
      }
      else {
        uVar1 = (undefined4)plVar6[0x6f];
      }
      mmc_set_clock(param_1,uVar1);
      if (((*(uint *)(param_1 + 0x314) & 1) == 0) ||
         ((*(byte *)((long)plVar6 + 0x432) >> 2 & 1) == 0)) goto LAB_0010c53c;
      uVar4 = mmc_app_set_bus_width(plVar6,2);
      plVar11 = (long *)(ulong)uVar4;
      if (uVar4 == 0) {
        mmc_set_bus_width(param_1,2);
        goto LAB_0010c53c;
      }
      goto LAB_0010c3c0;
    }
    if ((*(char *)((long)plVar6 + 0x431) == '\0') ||
       ((*(ushort *)((long)plVar6 + 0x366) >> 10 & 1) == 0)) goto LAB_0010c53c;
    lVar7 = kmem_cache_alloc_trace(_DAT_0011b520,0x24000c0,0x40);
    lVar8 = *plVar6;
    if (lVar7 == 0) {
      lVar7 = *(long *)(lVar8 + 0x58);
      if (lVar7 == 0) {
        lVar7 = *(long *)(lVar8 + 0x18);
      }
      plVar11 = (long *)0xfffffff4;
      printk(&DAT_00117548,lVar7);
      goto LAB_0010c3c0;
    }
    uVar4 = *(uint *)(lVar8 + 0x314);
    if (((uVar4 & 1) == 0) || ((*(byte *)((long)plVar6 + 0x432) >> 2 & 1) == 0)) {
LAB_0010c448:
      if ((uVar4 & 0xf8000) == 0) {
LAB_0010c498:
        *(undefined4 *)(plVar6 + 0x99) = 0;
      }
      else if (((uVar4 >> 0x12 & 1) == 0) || ((*(uint *)(plVar6 + 0x89) >> 3 & 1) == 0)) {
        if (((uVar4 >> 0x13 & 1) == 0) || ((*(uint *)(plVar6 + 0x89) >> 4 & 1) == 0)) {
          if (((uVar4 & 0x60000) == 0) || ((*(uint *)(plVar6 + 0x89) >> 2 & 1) == 0)) {
            if (((uVar4 & 0x70000) == 0) || ((*(uint *)(plVar6 + 0x89) >> 1 & 1) == 0)) {
              if (((uVar4 & 0x78000) != 0) && ((*(uint *)(plVar6 + 0x89) & 1) != 0))
              goto LAB_0010c498;
            }
            else {
              *(undefined4 *)(plVar6 + 0x99) = 1;
            }
          }
          else {
            *(undefined4 *)(plVar6 + 0x99) = 2;
          }
        }
        else {
          *(undefined4 *)(plVar6 + 0x99) = 4;
        }
      }
      else {
        *(undefined4 *)(plVar6 + 0x99) = 3;
      }
      *(undefined4 *)(plVar6 + 0x9a) = 0;
      uVar4 = mmc_select_drive_strength
                        (plVar6,*(undefined4 *)((long)plVar6 + 0x444),
                         *(uint *)((long)plVar6 + 0x44c) | 1,&local_14);
      if (uVar4 == 0) {
LAB_0010c5a4:
        if (local_14 != 0) {
          mmc_set_driver_type(*plVar6);
        }
      }
      else {
        uVar5 = mmc_sd_switch(plVar6,1,2,uVar4,lVar7);
        plVar11 = (long *)(ulong)uVar5;
        if (uVar5 != 0) goto LAB_0010c750;
        if (uVar4 == (*(byte *)(lVar7 + 0xf) & 0xf)) {
          *(uint *)(plVar6 + 0x9a) = uVar4;
          goto LAB_0010c5a4;
        }
        lVar8 = *(long *)(*plVar6 + 0x58);
        if (lVar8 == 0) {
          lVar8 = *(long *)(*plVar6 + 0x18);
        }
        printk(&DAT_001177b0,lVar8);
      }
      iVar3 = (int)plVar6[0x99];
      if (iVar3 - 2U < 3) {
        lVar8 = *plVar6;
        iVar2 = 1 << (ulong)(*(ushort *)(lVar8 + 0x344) & 0x1f);
        uVar4 = *(uint *)(lVar8 + 0x30c);
        if (iVar2 != 0x40000) {
          if (iVar2 < 0x40001) {
            if (iVar2 == 0x80) {
              uVar4 = *(uint *)(lVar8 + 0x310);
            }
            else if (iVar2 != 0x20000) goto LAB_0010c5fc;
          }
          else {
            if ((iVar2 != 0x100000) && (iVar2 != 0x200000)) goto LAB_0010c5fc;
            uVar4 = *(uint *)(lVar8 + 0x308);
          }
        }
        if (uVar4 < 800) {
          if (599 < uVar4) {
            uVar4 = *(uint *)(plVar6 + 0x8a);
            goto LAB_0010c840;
          }
          if (399 < uVar4) {
            uVar4 = *(uint *)(plVar6 + 0x8a);
            goto LAB_0010c87c;
          }
          if (uVar4 < 200) goto LAB_0010c5fc;
          uVar4 = *(uint *)(plVar6 + 0x8a);
LAB_0010c86c:
          if ((uVar4 & 1) == 0) goto LAB_0010c5fc;
          bVar12 = 0;
        }
        else {
          uVar4 = *(uint *)(plVar6 + 0x8a);
          if ((uVar4 >> 3 & 1) == 0) {
LAB_0010c840:
            if ((uVar4 >> 2 & 1) == 0) {
LAB_0010c87c:
              if ((uVar4 >> 1 & 1) == 0) goto LAB_0010c86c;
              bVar12 = 1;
            }
            else {
              bVar12 = 2;
            }
          }
          else {
            bVar12 = 3;
          }
        }
        uVar4 = mmc_sd_switch(plVar6,1,3,bVar12,lVar7);
        plVar11 = (long *)(ulong)uVar4;
        if (uVar4 != 0) goto LAB_0010c750;
        if (bVar12 == *(byte *)(lVar7 + 0xf) >> 4) {
          iVar3 = (int)plVar6[0x99];
        }
        else {
          lVar8 = *(long *)(*plVar6 + 0x58);
          if (lVar8 == 0) {
            lVar8 = *(long *)(*plVar6 + 0x18);
          }
          printk(&DAT_001177d8,lVar8);
          iVar3 = (int)plVar6[0x99];
        }
      }
LAB_0010c5fc:
      switch(iVar3) {
      case 0:
        uVar13 = 3;
        *(undefined4 *)((long)plVar6 + 0x444) = 25000000;
        break;
      case 1:
        uVar13 = 4;
        *(undefined4 *)((long)plVar6 + 0x444) = 50000000;
        break;
      case 2:
        uVar13 = 5;
        *(undefined4 *)((long)plVar6 + 0x444) = 100000000;
        break;
      case 3:
        uVar13 = 6;
        *(undefined4 *)((long)plVar6 + 0x444) = 208000000;
        break;
      case 4:
        uVar13 = 7;
        *(undefined4 *)((long)plVar6 + 0x444) = 50000000;
        break;
      default:
        goto switchD_0010c614_default;
      }
      uVar4 = mmc_sd_switch(plVar6,1,0,iVar3,lVar7);
      plVar11 = (long *)(ulong)uVar4;
      if (uVar4 == 0) {
        lVar8 = *plVar6;
        if ((*(byte *)(lVar7 + 0x10) & 0xf) == *(uint *)(plVar6 + 0x99)) {
          mmc_set_timing(lVar8,uVar13);
          mmc_set_clock(*plVar6,*(undefined4 *)((long)plVar6 + 0x444));
        }
        else {
          lVar9 = *(long *)(lVar8 + 0x58);
          if (lVar9 == 0) {
            lVar9 = *(long *)(lVar8 + 0x18);
          }
          printk(&DAT_00117800,lVar9);
        }
switchD_0010c614_default:
        if (((*(uint *)(*plVar6 + 0x314) >> 4 & 1) == 0) &&
           ((byte)(*(char *)(*plVar6 + 0x34a) - 5U) < 3)) {
          uVar4 = mmc_execute_tuning(plVar6);
          plVar11 = (long *)(ulong)uVar4;
          if (uVar4 != 0) {
            lVar8 = *plVar6;
            if (*(char *)(lVar8 + 0x34a) != '\a') goto LAB_0010c750;
            lVar9 = *(long *)(lVar8 + 0x58);
            if (lVar9 == 0) {
              lVar9 = *(long *)(lVar8 + 0x18);
            }
            printk(&DAT_00117828,lVar9);
          }
        }
        kfree(lVar7);
LAB_0010c53c:
        *(long **)(param_1 + 0x3a0) = plVar6;
        return (long *)0x0;
      }
    }
    else {
      uVar4 = mmc_app_set_bus_width(plVar6,2);
      plVar11 = (long *)(ulong)uVar4;
      if (uVar4 == 0) {
        mmc_set_bus_width(*plVar6,2);
        uVar4 = *(uint *)(*plVar6 + 0x314);
        goto LAB_0010c448;
      }
    }
LAB_0010c750:
    kfree(lVar7);
  }
LAB_0010c3c0:
  if (param_3 != (long *)0x0) {
    return plVar11;
  }
LAB_0010c560:
  mmc_remove_card(plVar6);
  return plVar11;
}

