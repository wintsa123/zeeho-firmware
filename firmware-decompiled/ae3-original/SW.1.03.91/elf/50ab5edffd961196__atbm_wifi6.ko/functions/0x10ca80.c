// 功能：功能未能确认；可见对 _mcount、atbm_mem_zalloc 的调用。
// rea decompile_all
// name: ieee80211_wk_netq_ready
// address: 0x10ca80
// body: available
// range: 0x10ca80-0x10cba3 inclusive
// range: 0x10cba8-0x10cbd3 inclusive
// range: 0x10cbd8-0x10cbeb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ieee80211_wk_netq_ready(long param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  _mcount();
  iVar2 = *(int *)(*(long *)(param_1 + 0x158) + 0x408);
  if (iVar2 == 0) {
LAB_0010cae8:
    lVar5 = *(long *)(param_1 + 0x160);
    lVar3 = atbm_mem_zalloc(0xf8,0x24000c0);
    if (lVar3 != 0) {
      *(undefined4 *)(lVar3 + 0x70) = 0xe;
      *(undefined4 *)(lVar3 + 0x60) = *(undefined4 *)(lVar5 + 0x13c8);
      uVar4 = *(undefined8 *)(lVar5 + 0x13c0);
      *(long *)(lVar3 + 0x20) = param_1;
      *(code **)(lVar3 + 0x28) = FUN_0010bbb0;
      *(undefined4 *)(lVar3 + 100) = 2;
      *(undefined2 *)(lVar3 + 0x50) = 0;
      *(undefined8 *)(lVar3 + 0x30) = 0;
      *(undefined8 *)(lVar3 + 0x38) = 0;
      *(undefined8 *)(lVar3 + 0x58) = uVar4;
      *(undefined4 *)(lVar3 + 0x74) = *(undefined4 *)(param_1 + 0x578);
      *(undefined4 *)(lVar3 + 0x76) = *(undefined4 *)(param_1 + 0x57a);
      *(undefined4 *)(lVar3 + 0x7a) = *(undefined4 *)(param_1 + 0x578);
      *(undefined4 *)(lVar3 + 0x7c) = *(undefined4 *)(param_1 + 0x57a);
      ieee80211_add_work();
      ieee80211_work_purge(param_1,param_1 + 0x578,0xe,1);
      iVar2 = *(int *)(*(long *)(param_1 + 0x158) + 0x408);
      if (iVar2 == 0) {
        return 0;
      }
      lVar3 = *(long *)(*(long *)(param_1 + 0x158) + 0x400);
      if (*(undefined **)(lVar3 + 8) == &noop_qdisc) {
        lVar5 = lVar3;
        do {
          if (lVar3 + ((ulong)(iVar2 - 1) + 1) * 0x200 == lVar5 + 0x200) {
            return 0;
          }
          puVar1 = (undefined8 *)(lVar5 + 0x208);
          lVar5 = lVar5 + 0x200;
        } while ((undefined *)*puVar1 == &noop_qdisc);
      }
    }
  }
  else {
    lVar3 = *(long *)(*(long *)(param_1 + 0x158) + 0x400);
    if (*(undefined **)(lVar3 + 8) == &noop_qdisc) {
      lVar5 = lVar3;
      do {
        if (lVar5 + 0x200 == lVar3 + ((ulong)(iVar2 - 1) + 1) * 0x200) goto LAB_0010cae8;
        puVar1 = (undefined8 *)(lVar5 + 0x208);
        lVar5 = lVar5 + 0x200;
      } while ((undefined *)*puVar1 == &noop_qdisc);
    }
  }
  return 1;
}

