// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: float_values
// address: 0x101fb0
// body: available
// range: 0x101fb0-0x101ff3 inclusive
// range: 0x101ff8-0x102057 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void float_values(long param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = param_3 + -1;
  uVar3 = ((uint)*(byte *)(param_1 + 0xba) - (uint)*(byte *)(param_1 + 0xbb)) +
          (uint)*(byte *)(param_1 + 0xb9);
  if ((int)uVar3 < -0x20) {
    uVar3 = 0xffffffe0;
  }
  if (0x20 < (int)uVar3) {
    uVar3 = 0x20;
  }
  if (param_3 != 0) {
    do {
      while( true ) {
        iVar1 = *param_2;
        if ((int)uVar3 < 1) {
          if (uVar3 != 0) {
            iVar1 = iVar1 >> (-uVar3 & 0x1f);
            *param_2 = iVar1;
          }
        }
        else {
          iVar1 = iVar1 << (ulong)(uVar3 & 0x1f);
          *param_2 = iVar1;
        }
        if (0x7fffff < iVar1) break;
        if (-0x800001 < iVar1) goto LAB_00101ffc;
        iVar2 = iVar2 + -1;
        *param_2 = -0x800000;
        param_2 = param_2 + 1;
        if (iVar2 == -1) {
          return;
        }
      }
      *param_2 = 0x7fffff;
LAB_00101ffc:
      iVar2 = iVar2 + -1;
      param_2 = param_2 + 1;
    } while (iVar2 != -1);
  }
  return;
}

