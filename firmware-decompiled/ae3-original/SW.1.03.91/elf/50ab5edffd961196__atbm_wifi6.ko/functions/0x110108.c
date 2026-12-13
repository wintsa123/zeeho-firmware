// 功能：功能未能确认；可见对 _mcount、del_timer_sync 的调用。
// rea decompile_all
// name: FUN_00110108
// address: 0x110108
// body: available
// range: 0x110108-0x1101fb inclusive
// range: 0x110200-0x110273 inclusive
// range: 0x110278-0x1104d3 inclusive
// range: 0x1104d8-0x110583 inclusive
// range: 0x110588-0x1105af inclusive
// range: 0x1105c4-0x11066b inclusive
// range: 0x110670-0x110743 inclusive
// range: 0x110748-0x11081b inclusive
// range: 0x110820-0x11088b inclusive
// range: 0x110890-0x1108db inclusive
// range: 0x1108e0-0x110c33 inclusive
// range: 0x110c38-0x110edb inclusive
// range: 0x110ee0-0x110ee3 inclusive
// range: 0x110eec-0x110eef inclusive
// range: 0x110f04-0x110f43 inclusive
// range: 0x110f48-0x110f4b inclusive
// range: 0x110f60-0x1113a7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00110108(long param_1,long param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  short sVar3;
  ulong uVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  void *pvVar13;
  undefined8 uVar14;
  long lVar15;
  short *psVar16;
  long lVar17;
  undefined *puVar18;
  int iVar19;
  char *pcVar20;
  ushort uVar21;
  undefined2 uVar22;
  long *in_x5;
  short sVar23;
  long lVar24;
  uint extraout_w10;
  long lVar25;
  char *unaff_x20;
  undefined **unaff_x22;
  ulong uVar26;
  long unaff_x24;
  byte *__dest;
  byte *pbVar27;
  char cVar28;
  ushort uVar29;
  uint uVar30;
  int iVar31;
  uint uVar32;
  long local_48;
  undefined2 *local_38;
  long local_30;
  long local_28;
  uint local_20;
  undefined8 local_10;
  undefined8 uStack_8;
  
  lVar25 = param_1 + 0x480;
  _mcount();
  del_timer_sync(lVar25);
  if (*(char *)(param_1 + 0x51d) == '\0') {
    puVar1 = (uint *)(param_1 + 0x4f0);
    unaff_x20 = "ieee80211_sdata_free_auth_data";
    *(undefined1 *)(param_1 + 0x51d) = 1;
    unaff_x22 = &atbm_log;
    local_20 = *(uint *)(param_1 + 0x4f0);
    lVar24 = *(long *)(param_1 + 0x500);
    lVar17 = *(long *)(param_1 + 0x508);
LAB_0011017c:
    while (0xc < local_20) {
      printk(&DAT_002b7140,atbm_log,"__ieee80211_conn_state_process","UNKOWN",lVar24,lVar17,param_2)
      ;
      local_20 = *puVar1;
      switch(local_20) {
      case 0:
      case 0xc:
        goto switchD_001101f8_caseD_0;
      case 1:
switchD_001101f8_caseD_1:
        lVar17 = *(long *)(param_1 + 0x508);
        if ((lVar17 == 0) && (lVar24 = 0, *(long *)(param_1 + 0x500) == 0)) {
LAB_00110eb4:
          local_20 = 10;
          *puVar1 = 10;
        }
        else {
          lVar24 = *(long *)(param_1 + 0x530);
          if (lVar24 == 0) {
            lVar24 = atbm_mem_zalloc(0xf8,0x24000c0);
            if (lVar24 == 0) {
LAB_00110954:
              local_20 = 10;
              lVar24 = *(long *)(param_1 + 0x500);
              lVar17 = *(long *)(param_1 + 0x508);
              *puVar1 = 10;
            }
            else {
              lVar17 = *(long *)(param_1 + 0x4f8);
              *(undefined4 *)(lVar24 + 0x74) = *(undefined4 *)(lVar17 + 0x38);
              *(undefined4 *)(lVar24 + 0x76) = *(undefined4 *)(lVar17 + 0x3a);
              lVar17 = *(long *)(param_1 + 0x4f8);
              *(undefined4 *)(lVar24 + 0x7a) = *(undefined4 *)(lVar17 + 0x38);
              uVar2 = *(undefined4 *)(lVar17 + 0x3a);
              *(undefined4 *)(lVar24 + 0x70) = 0x18;
              *(undefined4 *)(lVar24 + 0x7c) = uVar2;
              uVar14 = **(undefined8 **)(param_1 + 0x4f8);
              *(undefined4 *)(lVar24 + 0x60) = 0;
              *(undefined4 *)(lVar24 + 100) = 2;
              *(undefined8 *)(lVar24 + 0x58) = uVar14;
              *(long *)(lVar24 + 0x20) = param_1;
              *(code **)(lVar24 + 0x28) = FUN_0010be70;
              *(undefined8 *)(lVar24 + 0x38) = 0;
              *(undefined8 *)(lVar24 + 0x30) = 0x10b5d0;
              *(undefined8 *)(lVar24 + 0x48) = 0;
              *(long *)(param_1 + 0x530) = lVar24;
              ieee80211_add_work();
              ieee80211_work_work(*(long *)(param_1 + 0x160) + 0x178);
              local_20 = 2;
              if (*(long *)(param_1 + 0x530) == 0) {
                printk(&DAT_002b7188,atbm_log,"ieee80211_conn_channel_async");
                local_20 = 2;
                lVar24 = *(long *)(param_1 + 0x500);
                lVar17 = *(long *)(param_1 + 0x508);
                *puVar1 = 2;
                *(undefined4 *)(param_1 + 0x518) = 0x7fffffff;
              }
              else {
                if (*(char *)(*(long *)(param_1 + 0x530) + 0x80) == '\0') {
                  uVar14 = 500;
                  goto LAB_00110540;
                }
                *puVar1 = 2;
                lVar24 = *(long *)(param_1 + 0x500);
                lVar17 = *(long *)(param_1 + 0x508);
              }
            }
          }
          else {
            if (*(long *)(lVar24 + 0x58) != **(long **)(param_1 + 0x4f8)) {
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1105b0);
              (*pcVar5)();
            }
            if ((*(char *)(lVar24 + 0x80) == '\0') &&
               (iVar8 = *(int *)(param_1 + 0x518) + 1, *(int *)(param_1 + 0x518) = iVar8, iVar8 < 6)
               ) {
              printk(&DAT_002b7170,atbm_log,"ieee80211_conn_channel_async");
              uVar14 = 500;
              goto LAB_00110540;
            }
            local_20 = 2;
            lVar24 = *(long *)(param_1 + 0x500);
            *puVar1 = 2;
          }
        }
        break;
      case 2:
        goto switchD_001101f8_caseD_2;
      case 3:
        goto switchD_001101f8_caseD_3;
      case 4:
        goto switchD_001101f8_caseD_4;
      case 5:
        goto switchD_001101f8_caseD_5;
      case 6:
        goto switchD_001101f8_caseD_6;
      case 7:
        goto switchD_001101f8_caseD_7;
      case 8:
        goto switchD_001101f8_caseD_8;
      case 9:
        goto switchD_001101f8_caseD_9;
      case 10:
        goto switchD_001101f8_caseD_a;
      case 0xb:
        goto switchD_001101f8_caseD_b;
      default:
        goto switchD_001101f8_default;
      }
    }
    printk(&DAT_002b7140,atbm_log,"__ieee80211_conn_state_process",(&PTR_DAT_0017ee68)[local_20],
           lVar24,lVar17,param_2);
    local_20 = *puVar1;
    switch(local_20) {
    case 0:
    case 0xc:
      goto switchD_001101f8_caseD_0;
    case 1:
      goto switchD_001101f8_caseD_1;
    case 2:
switchD_001101f8_caseD_2:
      lVar24 = *(long *)(param_1 + 0x160);
      if ((*(int *)(param_1 + 0x518) < 4) && (*(uint *)(lVar24 + 0x1a58) < 2)) {
        if ((*(long *)(param_1 + 0x500) == 0) && (*(long *)(param_1 + 0x508) == 0)) {
          printk(&DAT_002b71c0,atbm_log,"ieee80211_conn_join");
          goto LAB_00110954;
        }
        *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x518) + 1;
        iVar8 = ieee80211_mgd_pre_sta(param_1,*(undefined8 *)(param_1 + 0x4f8));
        if (iVar8 != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x110ee4);
          (*pcVar5)();
        }
        lVar24 = *(long *)(param_1 + 0x500);
        if ((lVar24 == 0) || (*(char *)(lVar24 + 0x45) != '\0')) {
          lVar17 = *(long *)(param_1 + 0x508);
          if ((lVar17 == 0) || (*(char *)(lVar17 + 0x55) != '\0')) {
            uVar14 = 500;
            *(undefined4 *)(param_1 + 0x4f0) = 7;
            goto LAB_00110540;
          }
          local_20 = 6;
          *puVar1 = 6;
        }
        else {
          local_20 = 3;
          lVar17 = *(long *)(param_1 + 0x508);
          *puVar1 = 3;
        }
      }
      else {
        printk(&DAT_002b71a8,atbm_log,"ieee80211_conn_join");
        *(undefined4 *)(lVar24 + 0x1a58) = 0;
        lVar24 = *(long *)(param_1 + 0x500);
        if (lVar24 != 0) goto LAB_0011092c;
        lVar17 = *(long *)(param_1 + 0x508);
        if (lVar17 == 0) goto LAB_00110eb4;
        local_20 = 9;
        *puVar1 = 9;
      }
      goto LAB_0011017c;
    case 3:
switchD_001101f8_caseD_3:
      lVar24 = *(long *)(param_1 + 0x500);
      if (lVar24 == 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x110ef0);
        (*pcVar5)();
      }
      if (*(int *)(lVar24 + 0x10) < 4) {
        if (((*(char *)(lVar24 + 0x46) == '\0') && (*(char *)(lVar24 + 0x44) == '\0')) ||
           (*(char *)(lVar24 + 0x45) == '\0')) {
          uVar21 = *(ushort *)(lVar24 + 0x18);
          if (uVar21 == 3) {
            sVar23 = *(short *)(lVar24 + 0x4a);
            uVar22 = *(undefined2 *)(lVar24 + 0x4c);
            *(short *)(lVar24 + 0x1a) = sVar23;
            iVar8 = FUN_0010ac90(param_1,sVar23 != 1);
            if (iVar8 != 1) {
              if (iVar8 != 2) {
                if (*(int *)(param_1 + 0x570) == 3) {
                  *(undefined1 *)(lVar24 + 0x44) = 1;
                }
                goto LAB_0011079c;
              }
              uVar14 = 500;
              *(undefined4 *)(param_1 + 0x4f0) = 3;
              goto LAB_00110540;
            }
          }
          else {
            if ((uVar21 < 3) || (uVar21 == 0x80)) {
              uVar22 = 0;
              sVar23 = 1;
              *(undefined2 *)(lVar24 + 0x1a) = 2;
            }
            else {
              uVar22 = 0;
              sVar23 = 1;
            }
LAB_0011079c:
            printk(&DAT_002b7210,atbm_log,param_1 + 0x180,lVar24 + 0x1c,sVar23,uVar22);
            ieee80211_send_auth(param_1,sVar23,*(undefined2 *)(lVar24 + 0x18),uVar22,lVar24 + 0x68,
                                *(undefined8 *)(lVar24 + 0x60),lVar24 + 0x1c,0,0,0);
          }
          *(undefined1 *)(lVar24 + 0x45) = 1;
          lVar17 = *(long *)(param_1 + 0x508);
          if (lVar17 == 0) goto LAB_00110f30;
          if (*(char *)(lVar17 + 0x55) != '\0') {
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0x110f44);
            (*pcVar5)();
          }
        }
        else {
          printk(&DAT_002b71f0,atbm_log,"ieee80211_conn_auth_next",*(char *)(lVar24 + 0x46),
                 *(undefined1 *)(lVar24 + 0x44));
          lVar17 = *(long *)(param_1 + 0x508);
          if (lVar17 == 0) {
LAB_00110f30:
            uVar14 = 500;
            *(undefined4 *)(param_1 + 0x4f0) = 4;
            goto LAB_00110540;
          }
        }
        local_20 = 6;
        lVar24 = *(long *)(param_1 + 0x500);
        *puVar1 = 6;
      }
      else {
LAB_0011092c:
        local_20 = 5;
        lVar17 = *(long *)(param_1 + 0x508);
        *puVar1 = 5;
      }
      goto LAB_0011017c;
    case 4:
switchD_001101f8_caseD_4:
      lVar24 = *(long *)(param_1 + 0x500);
      lVar17 = *(long *)(param_1 + 0x508);
      if (lVar17 == 0) {
        if (lVar24 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x110f4c);
          (*pcVar5)();
        }
        if (*(char *)(lVar24 + 0x45) != '\0') {
          iVar8 = *(int *)(lVar24 + 0x10) + 1;
          *(int *)(lVar24 + 0x10) = iVar8;
          if (iVar8 < 4) {
            local_20 = 3;
            lVar24 = *(long *)(param_1 + 0x500);
            lVar17 = *(long *)(param_1 + 0x508);
            *puVar1 = 3;
          }
          else {
            local_20 = 5;
            lVar24 = *(long *)(param_1 + 0x500);
            lVar17 = *(long *)(param_1 + 0x508);
            *puVar1 = 5;
          }
          goto LAB_0011017c;
        }
      }
      local_20 = 1;
      *puVar1 = 1;
      goto LAB_0011017c;
    case 5:
switchD_001101f8_caseD_5:
      lVar24 = 0;
      if (*(long *)(param_1 + 0x500) != 0) {
        printk(&DAT_002b7240,atbm_log,"ieee80211_conn_auth_timeout",
               *(long *)(param_1 + 0x500) + 0x1c);
        if (*(char *)((long)*(undefined8 **)(param_1 + 0x500) + 0x44) == '\0') {
          cfg80211_unlink_bss(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20),
                              **(undefined8 **)(param_1 + 0x500));
        }
        *(undefined4 *)(param_1 + 0x17c) = 0;
        sta_info_destroy_addr(param_1,*(long *)(param_1 + 0x500) + 0x1c);
        lVar17 = *(long *)(param_1 + 0x508);
        if (lVar17 != 0) {
          local_20 = 9;
          lVar24 = *(long *)(param_1 + 0x500);
          *puVar1 = 9;
          goto LAB_0011017c;
        }
        lVar24 = *(long *)(param_1 + 0x500);
      }
      local_20 = 10;
      lVar17 = *(long *)(param_1 + 0x508);
      *puVar1 = 10;
      goto LAB_0011017c;
    case 6:
switchD_001101f8_caseD_6:
      local_30 = *(long *)(param_1 + 0x508);
      if (*(long *)(param_1 + 0x500) != 0) {
        FUN_0010af98(param_1);
      }
      if (local_30 != 0) {
        local_28 = *(long *)(param_1 + 0x160);
        unaff_x24 = *(long *)(param_1 + 0x508);
        local_48 = *(long *)(local_28 + 0x50);
        uVar9 = (uint)*(byte *)(unaff_x24 + 0x35);
        in_x5 = *(long **)(*(long *)(local_28 + 0x20) + (ulong)**(uint **)(unaff_x24 + 8) * 8 + 0xf8
                          );
        if (*(byte *)(unaff_x24 + 0x35) != 0) goto LAB_00110894;
        iVar8 = (int)in_x5[3];
        uVar26 = 0xffffffff;
        goto LAB_001102d0;
      }
      pcVar20 = "ieee80211_conn_assoc_next";
LAB_00110914:
      printk(&DAT_002b7260,atbm_log,pcVar20);
      break;
    case 7:
switchD_001101f8_caseD_7:
      lVar24 = *(long *)(param_1 + 0x508);
      if (lVar24 == 0) {
        pcVar20 = "ieee80211_conn_associating";
        goto LAB_00110914;
      }
      iVar8 = *(int *)(lVar24 + 0x10) + 1;
      *(int *)(lVar24 + 0x10) = iVar8;
      if (iVar8 < 4) {
        local_20 = 6;
        lVar24 = *(long *)(param_1 + 0x500);
        lVar17 = *(long *)(param_1 + 0x508);
        *puVar1 = 6;
        goto LAB_0011017c;
      }
      break;
    case 8:
switchD_001101f8_caseD_8:
      uVar14 = 2;
      goto LAB_00110204;
    case 9:
switchD_001101f8_caseD_9:
      lVar17 = 0;
      if (*(long *)(param_1 + 0x508) != 0) {
        printk(&DAT_002b7240,atbm_log,"ieee80211_conn_assoc_timeout",
               *(long *)(param_1 + 0x508) + 0x3a);
        if (**(long **)(param_1 + 0x508) != 0) {
          cfg80211_unlink_bss(*(undefined8 *)(*(long *)(param_1 + 0x160) + 0x20));
        }
        sta_info_destroy_addr(param_1,*(long *)(param_1 + 0x508) + 0x3a);
        lVar17 = *(long *)(param_1 + 0x508);
      }
      local_20 = 10;
      lVar24 = *(long *)(param_1 + 0x500);
      *puVar1 = 10;
      goto LAB_0011017c;
    case 10:
switchD_001101f8_caseD_a:
      local_20 = 0xb;
      *puVar1 = 0xb;
      if (param_2 == 0) goto switchD_001101f8_default;
      uVar14 = 10;
      goto LAB_00110540;
    case 0xb:
switchD_001101f8_caseD_b:
      sta_info_flush(*(undefined8 *)(param_1 + 0x160),param_1);
      ieee80211_work_purge(param_1,0,0x1a,1);
      del_timer_sync(lVar25);
      *(undefined4 *)(param_1 + 0x4f0) = 0;
      *(undefined8 *)(param_1 + 0x530) = 0;
      *(undefined4 *)(param_1 + 0x570) = 0;
      *(undefined4 *)(param_1 + 0x574) = 0;
      del_timer_sync(lVar25);
      lVar25 = *(long *)(param_1 + 0x500);
      if (lVar25 != 0) {
        *(undefined8 *)(param_1 + 0x500) = 0;
        if (*(char *)(lVar25 + 0x44) == '\0') {
          printk(&DAT_002b7308,atbm_log,"ieee80211_mgd_auth_timeout",lVar25);
          cfg80211_auth_timeout(*(undefined8 *)(param_1 + 0x158),lVar25 + 0x1c);
        }
        FUN_0010af98(param_1,lVar25);
      }
      puVar10 = *(undefined8 **)(param_1 + 0x508);
      if (puVar10 != (undefined8 *)0x0) {
        *(undefined8 *)(param_1 + 0x508) = 0;
        cfg80211_assoc_timeout(*(undefined8 *)(param_1 + 0x158),*puVar10);
        FUN_0010b010(param_1,puVar10);
      }
      mutex_lock(*(long *)(param_1 + 0x160) + 0xe58);
      ieee80211_recalc_idle(*(undefined8 *)(param_1 + 0x160));
      mutex_unlock(*(long *)(param_1 + 0x160) + 0xe58);
      uVar14 = 1;
      goto LAB_00110204;
    default:
      goto switchD_001101f8_default;
    }
    local_20 = 9;
    lVar24 = *(long *)(param_1 + 0x500);
    lVar17 = *(long *)(param_1 + 0x508);
    *puVar1 = 9;
    goto LAB_0011017c;
  }
  FUN_0010c110();
  uVar9 = extraout_w10;
LAB_00110894:
  lVar24 = 0;
  iVar8 = 0;
  uVar26 = 0;
  do {
    while (sVar23 = (*(byte *)(*(long *)(unaff_x24 + 0x48) + lVar24) & 0x7f) * 5,
          0 < (int)*(uint *)(in_x5 + 3)) {
      if (*(short *)(in_x5[1] + 4) == sVar23) {
        uVar32 = 1;
      }
      else {
        uVar12 = 0;
        psVar16 = (short *)(in_x5[1] + 0x10);
        do {
          uVar32 = (int)uVar12 + 1;
          uVar12 = (ulong)uVar32;
          if (uVar32 == *(uint *)(in_x5 + 3)) goto LAB_001108f8;
          sVar3 = *psVar16;
          psVar16 = psVar16 + 6;
        } while (sVar23 != sVar3);
        uVar32 = (uint)(1L << (uVar12 & 0x3f));
      }
      lVar24 = lVar24 + 1;
      uVar26 = (ulong)((uint)uVar26 | uVar32);
      iVar8 = iVar8 + 1;
      if ((int)uVar9 <= (int)lVar24) goto LAB_001102d0;
    }
LAB_001108f8:
    lVar24 = lVar24 + 1;
  } while ((int)lVar24 < (int)uVar9);
LAB_001102d0:
  lVar24 = __alloc_skb((uint)*(byte *)(unaff_x24 + 0x34) + (int)*(undefined8 *)(unaff_x24 + 0x80) +
                       *(int *)(local_28 + 0x5c) + 0x9e + iVar8 + *(int *)((long)in_x5 + 0x14) * 2,
                       0x24000c0,0,0xffffffff);
  if (lVar24 != 0) {
    iVar31 = *(int *)(local_28 + 0x5c);
    *(long *)(lVar24 + 200) = *(long *)(lVar24 + 200) + (long)iVar31;
    *(int *)(lVar24 + 0xb8) = *(int *)(lVar24 + 0xb8) + iVar31;
    uVar9 = 1;
    if ((int)in_x5[2] == 0) {
      uVar9 = 0x401;
      if ((*(uint *)(local_28 + 0x58) & 8) != 0) {
        uVar9 = 1;
      }
      if ((*(uint *)(local_28 + 0x58) >> 4 & 1) == 0) {
        uVar9 = uVar9 | 0x20;
      }
    }
    uVar21 = *(ushort *)(unaff_x24 + 0x36);
    if ((uVar21 >> 4 & 1) != 0) {
      uVar9 = uVar9 | 0x10;
    }
    if (((uVar21 >> 8 & 1) != 0) && ((*(uint *)(local_28 + 0x58) >> 8 & 1) != 0)) {
      uVar9 = uVar9 | 0x100;
    }
    if ((*(char *)(local_28 + 0x15f0) != '\0') && ((uVar21 >> 0xc & 1) != 0)) {
      uVar9 = uVar9 | 0x1000;
    }
    puVar10 = (undefined8 *)skb_put(lVar24,0x18);
    *puVar10 = 0;
    puVar10[1] = 0;
    puVar10[2] = 0;
    *(undefined4 *)((long)puVar10 + 4) = *(undefined4 *)(unaff_x24 + 0x3a);
    *(undefined4 *)((long)puVar10 + 6) = *(undefined4 *)(unaff_x24 + 0x3c);
    *(undefined4 *)((long)puVar10 + 10) = *(undefined4 *)(param_1 + 0xda0);
    *(undefined4 *)((long)puVar10 + 0xc) = *(undefined4 *)(param_1 + 0xda2);
    *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(unaff_x24 + 0x3a);
    *(undefined4 *)((long)puVar10 + 0x12) = *(undefined4 *)(unaff_x24 + 0x3c);
    local_20._0_2_ = (undefined2)uVar9;
    if (*(short *)(unaff_x24 + 0x38) == 0x30) {
      skb_put(lVar24,10);
      *(undefined2 *)(puVar10 + 3) = (undefined2)local_20;
      *(undefined2 *)puVar10 = 0x20;
      *(short *)((long)puVar10 + 0x1a) = (short)*(undefined4 *)(param_1 + 0xcfc);
      *(undefined4 *)((long)puVar10 + 0x1c) = *(undefined4 *)(unaff_x24 + 0x40);
      *(undefined4 *)((long)puVar10 + 0x1e) = *(undefined4 *)(unaff_x24 + 0x42);
    }
    else {
      skb_put(lVar24,4);
      *(undefined2 *)puVar10 = 0;
      *(undefined2 *)(puVar10 + 3) = (undefined2)local_20;
      *(short *)((long)puVar10 + 0x1a) = (short)*(undefined4 *)(param_1 + 0xcfc);
    }
    local_38 = (undefined2 *)((long)puVar10 + 0x1c);
    puVar11 = (undefined1 *)skb_put(lVar24,*(byte *)(unaff_x24 + 0x34) + 2);
    *puVar11 = 0;
    puVar11[1] = *(undefined1 *)(unaff_x24 + 0x34);
    memcpy(puVar11 + 2,(void *)(unaff_x24 + 0x14),(ulong)*(byte *)(unaff_x24 + 0x34));
    iVar31 = iVar8;
    if (8 < iVar8) {
      iVar31 = 8;
    }
    puVar11 = (undefined1 *)skb_put(lVar24,iVar31 + 2);
    __dest = puVar11 + 2;
    *puVar11 = 1;
    puVar11[1] = (char)iVar31;
    iVar31 = (int)in_x5[3];
    if (iVar31 < 1) {
      uVar32 = 0;
      iVar19 = 0;
    }
    else {
      iVar19 = 0;
      uVar12 = 0;
      do {
        uVar32 = (uint)uVar12;
        if ((uVar26 >> (uVar12 & 0x3f) & 1) != 0) {
          bVar6 = (byte)((ulong)((long)(int)(uint)*(ushort *)
                                                   (in_x5[1] + (long)(int)uVar32 * 0xc + 4) *
                                0x66666667) >> 0x21);
          if ((int)uVar32 < 4) {
            *__dest = bVar6 | 0x80;
          }
          else {
            *__dest = bVar6;
          }
          __dest = __dest + 1;
          iVar19 = iVar19 + 1;
          if (iVar19 == 8) break;
          iVar31 = (int)in_x5[3];
        }
        uVar32 = uVar32 + 1;
        uVar12 = (ulong)uVar32;
      } while ((int)uVar32 < iVar31);
    }
    if (iVar19 < iVar8) {
      uVar32 = uVar32 + 1;
      puVar11 = (undefined1 *)skb_put(lVar24,(iVar8 - iVar19) + 2);
      pbVar27 = puVar11 + 2;
      *puVar11 = 0x32;
      puVar11[1] = (char)(iVar8 - iVar19);
      iVar8 = (int)in_x5[3];
      __dest = pbVar27;
      if ((int)uVar32 < iVar8) {
        do {
          __dest = pbVar27;
          if ((uVar26 >> ((ulong)uVar32 & 0x3f) & 1) != 0) {
            __dest = pbVar27 + 1;
            *pbVar27 = (byte)((ulong)((long)(int)(uint)*(ushort *)
                                                        (in_x5[1] + (long)(int)uVar32 * 0xc + 4) *
                                     0x66666667) >> 0x21);
            iVar8 = (int)in_x5[3];
          }
          uVar32 = uVar32 + 1;
          pbVar27 = __dest;
        } while ((int)uVar32 < iVar8);
      }
    }
    if ((uVar9 >> 8 & 1) != 0) {
      puVar11 = (undefined1 *)skb_put(lVar24,4);
      puVar11[2] = 0;
      *puVar11 = 0x21;
      puVar11[1] = 2;
      puVar11[3] = (char)*(undefined4 *)(*(long *)(unaff_x24 + 8) + 0x10);
      puVar11 = (undefined1 *)skb_put(lVar24,(*(int *)((long)in_x5 + 0x14) + 1) * 2);
      __dest = puVar11 + 2;
      *puVar11 = 0x24;
      puVar11[1] = (char)((*(uint *)((long)in_x5 + 0x14) & 0x7f) << 1);
      if (0 < *(int *)((long)in_x5 + 0x14)) {
        uVar26 = 0;
        pbVar27 = __dest;
        do {
          uVar12 = uVar26 << 6;
          uVar4 = uVar26 >> 0x1f;
          uVar9 = (int)uVar26 + 1;
          uVar26 = (ulong)uVar9;
          bVar6 = ieee80211_frequency_to_channel
                            (*(undefined2 *)(*in_x5 + (-uVar4 & 0xffffffc000000000 | uVar12) + 4));
          __dest = pbVar27 + 2;
          *pbVar27 = bVar6;
          pbVar27[1] = 1;
          pbVar27 = __dest;
        } while ((int)uVar9 < *(int *)((long)in_x5 + 0x14));
      }
    }
    iVar8 = (int)__dest;
    if ((int)in_x5[2] == 0) {
      if (**(int **)(unaff_x24 + 8) == 0) {
        puVar18 = *unaff_x22;
        *(ushort *)((long)in_x5 + 0x1c) = *(ushort *)((long)in_x5 + 0x1c) | 0x42;
        printk(&DAT_002b7278,puVar18);
      }
    }
    else if (((int)in_x5[2] == 1) && (**(int **)(unaff_x24 + 8) == 1)) {
      puVar18 = *unaff_x22;
      *(ushort *)((long)in_x5 + 0x1c) = *(ushort *)((long)in_x5 + 0x1c) | 0x42;
      printk(&DAT_002b7288,puVar18);
    }
    if (*(long *)(unaff_x24 + 0x80) == 0) {
      uVar26 = 0;
      if (*(char *)(unaff_x24 + 0x51) == '\0') {
LAB_00110bd0:
        if ((*(char *)(unaff_x24 + 0x50) != '\0') && (3 < *(ushort *)(local_28 + 0x6c))) {
LAB_00110ac4:
          bVar6 = 0;
          if (*(char *)(unaff_x24 + 0x52) != '\0') {
            bVar6 = *(byte *)(param_1 + 0xbfc) | (byte)(*(int *)(local_28 + 0x142c) << 5);
          }
          puVar11 = (undefined1 *)skb_put(lVar24,9);
          __dest = puVar11 + 9;
          puVar11[2] = 0;
          *puVar11 = 0xdd;
          puVar11[3] = 0x50;
          puVar11[1] = 7;
          puVar11[6] = 0;
          puVar11[4] = 0xf2;
          puVar11[8] = bVar6;
          puVar11[5] = 2;
          puVar11[7] = 1;
          goto LAB_00110b34;
        }
      }
      else {
LAB_00110bec:
        uVar12 = 0;
LAB_00110a54:
        iVar8 = (int)__dest;
        if (*(char *)(unaff_x24 + 0x50) != '\0') {
          if (*(ushort *)(local_28 + 0x6c) < 4) goto LAB_00110a6c;
          uVar9 = 0;
          if (*(char *)(param_1 + 0xda6) != '\0') {
            uVar9 = 0x30;
          }
          uVar9 = uVar9 | *(uint *)(*(long *)(unaff_x24 + 8) + 8);
          uVar21 = *(ushort *)((long)in_x5 + 0x1c);
          if ((unaff_x24 == -0x68) < *(byte *)((long)in_x5 + 0x1e)) {
            bVar6 = *(byte *)(unaff_x24 + 0x69) & 3;
            uVar29 = uVar21;
            if (bVar6 == 1) {
              uVar9 = uVar9 >> 4;
joined_r0x001110ec:
              if ((uVar9 & 1) != 0) {
                uVar29 = uVar21 & 0xffbd;
              }
            }
            else if (bVar6 == 3) {
              uVar9 = uVar9 >> 5;
              goto joined_r0x001110ec;
            }
            uVar29 = uVar29 & 0xfff3;
            switch(*(undefined4 *)(unaff_x24 + 0x58)) {
            case 0:
            case 4:
                    /* WARNING: Does not return */
              pcVar5 = (code *)SoftwareBreakpoint(0x800,0x111334);
              (*pcVar5)();
            case 1:
              uVar29 = uVar29 | 0xc;
              break;
            case 3:
              uVar29 = uVar29 | 4;
            }
            puVar11 = (undefined1 *)skb_put(lVar24,0x1c,bVar6,uVar21);
            *puVar11 = 0x2d;
            puVar11[1] = 0x1a;
            *(undefined8 *)(puVar11 + 2) = 0;
            *(undefined8 *)(puVar11 + 10) = 0;
            *(undefined2 *)(puVar11 + 0x1a) = 0;
            *(ushort *)(puVar11 + 2) = uVar29;
            *(undefined8 *)(puVar11 + 0x12) = 0;
            puVar11[4] = *(byte *)((long)in_x5 + 0x1f) | (char)in_x5[4] << 2;
            uVar14 = *(undefined8 *)((long)in_x5 + 0x29);
            *(undefined8 *)(puVar11 + 5) = *(undefined8 *)((long)in_x5 + 0x21);
            *(undefined8 *)(puVar11 + 0xd) = uVar14;
            uVar21 = *(ushort *)((long)in_x5 + 0x1c);
          }
          printk(&DAT_002b7298,*unaff_x22,unaff_x20 + 0x268,uVar21);
          if (*(char *)(unaff_x24 + 0x53) != '\0') {
            printk(&DAT_002b72b0,*unaff_x22,1,*(undefined1 *)(unaff_x24 + 0x50));
            iVar8 = *(int *)(param_1 + 0xc70);
            if (*(char *)(param_1 + 0xda6) != '\0') {
              if (iVar8 == 2) {
                iVar8 = 8;
              }
              else if (iVar8 == 3) {
                iVar8 = 9;
              }
            }
            lVar17 = atbm_ieee80211_get_he_iftype_cap
                               (*(undefined8 *)(param_1 + 0x160),in_x5,iVar8,param_1);
            if (lVar17 != 0) {
              cVar28 = '\b';
              if ((*(byte *)(lVar17 + 7) & 8) == 0) {
                cVar28 = '\x04';
              }
              if ((*(byte *)(lVar17 + 7) >> 4 & 1) != 0) {
                cVar28 = cVar28 + '\x04';
              }
              cVar7 = '\0';
              bVar6 = *(byte *)(lVar17 + 0x1e);
              if (*(char *)(lVar17 + 0xd) < '\0') {
                cVar7 = __sw_hweight8(bVar6 & 0x78);
                cVar7 = (char)((byte)(((bVar6 & 7) * '\x06' + '\x06') * cVar7 + 7) + 7 >> 3);
              }
              bVar6 = cVar7 + cVar28 + '\x14';
              *(byte *)(lVar17 + 7) = *(byte *)(lVar17 + 7) | 6;
              printk(&DAT_002b72d0,*unaff_x22,unaff_x20 + 0x280);
              lVar15 = skb_put(lVar24,bVar6);
              ieee80211_ie_build_he_cap(lVar15,lVar17,lVar15 + (ulong)bVar6);
            }
          }
          if (((local_48 != 0) && (*(int *)(local_48 + 0x143c) != 0x19)) &&
             (*(char *)(unaff_x24 + 0x54) != '\0')) {
            puVar10 = (undefined8 *)
                      atbm_ieee80211_get_vht_cap(*(undefined8 *)(param_1 + 0x160),in_x5,param_1);
            if (puVar10 != (undefined8 *)0x0) {
              local_10 = *puVar10;
              uStack_8 = puVar10[1];
              uVar9 = *(uint *)(unaff_x24 + 0x5c);
              uVar32 = (uint)((ulong)local_10 >> 0x20);
              if ((uVar9 >> 0xb & 1) == 0) {
                uVar30 = uVar32 & 0xffefefff;
              }
              else {
                uVar30 = uVar32 & 0xffefffff;
                if ((uVar9 & 0x80000) != 0) {
                  uVar30 = uVar32;
                }
              }
              if ((uVar9 & 0xe000) < (uVar30 & 0xe000)) {
                uVar30 = uVar9 & 0xe000 | uVar30 & 0xffff1fff;
              }
              uVar14 = skb_put(lVar24,0xe);
              ieee80211_ie_build_vht_cap(uVar14,&local_10,uVar30);
            }
            printk(&DAT_002b72e8,*unaff_x22,unaff_x20 + 0x268,unaff_x24 + 0x5c,
                   *(undefined1 *)(param_1 + 0xc50));
          }
          goto LAB_00110a6c;
        }
        lVar17 = *(long *)(unaff_x24 + 0x80);
        if (lVar17 != 0) goto LAB_00110a74;
      }
    }
    else {
      pvVar13 = (void *)(unaff_x24 + 0x88);
      if (pvVar13 == (void *)0x0) {
        if (*(char *)(unaff_x24 + 0x51) != '\0') goto LAB_00110bec;
        uVar26 = 0;
LAB_00110ecc:
        iVar8 = (int)__dest;
        if (*(char *)(unaff_x24 + 0x50) == '\0') goto LAB_00110b64;
LAB_00110ab0:
        if (3 < *(ushort *)(local_28 + 0x6c)) goto LAB_00110ac4;
      }
      else {
        uVar12 = atbm_ieee80211_ie_split(pvVar13,*(long *)(unaff_x24 + 0x80),unaff_x20 + 600,10,0);
        __dest = (byte *)skb_put(lVar24,uVar12 & 0xffffffff);
        memcpy(__dest,pvVar13,uVar12);
        if (*(char *)(unaff_x24 + 0x51) != '\0') goto LAB_00110a54;
LAB_00110a6c:
        iVar8 = (int)__dest;
        lVar17 = *(long *)(unaff_x24 + 0x80);
        uVar26 = uVar12;
        if (lVar17 == 0) goto LAB_00110bd0;
LAB_00110a74:
        lVar15 = unaff_x24 + 0x88;
        uVar26 = uVar12;
        if (lVar15 == 0) goto LAB_00110ecc;
        uVar26 = ieee80211_ie_split_vendor(lVar15,lVar17,uVar12);
        __dest = (byte *)skb_put(lVar24,(int)uVar26 - (int)uVar12);
        memcpy(__dest,(void *)(lVar15 + uVar12),uVar26 - uVar12);
        if (*(char *)(unaff_x24 + 0x50) != '\0') goto LAB_00110ab0;
      }
LAB_00110b34:
      iVar8 = (int)__dest;
      lVar17 = *(long *)(unaff_x24 + 0x80);
      if ((lVar17 != 0) && (unaff_x24 + 0x88 != 0)) {
        pvVar13 = (void *)skb_put(lVar24,(int)lVar17 - (int)uVar26);
        iVar8 = (int)pvVar13 + (int)(lVar17 - uVar26);
        memcpy(pvVar13,(void *)(unaff_x24 + 0x88 + uVar26),lVar17 - uVar26);
      }
    }
LAB_00110b64:
    lVar17 = cfg80211_find_ie_match(0x7f,local_38,iVar8 - (int)local_38,0,0,0);
    if (lVar17 != 0) {
      *(byte *)(lVar17 + 4) = *(byte *)(lVar17 + 4) | 0x40;
    }
    *(uint *)(lVar24 + 0x28) = *(uint *)(lVar24 + 0x28) | 0x10000;
    ieee80211_tx_skb(param_1,lVar24);
  }
  uVar14 = 500;
  *(undefined4 *)(param_1 + 0x4f0) = 7;
  *(undefined1 *)(local_30 + 0x55) = 1;
LAB_00110540:
  lVar24 = __msecs_to_jiffies(uVar14);
  lVar24 = _jiffies + lVar24;
  *(long *)(param_1 + 0x4c8) = lVar24;
  if ((*(long *)(param_1 + 0x488) == 0) || (uVar14 = 0, lVar24 - *(long *)(param_1 + 0x4c0) < 0)) {
    mod_timer(lVar25);
    uVar14 = 0;
    *(undefined8 *)(param_1 + 0x4c0) = *(undefined8 *)(param_1 + 0x490);
  }
LAB_00110204:
  *(undefined1 *)(param_1 + 0x51d) = 0;
  return uVar14;
switchD_001101f8_default:
  lVar24 = *(long *)(param_1 + 0x500);
  lVar17 = *(long *)(param_1 + 0x508);
  goto LAB_0011017c;
switchD_001101f8_caseD_0:
  uVar14 = 1;
  goto LAB_00110204;
}

