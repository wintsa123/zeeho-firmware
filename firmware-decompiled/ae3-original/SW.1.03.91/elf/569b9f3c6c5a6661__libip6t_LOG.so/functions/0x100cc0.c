// 功能：功能未能确认；可见对 xt_xlate_add 的调用。
// rea decompile_all
// name: FUN_00100cc0
// address: 0x100cc0
// body: available
// range: 0x100cc0-0x100e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d639c1cc0f69399ef92aed30f98fc92cc4df3bf05bfab24754b299dfb55a0d90
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00100cc0(undefined8 param_1,long param_2)

{
  ulong uVar1;
  char *pcVar2;
  undefined *puVar3;
  long lVar4;
  
  lVar4 = *(long *)(param_2 + 8);
  xt_xlate_add(param_1,&DAT_0010112e);
  if (*(char *)(lVar4 + 0x22) != '\0') {
    if (*(char *)(param_2 + 0x14) == '\0') {
      pcVar2 = " prefix \"%s\"";
    }
    else {
      pcVar2 = " prefix \\\"%s\\\"";
    }
    xt_xlate_add(param_1,pcVar2,lVar4 + 0x22);
  }
  uVar1 = 0;
  while( true ) {
    if (((uint)*(byte *)(lVar4 + 0x20) == (&DAT_00111b60)[uVar1 * 4]) &&
       (*(byte *)(lVar4 + 0x20) != 4)) break;
    uVar1 = uVar1 + 1;
    if (uVar1 == 8) {
LAB_00100d50:
      if ((*(byte *)(lVar4 + 0x21) & 0x2f) == 0x2f) {
        pcVar2 = " flags all";
      }
      else {
        if ((*(byte *)(lVar4 + 0x21) & 3) != 0) {
          xt_xlate_add(param_1," flags tcp");
          if ((*(byte *)(lVar4 + 0x21) & 1) == 0) {
            puVar3 = &DAT_0010112a;
          }
          else {
            xt_xlate_add(param_1," sequence");
            puVar3 = &DAT_0010112c;
          }
          if ((*(byte *)(lVar4 + 0x21) >> 1 & 1) != 0) {
            xt_xlate_add(param_1,"%soptions",puVar3);
          }
        }
        if ((*(byte *)(lVar4 + 0x21) >> 2 & 1) != 0) {
          xt_xlate_add(param_1," flags ip options");
        }
        if ((*(byte *)(lVar4 + 0x21) >> 3 & 1) != 0) {
          xt_xlate_add(param_1," flags skuid");
        }
        if ((*(byte *)(lVar4 + 0x21) >> 5 & 1) == 0) {
          return 1;
        }
        pcVar2 = " flags ether";
      }
      xt_xlate_add(param_1,pcVar2);
      return 1;
    }
  }
  xt_xlate_add(param_1," level %s",(&PTR_s_alert_00111b58)[(uVar1 & 0xffffffff) * 2]);
  goto LAB_00100d50;
}

