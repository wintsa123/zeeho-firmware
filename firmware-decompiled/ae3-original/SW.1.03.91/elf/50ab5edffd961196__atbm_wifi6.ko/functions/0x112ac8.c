// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: ieee80211_work_work
// address: 0x112ac8
// body: available
// range: 0x112ac8-0x112cb3 inclusive
// range: 0x112cb8-0x112cd3 inclusive
// range: 0x112cd8-0x112ce7 inclusive
// range: 0x112cf8-0x11304b inclusive
// range: 0x113050-0x113077 inclusive
// range: 0x113080-0x113323 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ieee80211_work_work(long param_1)

{
  long lVar1;
  long ****pppplVar2;
  bool bVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  long ***ppplVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long ***ppplVar15;
  long *plVar16;
  long lVar17;
  long ****pppplVar18;
  long ****pppplVar19;
  long ****pppplVar20;
  long ****local_10;
  long ****local_8;
  
  _mcount();
  if (*(long *)(param_1 + 0xd10) != 0) {
    return;
  }
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  if (*(char *)(param_1 + 0x109) != '\0') {
    printk("work during suspend\n");
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(0x800,0x112c98);
    (*pcVar4)();
  }
  lVar17 = param_1 + -0x178;
  lVar1 = param_1 + 0xce0;
  *(undefined1 *)(param_1 + 0xd1c) = 1;
  lVar9 = param_1 + -0x70;
  pppplVar2 = (long ****)(param_1 + -0x68);
LAB_00112bf4:
  lVar11 = skb_dequeue(param_1 + 0x20);
  if (lVar11 != 0) {
    mutex_lock(lVar1);
    FUN_00112720(lVar17);
    pppplVar18 = *(long *****)(param_1 + -0x68);
    if (pppplVar2 != pppplVar18) {
      uVar7 = 1;
LAB_00112c2c:
      if (pppplVar18[6] != (long ***)0x0 && *(int *)(pppplVar18 + 0xe) != 1) {
        if ((pppplVar18[7] == (long ***)0x0) && (pppplVar18[8] == (long ***)0x0)) {
          pppplVar18 = (long ****)*pppplVar18;
          goto joined_r0x00112ccc;
        }
        if ((pppplVar18[9] != (long ***)0x0) &&
           (cVar5 = (*(code *)pppplVar18[9])(pppplVar18,lVar11), cVar5 != '\0')) {
          ppplVar10 = pppplVar18[7];
          if (ppplVar10 == (long ***)0x0) {
            ppplVar10 = pppplVar18[8];
          }
          uVar7 = (*(code *)ppplVar10)(pppplVar18,lVar11);
          pppplVar20 = pppplVar18;
          if (uVar7 == 0) goto LAB_00112c64;
          goto joined_r0x00112b60;
        }
      }
LAB_00112c64:
      pppplVar18 = (long ****)*pppplVar18;
joined_r0x00112ccc:
      pppplVar20 = pppplVar2;
      if (pppplVar2 == pppplVar18) goto joined_r0x00112b60;
      goto LAB_00112c2c;
    }
    goto LAB_00112c80;
  }
  lVar9 = param_1 + 0x12e0;
  mutex_lock(lVar1);
  lVar11 = *(long *)(param_1 + 0x12e0);
  cVar5 = ieee80211_csa_busy(lVar17);
  FUN_00112720(lVar17);
  ieee80211_recalc_idle(lVar17);
  pppplVar20 = *(long *****)(param_1 + -0x68);
  pppplVar18 = (long ****)*pppplVar20;
  if (pppplVar2 != pppplVar20) {
    do {
      pppplVar19 = pppplVar18;
      if ((lVar9 == lVar11 && cVar5 == '\0') || (pppplVar20[0xb] == (long ***)0x0)) {
        if (*(char *)(pppplVar20 + 0x10) != '\0') goto LAB_00112d64;
        if (*(long ****)(param_1 + 0x1270) == (long ***)0x0) {
          if (pppplVar20[0xb] == (long ***)0x0) goto LAB_00112e34;
LAB_001130a0:
          iVar8 = ieee80211_get_channel_mode(lVar17,pppplVar20[4]);
          if (iVar8 != 1) {
            if (iVar8 != 2) {
LAB_00113180:
              *(long ****)(param_1 + 0x1270) = pppplVar20[0xb];
              *(undefined4 *)(param_1 + 0x1278) = *(undefined4 *)(pppplVar20 + 0xc);
              ieee80211_hw_config(lVar17,0);
              goto LAB_00112e34;
            }
            if (pppplVar20[0xb] == *(long ****)(param_1 + 0x1260)) {
              cVar6 = ieee80211_chan_ct_coexists
                                (*(undefined4 *)(pppplVar20 + 0xc),*(undefined4 *)(param_1 + 0x1258)
                                );
              if (cVar6 != '\0') goto LAB_00113180;
              printk(&DAT_002b7678,atbm_log,pppplVar20[4] + 0x30,*(undefined4 *)(pppplVar20 + 0xc),
                     *(undefined4 *)(param_1 + 0x1258));
            }
            else {
              printk(&DAT_002b7658,atbm_log,pppplVar20[4] + 0x30,
                     *(ushort *)((long)pppplVar20[0xb] + 6) & 0x1fff,
                     *(ushort *)((long)*(long ****)(param_1 + 0x1260) + 6) & 0x1fff);
            }
          }
          *(undefined4 *)(pppplVar20 + 0xe) = 1;
LAB_00112e34:
          ppplVar10 = _jiffies;
          pppplVar20[0xd] = _jiffies;
          lVar12 = 0;
          goto joined_r0x00112d74;
        }
        if (*(long ****)(param_1 + 0x1270) == pppplVar20[0xb]) {
          cVar6 = FUN_00112a30(*(undefined4 *)(pppplVar20 + 0xc),*(undefined4 *)(param_1 + 0x1278));
          if ((cVar6 != '\0') || (pppplVar20[0xb] == (long ***)0x0)) goto LAB_00112e34;
          if (*(long *)(param_1 + 0x1270) == 0) goto LAB_001130a0;
        }
        else if (pppplVar20[0xb] == (long ***)0x0) goto LAB_00112e34;
LAB_00112dec:
        pppplVar18 = (long ****)*pppplVar19;
      }
      else {
        if (*(char *)(pppplVar20 + 0x10) == '\0') goto LAB_00112dec;
LAB_00112d64:
        ppplVar10 = pppplVar20[0xd];
        lVar12 = (long)_jiffies - (long)ppplVar10;
joined_r0x00112d74:
        if (-1 < lVar12) {
          if ((*(int *)(pppplVar20 + 0xe) == 1 || pppplVar20[6] == (long ***)0x0) ||
             (iVar8 = (*(code *)pppplVar20[6])(pppplVar20), *(int *)(pppplVar20 + 0xe) == 0)) {
            *(undefined1 *)(pppplVar20 + 0x10) = 1;
          }
          else {
            *(undefined1 *)(pppplVar20 + 0x10) = 1;
            if (iVar8 == 1) {
              ppplVar10 = pppplVar20[0xd];
              goto LAB_00112e4c;
            }
            if (iVar8 != 2) {
              printk("unexpected: %d",iVar8);
                    /* WARNING: Does not return */
              pcVar4 = (code *)SoftwareBreakpoint(0x800,0x113078);
              (*pcVar4)();
            }
          }
          _raw_spin_lock_bh(param_1 + -0x70);
          ppplVar15 = *pppplVar20;
          ppplVar10 = pppplVar20[1];
          ppplVar15[1] = (long **)ppplVar10;
          *ppplVar10 = (long **)ppplVar15;
          pppplVar20[1] = (long ***)&DAT_dead000000000200;
          *pppplVar20 = (long ***)&local_10;
          pppplVar20[1] = (long ***)local_8;
          *local_8 = (long ***)pppplVar20;
          local_8 = pppplVar20;
          _raw_spin_unlock_bh(param_1 + -0x70);
          goto LAB_00112dec;
        }
LAB_00112e4c:
        if ((*(long *)(param_1 + -0x40) != 0) && (-1 < (long)ppplVar10 - *(long *)(param_1 + -8)))
        goto LAB_00112dec;
        mod_timer(param_1 + -0x48);
        *(undefined8 *)(param_1 + -8) = *(undefined8 *)(param_1 + -0x38);
        pppplVar18 = (long ****)*pppplVar19;
      }
      if (pppplVar2 == pppplVar19) goto LAB_00112e84;
      pppplVar20 = pppplVar19;
    } while( true );
  }
LAB_00113128:
  if (*(long *)(param_1 + 0x1270) != 0) {
    *(undefined8 *)(param_1 + 0x1270) = 0;
    iVar8 = ieee80211_get_channel_mode(lVar17,0);
    if (iVar8 != 0) {
      ieee80211_hw_config(lVar17,0);
    }
    if ((*(long *)(param_1 + -0x40) == 0) || ((long)_jiffies + (0x19 - *(long *)(param_1 + -8)) < 0)
       ) {
      mod_timer(param_1 + -0x48);
      *(undefined8 *)(param_1 + -8) = *(undefined8 *)(param_1 + -0x38);
    }
  }
LAB_00112ecc:
  mutex_unlock(lVar1);
  pppplVar20 = (long ****)*local_10;
  pppplVar18 = local_10;
  while (pppplVar19 = pppplVar20, (long *****)pppplVar18 != &local_10) {
    (*(code *)pppplVar18[5])(pppplVar18,0);
    ppplVar10 = *pppplVar18;
    ppplVar15 = pppplVar18[1];
    ppplVar10[1] = (long **)ppplVar15;
    *ppplVar15 = (long **)ppplVar10;
    *pppplVar18 = (long ***)0xdead000000000100;
    pppplVar18[1] = (long ***)&DAT_dead000000000200;
    atbm_mem_free(pppplVar18);
    pppplVar20 = (long ****)*pppplVar19;
    pppplVar18 = pppplVar19;
  }
  *(undefined1 *)(param_1 + 0xd1c) = 0;
  mutex_lock(lVar1);
  if ((param_1 + 0x18c0 != *(long *)(param_1 + 0x18c0)) &&
     (pppplVar2 == *(long *****)(param_1 + -0x68))) {
    ieee80211_chan_start_pending_csa(lVar17);
    goto LAB_00113020;
  }
  iVar8 = ieee80211_csa_busy(lVar17);
  if (iVar8 != 0) goto LAB_00113020;
  plVar16 = *(long **)(param_1 + 0xdb0);
  if ((plVar16 != (long *)0x0) && (*(long *)(param_1 + 0xdb8) != 0)) {
    uVar7 = *(uint *)(plVar16 + 0x15);
    if (uVar7 == 0) {
      uVar13 = 7;
      uVar7 = 100;
    }
    else if (uVar7 < 0x47) {
      uVar13 = (ulong)(uVar7 * 0xfa) / 1000;
    }
    else {
      uVar13 = (ulong)((uVar7 - 0x46) * 0xfa) / 1000;
    }
    if ((long)((long)_jiffies + (-uVar13 - plVar16[0x1c])) < 0) {
      if (pppplVar2 == *(long *****)(param_1 + -0x68)) {
        *(undefined8 *)(param_1 + 0xdb0) = 0;
        *(undefined8 *)(param_1 + 0xdb8) = 0;
        if (pppplVar2 != *(long *****)(param_1 + -0x68)) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(0x800,0x113324);
          (*pcVar4)();
        }
        uVar13 = (((plVar16[0x1c] - (long)_jiffies) + (ulong)(uVar7 * 0xfa) / 1000) * 500 &
                 0x7ffffffffffffffc) / 0x7d;
        if (((uint)uVar13 < 0x47) ||
           (iVar8 = ieee80211_start_pending_roc_work
                              (lVar17,plVar16[0x1a],plVar16[0x10],plVar16[0x11],(int)plVar16[0x1b],
                               uVar13,plVar16 + 0x17,plVar16[0x16]), iVar8 != 0)) goto LAB_00112fbc;
        atbm_mem_free(plVar16);
      }
    }
    else {
      *(undefined8 *)(param_1 + 0xdb0) = 0;
      *(undefined8 *)(param_1 + 0xdb8) = 0;
LAB_00112fbc:
      if (*(long *)(param_1 + 0xd10) != 0) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1132d0);
        (*pcVar4)();
      }
      if (lVar9 != *(long *)(param_1 + 0x12e0)) {
                    /* WARNING: Does not return */
        pcVar4 = (code *)SoftwareBreakpoint(0x800,0x1132d4);
        (*pcVar4)();
      }
      *(undefined1 *)(plVar16 + 0x12) = 1;
      puVar14 = *(undefined8 **)(param_1 + 0x12e8);
      *(long **)(param_1 + 0x12e8) = plVar16;
      *plVar16 = lVar9;
      plVar16[1] = (long)puVar14;
      *puVar14 = plVar16;
      lVar9 = plVar16[0x18];
      if (lVar9 == 0) {
        lVar9 = plVar16[0x17];
      }
      ieee80211_remain_on_channel_expired(lVar17,lVar9);
    }
  }
  if (((*(long *)(param_1 + 0xd78) != 0) && (*(long *)(param_1 + 0xd10) == 0)) &&
     (pppplVar2 == *(long *****)(param_1 + -0x68))) {
    ieee880211_start_pending_scan(lVar17);
  }
LAB_00113020:
  ieee80211_recalc_idle(lVar17);
  mutex_unlock(lVar1);
  return;
joined_r0x00112b60:
  if (uVar7 < 2) {
LAB_00112c80:
    mutex_unlock(lVar1);
  }
  else {
    if (uVar7 != 3) {
      printk("unexpected: %d",uVar7);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(0x800,0x112ce8);
      (*pcVar4)();
    }
    _raw_spin_lock_bh(lVar9);
    ppplVar10 = *pppplVar18;
    ppplVar15 = pppplVar18[1];
    ppplVar10[1] = (long **)ppplVar15;
    *ppplVar15 = (long **)ppplVar10;
    pppplVar18[1] = (long ***)&DAT_dead000000000200;
    _raw_spin_unlock_bh(lVar9);
    mutex_unlock(lVar1);
    iVar8 = (*(code *)pppplVar18[5])(pppplVar18,lVar11);
    if (iVar8 == 0) {
      kfree_call_rcu(pppplVar18 + 2,0x10);
    }
    else if (iVar8 == 1) {
      *(undefined1 *)(pppplVar18 + 0x10) = 0;
      _raw_spin_lock_bh(lVar9);
      ppplVar10 = *(long ****)(param_1 + -0x50);
      *(long *****)(param_1 + -0x50) = pppplVar20;
      *pppplVar18 = (long ***)(param_1 + -0x58);
      pppplVar18[1] = ppplVar10;
      *ppplVar10 = (long **)pppplVar20;
      _raw_spin_unlock_bh(lVar9);
    }
  }
  kfree_skb(lVar11);
  goto LAB_00112bf4;
LAB_00112e84:
  pppplVar18 = *(long *****)(param_1 + -0x68);
  bVar3 = false;
  if (pppplVar2 == pppplVar18) goto LAB_00113128;
  do {
    if ((((*(char *)(pppplVar18 + 0x10) != '\0') && (pppplVar18[0xb] != (long ***)0x0)) &&
        (pppplVar18[0xb] == *(long ****)(param_1 + 0x1270))) &&
       (cVar5 = FUN_00112a30(*(undefined4 *)(pppplVar18 + 0xc),*(undefined4 *)(param_1 + 0x1278)),
       cVar5 != '\0')) {
      bVar3 = true;
    }
    pppplVar18 = (long ****)*pppplVar18;
  } while (pppplVar2 != pppplVar18);
  if (!bVar3) goto LAB_00113128;
  goto LAB_00112ecc;
}

