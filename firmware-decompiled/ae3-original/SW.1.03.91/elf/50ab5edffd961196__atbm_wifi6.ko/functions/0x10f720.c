// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_sta_rx_queued_mgmt
// address: 0x10f720
// body: available
// range: 0x10f720-0x10f7fb inclusive
// range: 0x10f800-0x10f8ff inclusive
// range: 0x10f904-0x10fa0b inclusive
// range: 0x10fa18-0x10fae3 inclusive
// range: 0x10fae8-0x10fb03 inclusive
// range: 0x10fb08-0x10fb6b inclusive
// range: 0x10fb70-0x10fc6f inclusive
// range: 0x10fc74-0x10fc77 inclusive
// range: 0x10fc80-0x10ff3f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ieee80211_sta_rx_queued_mgmt
               (long param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
               undefined8 param_6,undefined8 param_7,char *param_8)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined *puVar4;
  code *pcVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  uint uVar10;
  uint extraout_w8;
  uint uVar11;
  uint extraout_w9;
  undefined **ppuVar12;
  ushort *puVar13;
  ulong unaff_x26;
  void *unaff_x27;
  long unaff_x28;
  long local_20;
  char *local_18;
  
  _mcount();
  puVar13 = *(ushort **)(param_2 + 200);
  uVar11 = *puVar13 & 0xf0;
  ppuVar12 = (undefined **)(ulong)uVar11;
  if ((*puVar13 & 0xc) != 0) {
    printk(&DAT_002b6f20,atbm_log,param_1 + 0x180);
    return;
  }
  mutex_lock(param_1 + 0x58);
  mutex_lock(param_1 + 0x538);
  if (*(char *)(param_1 + 0x51d) != '\0') {
    FUN_0010c110();
    local_18 = param_8;
    uVar11 = extraout_w9;
    uVar10 = extraout_w8;
LAB_0010fb10:
    if (uVar11 == 0) {
      if (param_5 != 4 && uVar10 == 1) {
        FUN_0010b518(param_1,puVar13,unaff_x26);
        goto LAB_0010fb48;
      }
      *(undefined1 *)(unaff_x28 + 0x44) = 1;
      *(undefined1 *)(unaff_x28 + 0x46) = 1;
    }
    else {
      printk(&DAT_002b7000,*ppuVar12,param_1 + 0x180,puVar13 + 5,uVar11);
      *(undefined4 *)(param_1 + 0x17c) = 0;
      if (uVar11 == 0xd) {
        printk(&DAT_002b7030,*ppuVar12,local_18 + 0x168,uVar10,*(undefined2 *)(unaff_x28 + 0x18));
        puVar13[0xc] = *(ushort *)(unaff_x28 + 0x18);
      }
      *(undefined1 *)(unaff_x28 + 0x44) = 1;
LAB_0010fbc8:
      ieee80211_work_purge(param_1,unaff_x27,0x18,1);
      sta_info_destroy_addr(param_1,unaff_x27);
      FUN_0010af98(param_1,unaff_x28);
      del_timer_sync(param_1 + 0x480);
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      *(undefined8 *)(local_20 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x570) = 0;
      *(undefined4 *)(param_1 + 0x574) = 0;
    }
LAB_0010fb30:
    cfg80211_rx_mlme_mgmt(*(undefined8 *)(param_1 + 0x158),puVar13,unaff_x26);
    goto LAB_0010fb48;
  }
  *(undefined1 *)(param_1 + 0x51d) = 1;
  if (uVar11 == 0x80) {
    FUN_0010d000(param_1,puVar13,*(undefined4 *)(param_2 + 0x78),param_2 + 0x28);
  }
  else if (uVar11 < 0x81) {
    if (uVar11 != 0x30) {
      if (uVar11 == 0x50) {
        FUN_0010d5c8(param_1,param_2);
        uVar11 = *(uint *)(param_2 + 0x3c);
        goto joined_r0x0010f824;
      }
      if (uVar11 != 0x10) goto LAB_0010f7c4;
    }
    FUN_0010f3c8(param_1,puVar13,*(undefined4 *)(param_2 + 0x78));
  }
  else if (uVar11 == 0xb0) {
    unaff_x26 = (ulong)*(uint *)(param_2 + 0x78);
    local_20 = param_1 + 0x4f0;
    unaff_x28 = *(long *)(param_1 + 0x500);
    if ((unaff_x26 < 0x1e) || (DAT_002d0d44 != 0)) {
      ppuVar12 = &atbm_log;
    }
    else {
      ppuVar12 = &atbm_log;
      if (unaff_x28 == 0) {
        printk(&DAT_002b6f38,atbm_log,"ieee80211_rx_mgmt_auth");
      }
      else {
        if (*(uint *)(param_1 + 0x4f0) < 0xd) {
          pcVar9 = (&PTR_DAT_0017ee68)[*(uint *)(param_1 + 0x4f0)];
        }
        else {
          pcVar9 = "UNKOWN";
        }
        local_18 = "ieee80211_sdata_free_auth_data";
        unaff_x27 = (void *)(unaff_x28 + 0x1c);
        printk(&DAT_002b6f50,atbm_log,"ieee80211_rx_mgmt_auth",pcVar9,
               *(undefined1 *)(unaff_x28 + 0x44));
        iVar6 = memcmp(unaff_x27,puVar13 + 8,6);
        puVar4 = atbm_log;
        if (iVar6 == 0) {
          if (*(char *)(unaff_x28 + 0x44) == '\0') {
            uVar10 = (uint)puVar13[0xc];
            uVar1 = *(ushort *)(unaff_x28 + 0x18);
            uVar2 = puVar13[0xd];
            param_5 = (uint)uVar2;
            uVar3 = puVar13[0xe];
            uVar11 = (uint)uVar3;
            if (uVar1 == puVar13[0xc]) {
              if (uVar1 == 3) {
                if (*(ushort *)(unaff_x28 + 0x1a) <= uVar2 && uVar2 < 3) {
                  if (uVar3 != 0) {
                    if ((uVar3 != 0x4c) && ((uVar2 != 1 || (1 < (uVar11 - 0x7e & 0xffff))))) {
                      *(undefined1 *)(unaff_x28 + 0x44) = 1;
                      printk(&DAT_002b7078,puVar4,puVar13 + 5,uVar3);
                      goto LAB_0010fbc8;
                    }
                    printk(&DAT_002b7050,atbm_log,puVar13 + 5,uVar3);
                  }
                  iVar6 = FUN_0010ac90(param_1,(uVar2 != 1) + '\x02');
                  if (iVar6 == 0) {
                    if (*(int *)(param_1 + 0x570) == 3) {
                      *(undefined1 *)(unaff_x28 + 0x44) = 1;
                    }
                    *(undefined1 *)(unaff_x28 + 0x46) = 1;
                    goto LAB_0010fb30;
                  }
                  goto LAB_0010fb48;
                }
              }
              else if (*(ushort *)(unaff_x28 + 0x1a) == uVar2) {
                if ((2 < uVar1) && (uVar1 != 0x80)) {
                    /* WARNING: Does not return */
                  pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10fa0c);
                  (*pcVar5)();
                }
                goto LAB_0010fb10;
              }
              printk(&DAT_002b6fd0,atbm_log,param_1 + 0x180);
            }
          }
          else {
            printk(&DAT_002b6f98,atbm_log,param_1 + 0x180);
          }
        }
        else {
          printk(&DAT_002b6f70,atbm_log,"ieee80211_rx_mgmt_auth",unaff_x27,puVar13 + 8);
        }
      }
    }
LAB_0010fb48:
    printk(&DAT_002b70a8,*ppuVar12,param_1 + 0x180);
  }
  else if (uVar11 < 0xb1) {
    if ((uVar11 == 0xa0) && (uVar11 = *(uint *)(param_2 + 0x78), 0x19 < uVar11)) {
      if (*(long *)(param_1 + 0x560) == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10fc70);
        (*pcVar5)();
      }
      iVar6 = memcmp((void *)(*(long *)(param_1 + 0x560) + 0x38),puVar13 + 5,6);
      if (iVar6 != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10fc78);
        (*pcVar5)();
      }
      if (*(uint *)(param_1 + 0x4f0) < 0xd) {
        pcVar9 = (&PTR_DAT_0017ee68)[*(uint *)(param_1 + 0x4f0)];
      }
      else {
        pcVar9 = "UNKOWN";
      }
      printk(&DAT_002b7100,atbm_log,param_1 + 0x180,puVar13 + 5,puVar13[0xc],pcVar9);
      FUN_0010c348(param_1,1,0);
      uVar8 = *(undefined8 *)(param_1 + 0x158);
LAB_0010fabc:
      cfg80211_tx_mlme_mgmt(uVar8,puVar13,uVar11);
      mutex_lock(*(long *)(param_1 + 0x160) + 0xe58);
      ieee80211_recalc_idle(*(undefined8 *)(param_1 + 0x160));
      mutex_unlock(*(long *)(param_1 + 0x160) + 0xe58);
    }
  }
  else if (uVar11 == 0xc0) {
    uVar11 = *(uint *)(param_2 + 0x78);
    if (0x19 < uVar11) {
      pcVar9 = "UNKOWN";
      if (*(uint *)(param_1 + 0x4f0) < 0xd) {
        pcVar9 = (&PTR_DAT_0017ee68)[*(uint *)(param_1 + 0x4f0)];
      }
      printk(&DAT_002b70c0,atbm_log,param_1 + 0x180,0,puVar13[0xc],pcVar9);
      lVar7 = *(long *)(param_1 + 0x560);
      if ((lVar7 == 0) ||
         ((*(ushort *)(lVar7 + 0x38) != puVar13[8] || *(ushort *)(lVar7 + 0x3a) != puVar13[9]) ||
          *(ushort *)(lVar7 + 0x3c) != puVar13[10])) {
        if ((puVar13[0xc] != 0x17 & *(byte *)(param_1 + 0xda6)) != 0) {
          puVar13[0xc] = 0x17;
        }
        lVar7 = *(long *)(param_1 + 0x500);
        if ((lVar7 == 0) ||
           ((*(ushort *)(lVar7 + 0x1c) != puVar13[8] || *(ushort *)(lVar7 + 0x1e) != puVar13[9]) ||
            *(ushort *)(lVar7 + 0x20) != puVar13[10])) {
          lVar7 = *(long *)(param_1 + 0x508);
          if ((lVar7 != 0) &&
             ((puVar13[9] == *(ushort *)(lVar7 + 0x3c) && puVar13[8] == *(ushort *)(lVar7 + 0x3a))
              && puVar13[10] == *(ushort *)(lVar7 + 0x3e))) goto LAB_0010fdbc;
        }
        else {
          printk(&DAT_002b6c50,atbm_log,"ieee80211_rx_mgmt_deauth");
          FUN_0010af98(param_1,*(undefined8 *)(param_1 + 0x500));
          lVar7 = *(long *)(param_1 + 0x508);
          if ((lVar7 != 0) &&
             ((puVar13[9] == *(ushort *)(lVar7 + 0x3c) && puVar13[8] == *(ushort *)(lVar7 + 0x3a))
              && puVar13[10] == *(ushort *)(lVar7 + 0x3e))) {
LAB_0010fdbc:
            printk(&DAT_002b6c68,atbm_log,"ieee80211_rx_mgmt_deauth");
            FUN_0010b010(param_1,*(undefined8 *)(param_1 + 0x508));
          }
          sta_info_destroy_addr(param_1,puVar13 + 8);
          ieee80211_work_purge(param_1,puVar13 + 8,0x1a,1);
          del_timer_sync(param_1 + 0x480);
          *(undefined4 *)(param_1 + 0x4f0) = 0;
          *(undefined8 *)(param_1 + 0x530) = 0;
          *(undefined4 *)(param_1 + 0x570) = 0;
          *(undefined4 *)(param_1 + 0x574) = 0;
        }
      }
      else {
        if (*(int *)(param_1 + 0x4f0) != 0xc) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10f8cc);
          (*pcVar5)();
        }
        if (*(long *)(param_1 + 0x530) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10f8e0);
          (*pcVar5)();
        }
        if (*(long *)(param_1 + 0x500) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10f8f0);
          (*pcVar5)();
        }
        if (*(long *)(param_1 + 0x508) != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x10f900);
          (*pcVar5)();
        }
        FUN_0010c348(param_1,1,0);
      }
      uVar8 = *(undefined8 *)(param_1 + 0x158);
      goto LAB_0010fabc;
    }
  }
  else if (uVar11 == 0xd0) {
    FUN_0010c700(param_1,param_2);
  }
LAB_0010f7c4:
  uVar11 = *(uint *)(param_2 + 0x3c);
joined_r0x0010f824:
  if ((uVar11 >> 0xd & 1) != 0) {
    ieee80211_sta_rx_queued_mgmt_special(param_1,param_2);
  }
  *(undefined1 *)(param_1 + 0x51d) = 0;
  mutex_unlock(param_1 + 0x538);
  mutex_unlock(param_1 + 0x58);
  return;
}

