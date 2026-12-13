// 功能：功能未能确认；可见对 __assert_fail 的调用。
// rea decompile_all
// name: FUN_0010b66c
// address: 0x10b66c
// body: available
// range: 0x10b66c-0x10b7b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 9bf7609dbca61410e800672cbc0512b3f32cb505867eeab7786a6d7b27619eff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b6fc to 0x109470 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010b66c(long param_1,undefined1 *param_2,ulong param_3,byte *param_4)

{
  undefined1 *puVar1;
  char *__assertion;
  uint __line;
  ulong uVar2;
  undefined1 *puVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  puVar1 = param_2 + ((param_3 + 2) / 3) * 4;
  uVar2 = param_3 % 3;
  puVar3 = puVar1;
  pbVar4 = param_4 + param_3;
  if (uVar2 != 0) {
    puVar1[-1] = 0x3d;
    pbVar4 = param_4 + param_3 + -uVar2;
    if ((int)uVar2 == 2) {
      puVar1[-2] = *(undefined1 *)(param_1 + ((ulong)pbVar4[1] & 0xf) * 4);
      uVar2 = (ulong)((uint)(pbVar4[1] >> 4) | (uint)*pbVar4 << 4) & 0x3f;
    }
    else {
      puVar1[-2] = 0x3d;
      uVar2 = ((ulong)*pbVar4 & 3) << 4;
    }
    puVar3 = puVar1 + -4;
    puVar1[-3] = *(undefined1 *)(param_1 + uVar2);
    *puVar3 = *(undefined1 *)(param_1 + (ulong)(*pbVar4 >> 2));
  }
  while (param_4 <= pbVar4 && pbVar4 != param_4) {
    pbVar5 = pbVar4 + -3;
    puVar3[-1] = *(undefined1 *)(param_1 + ((ulong)pbVar4[-1] & 0x3f));
    puVar3[-2] = *(undefined1 *)
                  (param_1 + ((ulong)((uint)(pbVar4[-1] >> 6) | (uint)pbVar4[-2] << 2) & 0x3f));
    puVar3[-3] = *(undefined1 *)
                  (param_1 + ((ulong)((uint)(pbVar4[-2] >> 4) | (uint)*pbVar5 << 4) & 0x3f));
    puVar3 = puVar3 + -4;
    *puVar3 = *(undefined1 *)(param_1 + (ulong)(*pbVar5 >> 2));
    pbVar4 = pbVar5;
  }
  if (pbVar4 == param_4) {
    if (puVar3 == param_2) {
      return;
    }
    __assertion = "out == dst";
    __line = 0x53;
  }
  else {
    __assertion = "in == src";
    __line = 0x52;
  }
                    /* WARNING: Subroutine does not return */
  __assert_fail(__assertion,"base64-encode.c",__line,"encode_raw");
}

