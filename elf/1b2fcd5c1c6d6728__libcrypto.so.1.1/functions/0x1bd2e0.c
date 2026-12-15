// 功能：功能未能确认；可见对 SCT_get_signature_nid、SCT_set1_signature 的调用。
// rea decompile_all
// name: FUN_001bd2e0
// address: 0x1bd2e0
// body: available
// range: 0x1bd2e0-0x1bd3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001bd2e0(int *param_1,long *param_2,ulong param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  ulong uVar4;
  int reason;
  undefined1 *puVar5;
  ulong uVar6;
  
  if (*param_1 == 0) {
    if (param_3 < 5) {
      iVar3 = 0x2a;
    }
    else {
      puVar5 = (undefined1 *)*param_2;
      *(undefined1 *)(param_1 + 0x10) = *puVar5;
      *(undefined1 *)((long)param_1 + 0x41) = puVar5[1];
      iVar3 = SCT_get_signature_nid();
      if (iVar3 == 0) {
        iVar3 = 0x33;
      }
      else {
        puVar1 = puVar5 + 4;
        uVar2 = (uint)(*(ushort *)(puVar5 + 2) >> 8) | (*(ushort *)(puVar5 + 2) & 0xff00ff) << 8;
        uVar4 = (ulong)uVar2;
        uVar6 = param_3 - ((long)puVar1 - *param_2);
        if (uVar4 <= uVar6) {
          iVar3 = SCT_set1_signature(param_1,puVar1,uVar4);
          if (iVar3 == 1) {
            *param_2 = (long)(puVar1 + uVar4);
            return (int)param_3 - ((int)uVar6 - uVar2);
          }
          return -1;
        }
        iVar3 = 0x3a;
      }
    }
    reason = 0x6b;
  }
  else {
    iVar3 = 0x1f;
    reason = 0x67;
  }
  ERR_put_error(0x32,0x70,reason,"crypto/ct/ct_oct.c",iVar3);
  return -1;
}

