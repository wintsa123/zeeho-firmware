// 功能：功能未能确认；可见对 _mcount、printk 的调用。
// rea decompile_all
// name: atbm_get_cfg80211_country_code
// address: 0x100050
// body: available
// range: 0x100050-0x10021b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void atbm_get_cfg80211_country_code(long param_1,long param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  
  _mcount();
  if (param_1 == 0 || param_2 == 0) {
    pcVar1 = "atbm_get_cfg80211_country_code";
    if (param_1 == 0) {
      pcVar1 = "wiphy is NULL";
    }
    pcVar2 = "atbm_get_cfg80211_country_code";
    if (param_2 == 0) {
      pcVar2 = "request is NULL";
    }
    printk(&DAT_002b5dd8,atbm_log,pcVar1,pcVar2);
  }
  else {
    lVar5 = *(long *)(param_1 + 0x118);
    *(undefined2 *)(param_1 + 0x1764) = *(undefined2 *)(param_2 + 0x1c);
    if (lVar5 == 0) {
      printk(&DAT_002b5e28,atbm_log);
      iVar3 = memcmp((void *)(param_2 + 0x1c),&DAT_002b5e48,2);
      if (iVar3 != 0) {
        atbm_set_country_code_on_driver(param_1 + 0x440,(void *)(param_2 + 0x1c));
        return;
      }
      iVar3 = country_chan_found(param_1 + 0x1764);
      *(int *)(param_1 + 0x1768) = iVar3;
    }
    else {
      printk(&DAT_002b5de8,atbm_log,*(undefined4 *)(lVar5 + 0x1c));
      *(uint *)(param_1 + 0x1768) =
           (uint)(*(int *)(lVar5 + 0x20) - *(int *)(lVar5 + 0x1c)) / 5000 - 3;
      iVar3 = memcmp((void *)(param_2 + 0x1c),&DAT_002b5e00,2);
      if ((iVar3 == 0) || (iVar3 = memcmp((void *)(param_2 + 0x1c),&DAT_002b5e08,2), iVar3 == 0)) {
        printk(&DAT_002b5e10,atbm_log,*(undefined4 *)(lVar5 + 0x3c));
        iVar3 = (uint)(*(int *)(lVar5 + 0x3c) - *(int *)(lVar5 + 0x38)) / 5000 +
                *(int *)(param_1 + 0x1768) + -3;
        *(int *)(param_1 + 0x1768) = iVar3;
      }
      else {
        printk(&DAT_002b5e10,atbm_log,*(undefined4 *)(lVar5 + 0x20));
        iVar3 = *(int *)(param_1 + 0x1768);
      }
    }
    iVar4 = memcmp((void *)(param_2 + 0x1c),&DAT_002b5e08,2);
    if (iVar4 == 0) {
      *(undefined2 *)(param_1 + 0x1764) = 0x3030;
    }
    printk(&DAT_002b5e50,atbm_log,*(undefined1 *)(param_1 + 0x1764),
           *(undefined1 *)(param_1 + 0x1765),iVar3);
  }
  return;
}

