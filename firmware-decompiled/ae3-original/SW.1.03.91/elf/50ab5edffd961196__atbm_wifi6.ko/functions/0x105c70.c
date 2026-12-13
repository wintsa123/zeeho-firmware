// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: FUN_00105c70
// address: 0x105c70
// body: available
// range: 0x105c70-0x105f73 inclusive
// range: 0x105f78-0x106023 inclusive
// range: 0x106028-0x1060e3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00105c70(long param_1)

{
  bool bVar1;
  long lVar2;
  ushort uVar3;
  undefined *puVar4;
  code *pcVar5;
  int iVar6;
  int iVar7;
  long *plVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long *plVar14;
  long lVar15;
  ushort uVar16;
  long lVar17;
  undefined8 local_20;
  undefined8 local_18;
  long *local_10;
  uint *local_8;
  
  _mcount();
  lVar17 = *(long *)(param_1 + 0xef0);
  local_20 = 0;
  local_18 = 0;
  local_10 = (long *)0x0;
  local_8 = (uint *)0x0;
  do {
    if (param_1 + 0x1248 == *(long *)(param_1 + 0x1248)) {
      printk(&DAT_002b6368,atbm_log);
      return 0;
    }
    local_18 = *(undefined8 *)(param_1 + 0x13b0);
    plVar14 = *(long **)(param_1 + 0x1248);
    local_20 = CONCAT44(local_20._4_4_,1);
    local_10 = plVar14;
    synchronize_rcu();
    *(long **)(param_1 + 0xf50) = plVar14;
    lVar15 = *(long *)(param_1 + 0xef0);
    __rcu_read_lock();
    plVar8 = *(long **)(param_1 + 0xdf8);
    if (plVar8 == (long *)(param_1 + 0xdf8)) {
      __rcu_read_unlock();
      uVar11 = *(uint *)(param_1 + 0xf48);
      if (*(uint *)(lVar15 + 0xc) < uVar11) goto LAB_00106020;
LAB_00105fac:
      *(undefined8 *)(param_1 + 0xe80) = 0;
      uVar10 = *(int *)(lVar15 + 0xc) - uVar11;
      *(uint *)(param_1 + 0xf40) = uVar10;
    }
    else {
      uVar13 = 0;
      uVar12 = 0;
      do {
        if ((plVar8[0x2e] & 1U) != 0) {
          uVar12 = uVar12 + plVar8[0x3f];
          uVar13 = uVar13 + plVar8[0x3e];
        }
        plVar8 = (long *)*plVar8;
      } while (plVar8 != (long *)(param_1 + 0xdf8));
      __rcu_read_unlock();
      uVar11 = *(uint *)(param_1 + 0xf48);
      if (uVar12 < uVar13) {
        uVar12 = uVar13;
      }
      if (*(uint *)(lVar15 + 0xc) < uVar11) {
LAB_00106020:
                    /* WARNING: Does not return */
        pcVar5 = (code *)SoftwareBreakpoint(0x800,0x106024);
        (*pcVar5)();
      }
      if (uVar12 < 0x7d001) goto LAB_00105fac;
      if (uVar12 < 0xfa001) {
        *(undefined8 *)(param_1 + 0xe80) = 100;
        uVar10 = 10;
        *(undefined4 *)(param_1 + 0xf40) = 10;
      }
      else if (uVar12 < 0x4e2001) {
        uVar10 = 6;
        *(undefined8 *)(param_1 + 0xe80) = 100;
        *(undefined4 *)(param_1 + 0xf40) = 6;
      }
      else if (uVar12 < 0x9c4001) {
        uVar10 = 2;
        *(undefined8 *)(param_1 + 0xe80) = 200;
        *(undefined4 *)(param_1 + 0xf40) = 2;
      }
      else if (uVar12 < 0x1388001) {
        uVar10 = 2;
        *(undefined8 *)(param_1 + 0xe80) = 0x15e;
        *(undefined4 *)(param_1 + 0xf40) = 2;
      }
      else {
        *(undefined4 *)(param_1 + 0xf40) = 1;
        if (uVar12 < 0x1d4c001) {
          uVar10 = 1;
          *(undefined8 *)(param_1 + 0xe80) = 400;
        }
        else {
          uVar10 = 1;
          *(undefined8 *)(param_1 + 0xe80) = 0x1c2;
        }
      }
    }
    if (*(int *)(lVar15 + 0xc) - uVar11 <= uVar10) {
      *(undefined8 *)(param_1 + 0xe80) = 0;
      uVar10 = *(int *)(lVar15 + 0xc) - uVar11;
      *(uint *)(param_1 + 0xf40) = uVar10;
    }
    *(undefined8 *)(param_1 + 0xe80) = 0;
    if ((int)(uint)*(ushort *)(param_1 + 0x72) < (int)uVar10) {
      *(uint *)(param_1 + 0xf40) = (uint)*(ushort *)(param_1 + 0x72);
    }
    uVar16 = 0;
    iVar6 = ieee80211_get_channel_mode(param_1,0);
    if (iVar6 - 1U < 2) {
      uVar16 = *(ushort *)(*(long *)(param_1 + 0x13c0) + 6) & 0x1fff;
    }
    lVar15 = *(long *)(param_1 + 0x13b0);
    if (*(char *)(lVar15 + 0xda6) != '\0') {
      uVar16 = 0;
    }
    if ((*(uint *)(param_1 + 0xf68) & 1) != 0) {
      uVar16 = 0;
    }
    if (((uint)*(undefined8 *)(param_1 + 0xe88) >> 7 & 1) == 0) {
      if ((lVar15 != 0 && uVar16 != 0) && (*(long *)(lVar15 + 0x560) == 0)) {
        *(uint *)(param_1 + 0xf68) = *(uint *)(param_1 + 0xf68) | 0x100;
      }
    }
    else {
      uVar16 = 0;
    }
    uVar11 = *(uint *)(param_1 + 0xf3c);
    uVar3 = *(ushort *)(plVar14 + 2);
    printk(&DAT_002b6388,atbm_log,"ieee80211_prep_hw_scan",uVar11,*(undefined4 *)(lVar17 + 0xc));
    uVar10 = *(uint *)(lVar17 + 0xc);
    if (uVar11 < uVar10) {
      iVar6 = 0;
      uVar11 = uVar11 + 1;
      do {
        while( true ) {
          lVar15 = lVar17 + (long)(int)(uVar11 - 1) * 8;
          puVar9 = *(uint **)(lVar15 + 0x88);
          if ((uint)uVar3 != *puVar9) break;
          if ((iVar6 != 0) && ((*(ushort *)((long)puVar9 + 6) & 0x1fff) == uVar16))
          goto LAB_00105eec;
          local_8 = puVar9;
          if ((code *)plVar14[7] == (code *)0x0) {
LAB_00105e70:
            lVar2 = (long)iVar6;
            iVar6 = iVar6 + 1;
            *(uint **)(*(long *)(param_1 + 0xef8) + lVar2 * 8 + 0x88) = puVar9;
            *(uint *)(param_1 + 0xf3c) = uVar11;
            *(int *)(param_1 + 0xf48) = *(int *)(param_1 + 0xf48) + 1;
            if ((*(ushort *)(*(long *)(lVar15 + 0x88) + 6) & 0x1fff) == uVar16) {
              *(uint *)(param_1 + 0xf68) = *(uint *)(param_1 + 0xf68) | 0x80;
              if (iVar6 != 1) {
                    /* WARNING: Does not return */
                pcVar5 = (code *)SoftwareBreakpoint(0x800,0x105ffc);
                (*pcVar5)();
              }
              goto LAB_00105eec;
            }
            if (*(int *)(param_1 + 0xf40) <= iVar6) goto LAB_00105eec;
          }
          else {
            iVar7 = (*(code *)plVar14[7])(&local_20);
            if (iVar7 != 1) {
              puVar9 = *(uint **)(lVar15 + 0x88);
              goto LAB_00105e70;
            }
          }
          uVar10 = *(uint *)(lVar17 + 0xc);
          bVar1 = uVar10 <= uVar11;
          uVar11 = uVar11 + 1;
          if (bVar1) goto LAB_00105ec0;
        }
        bVar1 = uVar11 < uVar10;
        uVar11 = uVar11 + 1;
      } while (bVar1);
LAB_00105ec0:
      lVar15 = *plVar14;
      plVar8 = (long *)plVar14[1];
      *(long **)(lVar15 + 8) = plVar8;
      *plVar8 = lVar15;
      *plVar14 = -0x2152ffffffffff00;
      plVar14[1] = (long)&DAT_dead000000000200;
      *(undefined4 *)(param_1 + 0xf3c) = 0;
      *(undefined4 *)(param_1 + 0xf48) = 0;
      if (iVar6 != 0) {
LAB_00105eec:
        puVar4 = atbm_log;
        *(int *)(*(long *)(param_1 + 0xef8) + 0xc) = iVar6;
        printk(&DAT_002b63a8,puVar4,"ieee80211_prep_hw_scan",iVar6,*(undefined4 *)(param_1 + 0xf40),
               *(undefined4 *)(param_1 + 0xf3c),*(undefined4 *)(param_1 + 0xf48));
        iVar6 = ieee80211_build_preq_ies
                          (*(undefined8 *)(param_1 + 0x13b0),
                           *(undefined8 *)(*(long *)(param_1 + 0xef8) + 0x18),
                           *(undefined8 *)(lVar17 + 0x18),*(undefined8 *)(lVar17 + 0x20),uVar3,
                           *(undefined4 *)(lVar17 + (ulong)uVar3 * 4 + 0x30),0);
        *(long *)(*(long *)(param_1 + 0xef8) + 0x20) = (long)iVar6;
        *(undefined1 *)(*(long *)(param_1 + 0xef8) + 0x81) = *(undefined1 *)(lVar17 + 0x81);
        return 1;
      }
    }
    else {
      lVar15 = *plVar14;
      plVar8 = (long *)plVar14[1];
      *(long **)(lVar15 + 8) = plVar8;
      *plVar8 = lVar15;
      *plVar14 = -0x2152ffffffffff00;
      plVar14[1] = (long)&DAT_dead000000000200;
      *(undefined4 *)(param_1 + 0xf3c) = 0;
      *(undefined4 *)(param_1 + 0xf48) = 0;
    }
  } while( true );
}

