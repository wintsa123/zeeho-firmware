// 功能：功能未能确认；可见对 _mcount、rtnl_is_locked 的调用。
// rea decompile_all
// name: FUN_00114378
// address: 0x114378
// body: available
// range: 0x114378-0x11447b inclusive
// range: 0x114480-0x11452b inclusive
// range: 0x114530-0x114543 inclusive
// range: 0x114548-0x11455b inclusive
// range: 0x114560-0x11456b inclusive
// range: 0x114570-0x1145c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00114378(long param_1,int param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  long *plVar5;
  short *psVar6;
  short *psVar7;
  
  _mcount();
  lVar1 = *(long *)(param_1 + 0x158);
  lVar2 = *(long *)(param_1 + 0x160);
  iVar3 = rtnl_is_locked();
  if (iVar3 == 0) {
    printk(&DAT_002b7848,"drivers/net/wireless/GN340/hal_apollo/mac80211/iface.c",0x1bd);
    dump_stack();
  }
  plVar5 = *(long **)(lVar2 + 0xdf8);
  do {
    if (plVar5 == (long *)(lVar2 + 0xdf8)) {
      return 0;
    }
    if ((lVar1 != plVar5[0x2b]) && ((plVar5[0x2e] & 1U) != 0)) {
      if (param_2 == 3) {
        iVar3 = *(int *)(plVar5 + 0x18e);
        if (iVar3 != 3) goto LAB_001143c4;
        if (plVar5[0x90] != 0) {
          puVar4 = &DAT_002b7870;
LAB_00114464:
          printk(puVar4,atbm_log,param_1 + 0x180,plVar5 + 0x30);
          return 0xfffffff0;
        }
      }
      else {
        if (param_2 == 6) {
          iVar3 = *(int *)(plVar5 + 0x18e);
          if ((*(uint *)(param_1 + 0x480) >> 5 & 1) == 0) {
            if (iVar3 == 6) {
              puVar4 = &DAT_002b7898;
              goto LAB_00114464;
            }
            if (iVar3 == 2) {
              if (plVar5[0xac] != 0) {
                puVar4 = &DAT_002b78c8;
                goto LAB_00114490;
              }
            }
            else if ((iVar3 == 3) && (plVar5[0x90] != 0)) {
              puVar4 = &DAT_002b7900;
              goto LAB_00114490;
            }
            goto LAB_001143cc;
          }
        }
        else {
          iVar3 = *(int *)(plVar5 + 0x18e);
        }
LAB_001143c4:
        if ((iVar3 == 6) && ((*(uint *)(plVar5 + 0x90) >> 5 & 1) == 0)) {
          puVar4 = &DAT_002b7938;
LAB_00114490:
          printk(puVar4,atbm_log,plVar5 + 0x30,param_1 + 0x180);
          return 0xfffffff0;
        }
      }
LAB_001143cc:
      psVar6 = *(short **)(plVar5[0x2b] + 0x318);
      psVar7 = *(short **)(lVar1 + 0x318);
      if ((*psVar7 == *psVar6 && psVar7[1] == psVar6[1]) && psVar7[2] == psVar6[2]) {
        if (param_2 != 6 && iVar3 != 6) {
          if (param_2 != 3 || iVar3 != 5) {
            if (param_2 == 5) {
              if (iVar3 != 5 && iVar3 != 3) {
                return 0xffffffb4;
              }
            }
            else if ((param_2 != 3 || iVar3 != 4) && ((param_2 != 4 || (1 < iVar3 - 3U)))) {
              return 0xffffffb4;
            }
          }
        }
        if (param_2 == 4 && iVar3 == 3) {
          *(long **)(param_1 + 0x438) = plVar5 + 0x90;
        }
      }
    }
    plVar5 = (long *)*plVar5;
  } while( true );
}

