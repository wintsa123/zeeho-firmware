// 功能：功能未能确认；可见对 __dn_expand、ns_samename 的调用。
// rea decompile_all
// name: __res_nameinquery
// address: 0x107780
// body: available
// range: 0x107780-0x10788b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 933af921aba5388e33fee2f8983e22a82408ec9fa2ca339d1b9ca16a2f58a98b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 __res_nameinquery(char *param_1,uint param_2,uint param_3,long param_4,ushort *param_5)

{
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  char acStack_408 [1032];
  
  uVar2 = (uint)(*(ushort *)(param_4 + 4) >> 8) | (*(ushort *)(param_4 + 4) & 0xff00ff) << 8;
  if (uVar2 != 0) {
    puVar4 = (ushort *)(param_4 + 0xc);
    iVar5 = uVar2 - 1;
    do {
      iVar5 = iVar5 + -1;
      iVar3 = __dn_expand(param_4,param_5,puVar4,acStack_408,0x402);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      puVar1 = (ushort *)((long)puVar4 + (long)iVar3);
      puVar4 = puVar1 + 2;
      if (param_5 < puVar4) {
        return 0xffffffff;
      }
      if ((param_2 == ((uint)(*puVar1 >> 8) | (*puVar1 & 0xff00ff) << 8) &&
           ((uint)(puVar1[1] >> 8) | (puVar1[1] & 0xff00ff) << 8) == param_3) &&
         (iVar3 = ns_samename(acStack_408,param_1), iVar3 == 1)) {
        return 1;
      }
    } while (iVar5 != -1);
  }
  return 0;
}

