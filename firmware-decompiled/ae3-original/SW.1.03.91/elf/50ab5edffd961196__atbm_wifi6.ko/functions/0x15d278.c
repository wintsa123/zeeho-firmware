// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_bss_info_changed
// address: 0x15d278
// body: available
// range: 0x15d278-0x15d693 inclusive
// range: 0x15d698-0x15d6d3 inclusive
// range: 0x15d6d8-0x15d777 inclusive
// range: 0x15d780-0x15d83b inclusive
// range: 0x15d840-0x15d97b inclusive
// range: 0x15d980-0x15d98b inclusive
// range: 0x15d990-0x15d99f inclusive
// range: 0x15d9a8-0x15d9b3 inclusive
// range: 0x15d9b8-0x15d9cf inclusive
// range: 0x15d9d8-0x15da53 inclusive
// range: 0x15da60-0x15da63 inclusive
// range: 0x15da70-0x15da73 inclusive
// range: 0x15da78-0x15da7b inclusive
// range: 0x15da80-0x15da83 inclusive
// range: 0x15da88-0x15da8b inclusive
// range: 0x15da90-0x15da93 inclusive
// range: 0x15da98-0x15daab inclusive
// range: 0x15dab0-0x15dab7 inclusive
// range: 0x15dabc-0x15dabf inclusive
// range: 0x15dac4-0x15dac7 inclusive
// range: 0x15dacc-0x15dacf inclusive
// range: 0x15dad4-0x15dd63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_bss_info_changed(long param_1,long param_2,long *param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  long lVar3;
  undefined *puVar4;
  code *pcVar5;
  bool bVar6;
  byte bVar7;
  undefined1 uVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int *piVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined2 local_20;
  undefined1 local_1e;
  uint local_1c;
  uint local_18;
  undefined4 local_14;
  undefined2 *local_10;
  undefined8 uStack_8;
  
  _mcount();
  lVar15 = *(long *)(param_1 + 0x50);
  piVar1 = (int *)(param_2 + 0x170);
  if (param_2 == 0) {
    piVar1 = (int *)0x0;
  }
  uVar11 = 0x81;
  if (*(char *)((long)param_3 + 0x79) != '\0') {
    uVar11 = 1;
  }
  if (*(long *)(lVar15 + 0x770) == 0) {
    return;
  }
  if (*(int *)(lVar15 + 0x778) == 1) {
    return;
  }
  if (*(int *)(lVar15 + 0x624) == 0) {
    return;
  }
  if (*piVar1 == 0) {
    printk(&DAT_002c11e8,atbm_log,param_2 + -0xaf0);
    return;
  }
  mutex_lock(lVar15 + 0x598);
  if (((param_4 >> 0x15 & 1) != 0) && (*(long *)(param_2 + -0x710) != 0)) {
    atbm_restart_join_bss(piVar1);
  }
  if (((param_4 >> 0x17 & 1) != 0) &&
     ((*(char *)((long)param_3 + 0x14) != '\0' || (piVar1[0x90] == 5)))) {
    wsm_lock_tx_async(lVar15);
    wsm_flush_tx(lVar15);
    piVar13 = *(int **)(lVar15 + 0x608);
    if (piVar13 == (int *)0x0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15dab4);
      (*pcVar5)();
    }
    local_14 = (undefined4)param_3[0xb];
    local_18._0_2_ = (ushort)(*piVar13 == 1);
    local_18 = CONCAT22(*(undefined2 *)((long)piVar13 + 6),(ushort)local_18) & 0x1fffffff;
    printk(&DAT_002c1208,atbm_log,"atbm_bss_info_changed");
    wsm_set_chantype_func(lVar15,&local_18,piVar1[2]);
    wsm_unlock_tx(lVar15);
  }
  if ((param_4 >> 7 & 1) != 0) {
    piVar13 = (int *)*param_3;
    piVar1[3] = *piVar13;
    *(undefined4 *)((long)piVar1 + 0xe) = *(undefined4 *)((long)piVar13 + 2);
    atbm_setup_mac_pvif(piVar1);
  }
  if ((param_4 >> 8 & 1) != 0) {
    if (piVar1[0x90] != 5) {
      *(char *)(piVar1 + 0x4b) = (char)param_3[0x17];
      piVar1[0x42] = (int)param_3[0x16];
      memcpy(piVar1 + 0x43,(void *)((long)param_3 + 0x8c),param_3[0x16]);
    }
    iVar9 = FUN_0015c0d8(piVar1);
    if (iVar9 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15da74);
      (*pcVar5)();
    }
    iVar9 = FUN_0015b900(piVar1);
    if (iVar9 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15da64);
      (*pcVar5)();
    }
  }
  if (((param_4 >> 9 & 1) != 0) && ((char)piVar1[0x40] != *(char *)((long)param_3 + 0x1b))) {
    *(char *)(piVar1 + 0x40) = *(char *)((long)param_3 + 0x1b);
  }
  if ((((param_4 >> 6 & 1) != 0) && (piVar1[0x90] == 5)) &&
     (iVar9 = FUN_0015b900(piVar1), iVar9 != 0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15d9a0);
    (*pcVar5)();
  }
  if ((param_4 & 0x83d) != 0) {
    if ((*(char *)((long)param_3 + 0x14) == '\0') && (*(char *)((long)param_3 + 0x15) == '\0')) {
      piVar1[0x21] = 0;
      piVar1[0x22] = 0;
      piVar1[0x23] = 0;
      piVar1[0x24] = 0;
      piVar1[0x25] = 0;
      piVar1[0x26] = 0;
      piVar1[0x27] = 0;
      piVar1[0x28] = 0;
      piVar1[0x29] = 0;
      piVar1[0x2a] = 0;
      piVar1[0x2b] = 0;
      piVar1[0x2c] = 0;
      piVar1[0x2d] = 0;
      piVar1[0x2e] = 0;
      piVar1[0x2f] = 0;
      piVar1[0x30] = 0;
      *(undefined2 *)(piVar1 + 0x32) = 0;
      piVar1[0x31] = 0;
    }
    else {
      if (*(byte *)((long)param_3 + 0x1c) != 0) {
        piVar1[0x93] = (uint)*(byte *)((long)param_3 + 0x1c);
      }
      piVar1[0x41] = (uint)*(ushort *)((long)param_3 + 0x1e);
      __rcu_read_lock();
      if (((*param_3 == 0) || (*(char *)((long)param_3 + 0x15) != '\0')) ||
         (lVar16 = ieee80211_find_sta(param_2), lVar16 == 0)) {
        lVar16 = 0;
        *(undefined8 *)(lVar15 + 0xac0) = 0;
        *(undefined8 *)(lVar15 + 0xac8) = 0;
        *(undefined8 *)(lVar15 + 0xad0) = 0;
        *(undefined8 *)(lVar15 + 0xad8) = 0;
        *(undefined8 *)(lVar15 + 0xae0) = 0;
        *(undefined8 *)(lVar15 + 0xae8) = 0;
        *(undefined8 *)(lVar15 + 0xaf0) = 0;
        *(undefined8 *)(lVar15 + 0xaf8) = 0;
        *(undefined8 *)(lVar15 + 0xb00) = 0;
        *(undefined8 *)(lVar15 + 0xb08) = 0;
        bVar6 = false;
        *(undefined1 *)(lVar15 + 0xb1c) = 0;
        *(undefined8 *)(lVar15 + 0xb10) = 0;
        *(undefined4 *)(lVar15 + 0xb18) = 0;
        piVar1[0x2a] = -1;
      }
      else {
        if (*(uint **)(lVar15 + 0x608) == (uint *)0x0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15da8c);
          (*pcVar5)();
        }
        uVar17 = *(undefined8 *)(lVar16 + 0x18);
        *(undefined8 *)(lVar15 + 0xac0) = *(undefined8 *)(lVar16 + 0x10);
        *(undefined8 *)(lVar15 + 0xac8) = uVar17;
        *(undefined8 *)(lVar15 + 0xace) = *(undefined8 *)(lVar16 + 0x1e);
        uVar17 = *(undefined8 *)(lVar16 + 0x40);
        *(undefined8 *)(lVar15 + 0xae0) = *(undefined8 *)(lVar16 + 0x38);
        *(undefined8 *)(lVar15 + 0xae8) = uVar17;
        uVar17 = *(undefined8 *)(lVar16 + 0x50);
        *(undefined8 *)(lVar15 + 0xaf0) = *(undefined8 *)(lVar16 + 0x48);
        *(undefined8 *)(lVar15 + 0xaf8) = uVar17;
        uVar17 = *(undefined8 *)(lVar16 + 0x60);
        *(undefined8 *)(lVar15 + 0xb00) = *(undefined8 *)(lVar16 + 0x58);
        *(undefined8 *)(lVar15 + 0xb08) = uVar17;
        *(undefined8 *)(lVar15 + 0xb10) = *(undefined8 *)(lVar16 + 0x68);
        *(undefined8 *)(lVar15 + 0xb15) = *(undefined8 *)(lVar16 + 0x6d);
        iVar9 = atbm_rate_mask_to_wsm
                          (lVar15,*(undefined4 *)(lVar16 + (ulong)**(uint **)(lVar15 + 0x608) * 4));
        piVar1[0x2a] = iVar9;
        *(int *)(lVar15 + 0xad8) = (int)param_3[0xb];
        *(undefined2 *)(lVar15 + 0xadc) = *(undefined2 *)((long)param_3 + 0x44);
        FUN_0015b3e8(lVar15,lVar16,piVar1 + 0x23);
        bVar6 = *(int *)(lVar15 + 0xad8) != 0;
      }
      *(bool *)(piVar1 + 0x1d0) = bVar6;
      bVar7 = 0;
      if ((*(int *)(lVar15 + 0xad8) != 0) && ((*(ushort *)(lVar15 + 0xac0) >> 4 & 1) != 0)) {
        bVar7 = (byte)(((ulong)*(ushort *)(lVar15 + 0xadc) ^ 4) >> 2) & 1;
      }
      *(byte *)((long)piVar1 + 0x86) = bVar7;
      *(undefined1 *)(piVar1 + 0x21) = 0x1f;
      atbm_tool_use_short_preamble = (uint)*(byte *)((long)param_3 + 0x19);
      *(byte *)((long)piVar1 + 0x85) = *(byte *)((long)param_3 + 0x19);
      iVar9 = atbm_rate_mask_to_wsm(lVar15,(int)param_3[7]);
      piVar1[0x22] = iVar9;
      uVar8 = 0;
      if (*(int *)(lVar15 + 0xad8) != 0) {
        uVar8 = *(undefined1 *)(lVar15 + 0xac4);
      }
      *(undefined1 *)((long)piVar1 + 0x87) = uVar8;
      lVar3 = param_3[10];
      iVar9 = (int)lVar3;
      piVar1[0x3e] = iVar9;
      piVar1[0x3a] = *(int *)((long)param_3 + 0x54);
      piVar1[0x3b] = 0;
      if (iVar9 == 0) {
        uVar8 = (undefined1)piVar1[0x3d];
      }
      else {
        uVar8 = (undefined1)lVar3;
      }
      *(undefined1 *)((long)piVar1 + 0xa5) = uVar8;
      *(undefined2 *)((long)piVar1 + 0xa6) = *(undefined2 *)((long)param_3 + 0x16);
      if (*(char *)((long)param_3 + 0xe) == '\0') {
        piVar1[0x2b] = 0;
      }
      else {
        uVar18 = piVar1[0x2b];
        *(byte *)(piVar1 + 0x21) = *(byte *)(piVar1 + 0x21) | 0x20;
        piVar1[0x2b] = uVar18 | 1;
        puVar4 = atbm_log;
        if ((param_4 >> 0x1d & 1) != 0) {
          *(undefined1 *)((long)piVar1 + 0xb6) = *(undefined1 *)((long)param_3 + 0x11d);
          piVar1[0x2b] = uVar18 | 1 | (uint)(*(char *)((long)param_3 + 0x11e) != '\0') << 1;
          printk(&DAT_002c1230,puVar4);
        }
        if (*(char *)((long)param_3 + 9) != '\0') {
          piVar1[0x2b] = piVar1[0x2b] | 4;
          *(undefined1 *)((long)piVar1 + 0xb7) = *(undefined1 *)((long)param_3 + 10);
        }
        if (*(char *)((long)param_3 + 0xf3) != '\0') {
          piVar1[0x2b] = piVar1[0x2b] | 8;
          piVar1[0x2e] = *(int *)((long)param_3 + 0xf4);
          *(undefined4 *)((long)piVar1 + 0xba) = *(undefined4 *)((long)param_3 + 0xf6);
          *(undefined1 *)((long)piVar1 + 0xbe) = *(undefined1 *)((long)param_3 + 0xfb);
          *(undefined1 *)((long)piVar1 + 0xbf) = *(undefined1 *)((long)param_3 + 0xfa);
          *(undefined1 *)(piVar1 + 0x30) = *(undefined1 *)((long)param_3 + 0xfc);
          *(undefined1 *)((long)piVar1 + 0xc1) = *(undefined1 *)((long)param_3 + 0xfd);
        }
        *(undefined2 *)(piVar1 + 0x2d) = *(undefined2 *)((long)param_3 + 0xc);
        if (lVar16 == 0) {
          *(undefined8 *)((long)piVar1 + 0xc2) = 0x707070707070707;
        }
        else {
          if ((*(byte *)(lVar16 + 0x39) & 1) != 0) {
            piVar1[0x2c] = piVar1[0x2c] | 1;
          }
          if ((*(byte *)(lVar16 + 0x3b) >> 3 & 1) != 0) {
            piVar1[0x2c] = piVar1[0x2c] | 2;
          }
          if ((*(byte *)(lVar16 + 0x3c) >> 1 & 1) != 0) {
            piVar1[0x2c] = piVar1[0x2c] | 4;
          }
          if ((*(byte *)(lVar16 + 0x3d) >> 2 & 1) != 0) {
            piVar1[0x2c] = piVar1[0x2c] | 8;
          }
          puVar10 = (undefined1 *)((long)piVar1 + 0xc2);
          *(undefined8 *)((long)piVar1 + 0xc2) = 0x707070707070707;
          if (*(char *)(lVar16 + 0x45) < '\0') {
            uVar18 = 7;
            uVar14 = (ulong)((*(byte *)(lVar16 + 0x56) >> 3 & 0xf) << 1);
            do {
              uVar14 = uVar14 >> 1;
              if ((uVar14 & 1) != 0) {
                uVar8 = FUN_0017e750(lVar16 + 0x56,uVar18);
                puVar10[1] = uVar8;
                uVar8 = FUN_0017e750(lVar16 + 0x56,uVar18 + 3);
                *puVar10 = uVar8;
                uVar18 = (uint)(byte)((char)uVar18 + 6);
              }
              puVar10 = puVar10 + 2;
            } while (puVar10 != (undefined1 *)((long)piVar1 + 0xca));
            piVar1[0x2b] = piVar1[0x2b] | 0x10;
          }
          else {
            bVar7 = *(byte *)(lVar16 + 0x48) & 0xc0;
            if (bVar7 != 0xc0) {
              if (bVar7 == 0x40) {
                uVar8 = 7;
                uVar12 = 0;
              }
              else if (bVar7 == 0x80) {
                uVar8 = 0;
                uVar12 = 7;
              }
              else {
                if ((*(byte *)(lVar16 + 0x48) & 0xc0) != 0) goto LAB_0015dbc4;
                uVar8 = 7;
                uVar12 = 7;
              }
              *(undefined1 *)((long)piVar1 + 0xc2) = uVar12;
              *(undefined1 *)(piVar1 + 0x31) = uVar12;
              *(undefined1 *)((long)piVar1 + 0xc6) = uVar12;
              *(undefined1 *)(piVar1 + 0x32) = uVar12;
              *(undefined1 *)((long)piVar1 + 0xc3) = uVar8;
              *(undefined1 *)((long)piVar1 + 0xc5) = uVar8;
              *(undefined1 *)((long)piVar1 + 199) = uVar8;
              *(undefined1 *)((long)piVar1 + 0xc9) = uVar8;
              piVar1[0x2b] = piVar1[0x2b] | 0x10;
            }
          }
LAB_0015dbc4:
          if ((*(byte *)(lVar16 + 0x46) >> 2 & 1) != 0) {
            piVar1[0x2b] = piVar1[0x2b] | 0x20;
          }
          if ((*(byte *)(lVar16 + 0x47) & 1) != 0) {
            piVar1[0x2b] = piVar1[0x2b] | 0x40;
          }
        }
        printk(&DAT_002c1248,atbm_log,*(undefined1 *)((long)piVar1 + 0xb6),piVar1[0x2b]);
      }
      if (*(char *)((long)param_3 + 0xf) == '\0') {
        printk(&DAT_002c12f0,atbm_log);
      }
      else {
        *(byte *)(piVar1 + 0x21) = *(byte *)(piVar1 + 0x21) | 0x40;
        if (piVar1[0x2b] == 0) {
          printk(&DAT_002c12b0,atbm_log);
        }
        else {
          printk(&DAT_002c1278,atbm_log);
        }
      }
      if (piVar1[0x93] < 1) {
        piVar1[0x93] = 1;
      }
      __rcu_read_unlock();
      iVar9 = wsm_write_mib(lVar15,0x1010,piVar1 + 0x21,0x20,piVar1[2]);
      if (iVar9 != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15da94);
        (*pcVar5)();
      }
      if (*(char *)((long)param_3 + 0x15) == '\0') {
        local_18 = 4;
        iVar9 = wsm_write_mib(lVar15,0x1025,&local_18,4,piVar1[2]);
        if (iVar9 != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15dac0);
          (*pcVar5)();
        }
        iVar9 = wsm_set_bss_params(lVar15,piVar1 + 0x29,piVar1[2]);
        if (iVar9 != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15dab8);
          (*pcVar5)();
        }
        uVar18 = piVar1[0x93];
        *(undefined1 *)(piVar1 + 0x8c) = 1;
        if ((int)(uVar18 * piVar1[0x41]) < 0x3e9) {
          iVar9 = piVar1[2];
          local_18._0_2_ = (ushort)(byte)uVar18;
          if (0xff < uVar18) goto LAB_0015d9cc;
          local_18 = (uint)(ushort)local_18;
        }
        else {
          iVar9 = piVar1[2];
          local_18 = 1;
        }
        iVar9 = wsm_write_mib(lVar15,0x1007,&local_18,4,iVar9);
        if (iVar9 != 0) {
LAB_0015d9cc:
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15d9d0);
          (*pcVar5)();
        }
        if ((char)piVar1[0x1d0] != '\0') {
          wsm_lock_tx(lVar15);
          wsm_unlock_tx(lVar15);
        }
        uVar8 = uVar11;
        if ((char)param_3[0xf] == '\0') {
          uVar8 = 0;
        }
        *(undefined1 *)((long)piVar1 + 0xca) = uVar8;
        atbm_set_pm(piVar1);
      }
      if (piVar1[0x3f] == 2) {
        uVar17 = *(undefined8 *)(piVar1 + 0x1cc);
        lVar16 = ieee80211_qosnullfunc_get
                           (*(undefined8 *)(piVar1 + 0x1ce),*(undefined8 *)(piVar1 + 0x1ca));
        if (lVar16 == 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15dad0);
          (*pcVar5)();
        }
        iVar9 = piVar1[2];
        puVar10 = (undefined1 *)skb_push(lVar16,4);
        *puVar10 = 3;
        puVar10[1] = 0xff;
        *(short *)(puVar10 + 2) = (short)*(undefined4 *)(lVar16 + 0x78) + -4;
        iVar9 = wsm_write_mib(uVar17,0x1002,puVar10,*(undefined4 *)(lVar16 + 0x78),iVar9);
        skb_pull(lVar16,4);
        consume_skb(lVar16);
        if (iVar9 != 0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15da54);
          (*pcVar5)();
        }
      }
    }
  }
  if ((param_4 >> 0x16 & 1) != 0) {
    bVar7 = *(byte *)((long)param_3 + 0x1c);
    piVar1[0x93] = (uint)bVar7;
    if (1000 < (int)((uint)bVar7 * piVar1[0x41])) {
      bVar7 = 1;
    }
    local_18 = (uint)bVar7;
    iVar9 = wsm_write_mib(lVar15,0x1007,&local_18,4,piVar1[2]);
    if (iVar9 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15da84);
      (*pcVar5)();
    }
  }
  if (((param_4 & 3) != 0) && (piVar1[0x90] == 5)) {
    uVar18 = piVar1[0x8e];
    if ((char)param_3[3] == '\0') {
      if ((uVar18 & 1) != 0) goto LAB_0015d568;
      uVar2 = uVar18 & 0xfffffffd;
      piVar1[0x8e] = uVar2;
    }
    else {
      uVar2 = uVar18 | 2;
      piVar1[0x8e] = uVar2;
    }
    if (uVar2 != uVar18) {
      local_10 = &local_20;
      uStack_8 = 3;
      local_18 = 0x10001;
      local_1c = uVar2 >> 1 & 1;
      local_20 = 0x12a;
      local_1e = (undefined1)uVar2;
      iVar9 = wsm_write_mib(lVar15,0x1000,&local_1c,4,piVar1[2]);
      if (iVar9 != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15dac8);
        (*pcVar5)();
      }
      atbm_tool_use_cts_prot = local_1c;
      iVar9 = wsm_update_ie(lVar15,&local_18,piVar1[2]);
      if (iVar9 != 0) {
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15d778);
        (*pcVar5)();
      }
    }
  }
LAB_0015d568:
  if ((param_4 & 9) != 0) {
    local_18 = 0x14;
    if (*(char *)((long)param_3 + 0x1a) != '\0') {
      local_18 = 9;
    }
    if ((char)piVar1[0x1d0] != '\0') {
      local_18 = 9;
    }
    iVar9 = wsm_write_mib(lVar15,3,&local_18,4,piVar1[2]);
    if (iVar9 != 0) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x15da7c);
      (*pcVar5)();
    }
    atbm_tool_use_short_slot = (uint)(local_18 == 9);
  }
  if ((param_4 >> 0x10 & 1) != 0) {
    if ((char)param_3[0xf] == '\0') {
      uVar11 = 0;
    }
    *(undefined1 *)((long)piVar1 + 0xca) = uVar11;
    if ((int)*(uint *)((long)param_3 + 0x7c) < 0x80) {
      *(char *)((long)piVar1 + 0xcb) = (char)((*(uint *)((long)param_3 + 0x7c) & 0x7f) << 1);
    }
    else {
      *(undefined1 *)((long)piVar1 + 0xcb) = 0xff;
    }
    if (((piVar1[0x90] == 4) && (*(short *)((long)piVar1 + 0xa6) != 0)) &&
       ((char)piVar1[0x8c] != '\0')) {
      printk(&DAT_002c1308,atbm_log,"atbm_bss_info_changed",0x587,
             *(undefined1 *)((long)piVar1 + 0xca));
      atbm_set_pm(piVar1,(undefined1 *)((long)piVar1 + 0xca));
    }
  }
  if ((param_4 & 0x20000001) == 0x20000000) {
    wsm_send_obss_color_collision_cfg_cmd
              (lVar15,piVar1[2],*(undefined1 *)((long)param_3 + 0x11d),
               *(undefined1 *)((long)param_3 + 0x11e));
  }
  mutex_unlock(lVar15 + 0x598);
  return;
}

