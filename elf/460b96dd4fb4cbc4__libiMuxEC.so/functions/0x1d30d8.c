// 功能：功能未能确认；可见对 fwrite、fputc 的调用。
// rea decompile_all
// name: debug_buffer
// address: 0x1d30d8
// body: available
// range: 0x1d30d8-0x1d3277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1d3268 to 0x1928c0 <EXTERNAL>::fputc (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong debug_buffer(ulong param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;
  long lVar3;
  
  if (DAT_0035e7a0 == 0) {
    return param_1;
  }
  if (0 < param_2) {
    uVar2 = 0;
    do {
      lVar3 = 0;
      fprintf(_stderr,"%04x: ",uVar2);
      do {
        while ((int)(uVar2 + (int)lVar3) < param_2) {
          pbVar1 = (byte *)(param_1 + lVar3);
          lVar3 = lVar3 + 1;
          fprintf(_stderr,"%02x ",(uint)*pbVar1);
          if (lVar3 == 0x10) goto LAB_001d31a8;
        }
        lVar3 = lVar3 + 1;
        fwrite(&DAT_002f0cd0,1,3,_stderr);
      } while (lVar3 != 0x10);
LAB_001d31a8:
      lVar3 = 0;
      fwrite(&DAT_002f0ce0,1,4,_stderr);
      do {
        while( true ) {
          if (param_2 <= (int)(uVar2 + (int)lVar3)) goto LAB_001d3224;
          if ((*(byte *)(param_1 + lVar3) - 0x20 & 0xff) < 0x60) break;
          lVar3 = lVar3 + 1;
          fputc(0x2e,_stderr);
          if (lVar3 == 0x10) goto LAB_001d3224;
        }
        fputc((uint)*(byte *)(param_1 + lVar3),_stderr);
        lVar3 = lVar3 + 1;
      } while (lVar3 != 0x10);
LAB_001d3224:
      uVar2 = uVar2 + 0x10;
      fputc(10,_stderr);
      param_1 = param_1 + 0x10;
    } while (uVar2 != (param_2 - 1U & 0xfffffff0) + 0x10);
  }
  uVar2 = fputc(10,_stderr);
  return (ulong)uVar2;
}

