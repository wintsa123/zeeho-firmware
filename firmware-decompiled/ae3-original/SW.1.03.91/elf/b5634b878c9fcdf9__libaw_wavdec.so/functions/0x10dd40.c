// 功能：功能未能确认；可见调用方 gsm610Encode。
// rea decompile_all
// name: FUN_0010dd40
// address: 0x10dd40
// body: available
// range: 0x10dd40-0x10ddeb inclusive
// range: 0x10ddf0-0x10de1f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 4a0cd9bc33d9499c232323fc7699419428ce7128a408777c9413462d418bb55d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010dd40(long param_1,long param_2)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  
  psVar5 = (short *)(param_1 + 2);
  psVar3 = (short *)(param_2 + 2);
  do {
    while (sVar1 = *psVar5, -1 < sVar1) {
LAB_0010dd94:
      iVar4 = (int)sVar1;
      if (iVar4 < 0x2b33) {
        sVar1 = (short)(iVar4 << 1);
LAB_0010dd70:
        *psVar3 = sVar1;
        sVar2 = *psVar5;
      }
      else {
        if (0x4e65 < iVar4) {
          if (0x19ff < iVar4 >> 2) goto LAB_0010de08;
          sVar1 = (short)(iVar4 >> 2) + 0x6600;
          goto LAB_0010dd70;
        }
        sVar1 = sVar1 + 0x2b33;
        *psVar3 = sVar1;
        sVar2 = *psVar5;
      }
      if (-1 < sVar2) goto LAB_0010dd7c;
      *psVar3 = -sVar1;
LAB_0010ddc4:
      psVar5 = psVar5 + 1;
      psVar3 = psVar3 + 1;
      if (psVar5 == (short *)(param_1 + 0x12)) {
        return;
      }
    }
    if (sVar1 != -0x8000) {
      sVar1 = -sVar1;
      goto LAB_0010dd94;
    }
LAB_0010de08:
    *psVar3 = 0x7fff;
    if (*psVar5 < 0) {
      *psVar3 = -0x7fff;
      goto LAB_0010ddc4;
    }
LAB_0010dd7c:
    psVar5 = psVar5 + 1;
    psVar3 = psVar3 + 1;
    if (psVar5 == (short *)(param_1 + 0x12)) {
      return;
    }
  } while( true );
}

