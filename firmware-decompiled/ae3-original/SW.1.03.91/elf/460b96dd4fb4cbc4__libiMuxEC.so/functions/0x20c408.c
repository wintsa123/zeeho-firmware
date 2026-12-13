// 功能：功能未能确认；可见对 memcpy、ssl3_do_write 的调用。
// rea decompile_all
// name: ssl3_send_next_proto
// address: 0x20c408
// body: available
// range: 0x20c408-0x20c4e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x20c434 to 0x196fb0 ssl3_do_write (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x20c4e4 to 0x196fb0 ssl3_do_write (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ssl3_send_next_proto(long param_1)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined2 *puVar4;
  
  if (*(int *)(param_1 + 0x48) == 0x1200) {
    puVar4 = *(undefined2 **)(*(long *)(param_1 + 0x50) + 8);
    bVar2 = *(byte *)(param_1 + 0x280);
    *(byte *)(puVar4 + 2) = bVar2;
    uVar3 = 0x20 - (bVar2 + 2 & 0x1f);
    memcpy((void *)((long)puVar4 + 5),*(void **)(param_1 + 0x278),(ulong)bVar2);
    iVar1 = bVar2 + uVar3;
    *(char *)((long)puVar4 + (ulong)(bVar2 + 5)) = (char)uVar3;
    memset((void *)((long)puVar4 + (ulong)bVar2 + 6),0,(ulong)uVar3);
    *(char *)((long)puVar4 + 3) = (char)uVar3 + (char)(bVar2 + 2);
    *puVar4 = 0x43;
    *(char *)(puVar4 + 1) = (char)((uint)(iVar1 + 2) >> 8);
    *(undefined4 *)(param_1 + 0x48) = 0x1201;
    *(int *)(param_1 + 0x60) = iVar1 + 6;
    *(undefined4 *)(param_1 + 100) = 0;
    ssl3_do_write(param_1,0x16);
    return;
  }
  ssl3_do_write(param_1,0x16);
  return;
}

