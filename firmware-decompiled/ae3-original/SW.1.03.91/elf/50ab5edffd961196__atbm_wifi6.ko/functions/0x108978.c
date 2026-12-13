// 功能：功能未能确认；可见对 _mcount、ieee80211_ht_cap_adjust_by_customer 的调用。
// rea decompile_all
// name: ieee80211_scan_policy_prepare
// address: 0x108978
// body: available
// range: 0x108978-0x108a3b inclusive
// range: 0x108a40-0x108a63 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool ieee80211_scan_policy_prepare(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong local_20;
  long local_18;
  long *local_10;
  undefined8 uStack_8;
  
  plVar5 = (long *)(param_1 + 0x828);
  uVar6 = 0;
  _mcount();
  lVar7 = *(long *)(param_1 + 0x160);
  lVar2 = lVar7 + 0x1248;
  *(long *)(lVar7 + 0x1248) = lVar2;
  local_20 = 0;
  local_18 = 0;
  *(long *)(lVar7 + 0x1250) = lVar2;
  local_10 = (long *)0x0;
  uStack_8 = 0;
  ieee80211_ht_cap_adjust_by_customer(lVar7,param_1);
  local_20 = local_20 & 0xffffffff00000000;
  local_18 = param_1;
  do {
    if ((code *)plVar5[7] != (code *)0x0) {
      local_10 = plVar5;
      iVar3 = (*(code *)plVar5[7])(&local_20);
      if (iVar3 == 0) {
        puVar4 = *(undefined8 **)(lVar7 + 0x1250);
        *(long **)(lVar7 + 0x1250) = plVar5;
        *plVar5 = lVar2;
        plVar5[1] = (long)puVar4;
        *puVar4 = plVar5;
      }
      else if (iVar3 == 2) {
        puVar4 = *(undefined8 **)(lVar7 + 0x1250);
        param_1 = param_1 + (-(uVar6 >> 0x1f) & 0xffffffc000000000 | uVar6 << 6);
        *(long **)(lVar7 + 0x1250) = plVar5;
        *(long *)(param_1 + 0x828) = lVar2;
        *(undefined8 **)(param_1 + 0x830) = puVar4;
        *puVar4 = plVar5;
        break;
      }
    }
    uVar1 = (int)uVar6 + 1;
    uVar6 = (ulong)uVar1;
    plVar5 = plVar5 + 8;
  } while (uVar1 != 4);
  return lVar2 != *(long *)(lVar7 + 0x1248);
}

