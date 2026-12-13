// 功能：功能未能确认；可见对 strncpy、strrchr 的调用。
// rea decompile_all
// name: xtables_ipparse_any
// address: 0x105e8c
// body: available
// range: 0x105e8c-0x105f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c5968d4ae7eab283211dcdfc18f2a591a6fde8241a9095e98f3f32df429c216a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void xtables_ipparse_any(char *param_1,long *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  char *pcVar4;
  uint *puVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  uint uVar9;
  char acStack_100 [255];
  undefined1 local_1;
  
  strncpy(acStack_100,param_1,0xff);
  local_1 = 0;
  pcVar4 = strrchr(acStack_100,0x2f);
  if (pcVar4 == (char *)0x0) {
    puVar5 = &DAT_0011b798;
    DAT_0011b798 = 0xffffffff;
  }
  else {
    *pcVar4 = '\0';
    puVar5 = (uint *)FUN_00105b44(pcVar4 + 1);
  }
  uVar9 = *puVar5;
  *param_3 = uVar9;
  if (uVar9 == 0) {
    strcpy(acStack_100,"0.0.0.0");
  }
  lVar6 = FUN_00105a1c(acStack_100,param_4);
  uVar2 = *param_4;
  uVar7 = 0;
  uVar9 = 0;
  *param_2 = lVar6;
  do {
    if (uVar9 == uVar2) {
      return;
    }
    lVar3 = uVar7 * 4;
    uVar1 = *(uint *)(lVar6 + lVar3) & *param_3;
    lVar8 = 0;
    *(uint *)(lVar6 + lVar3) = uVar1;
    do {
      if ((uint)uVar7 <= (uint)lVar8) {
        uVar7 = (ulong)((uint)uVar7 + 1);
        goto LAB_00105f90;
      }
      lVar8 = lVar8 + 1;
    } while (uVar1 != *(uint *)(lVar6 + lVar8 * 4 + -4));
    uVar1 = *param_4;
    *param_4 = uVar1 - 1;
    *(undefined4 *)(lVar6 + lVar3) = *(undefined4 *)(lVar6 + (ulong)(uVar1 - 1) * 4);
LAB_00105f90:
    uVar9 = uVar9 + 1;
  } while( true );
}

