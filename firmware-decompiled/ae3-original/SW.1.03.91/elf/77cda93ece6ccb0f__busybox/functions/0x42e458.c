// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0xc0 处的操作。
// rea decompile_all
// name: FUN_0042e458
// address: 0x42e458
// body: available
// range: 0x42e458-0x42e593 inclusive
// range: 0x42e598-0x42e5eb inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x42e5c8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x42e5e8 to 0x4154f0 FUN_004154f0 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0042e458(long param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_20;
  long local_18;
  undefined8 local_10;
  long local_8;
  
  uVar1 = *(uint *)(param_1 + 0xc0);
  if (param_2 < 0) {
    if (uVar1 == 0) {
      uVar1 = 0xffffffff;
      *(undefined4 *)(param_1 + 0xc0) = 0xffffffff;
    }
  }
  else if ((uVar1 == 0) && (param_2 != 0)) {
    puVar2 = *(undefined8 **)(param_1 + 0xa0);
    uVar5 = puVar2[1];
    uVar4 = puVar2[3];
    *(undefined8 **)(param_1 + 0x98) = puVar2 + 0xd;
    puVar2[0xb] = 0;
    lVar3 = *(long *)(param_1 + 0xa0);
    *puVar2 = uVar5;
    puVar2[4] = uVar4;
    *(undefined8 *)(lVar3 + 0x60) = 0;
    FUN_0043bc08(&local_20);
    if (local_18 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("fcts.towc_nsteps == 1","iofwide.c",0x7f,"_IO_fwide");
    }
    if (local_8 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_004154f0("fcts.tomb_nsteps == 1","iofwide.c",0x80,"_IO_fwide");
    }
    puVar2[0x19] = 0;
    puVar2[0x1a] = 0;
    puVar2[0x21] = 0;
    puVar2[0x22] = 0;
    puVar2[0x1d] = 0;
    puVar2[0x1e] = 0;
    puVar2[0xd] = 0;
    puVar2[0xe] = 0;
    puVar2[0x1b] = 0;
    puVar2[0x1c] = 0;
    puVar2[0x23] = 0;
    puVar2[0x24] = 0;
    puVar2[0x15] = 1;
    puVar2[0x16] = local_20;
    *(undefined4 *)(puVar2 + 0x19) = 1;
    *(undefined4 *)(puVar2 + 0x1a) = 1;
    puVar2[0x17] = 0;
    puVar2[0x18] = 0;
    puVar2[0x1f] = 0;
    puVar2[0x20] = 0;
    lVar3 = *(long *)(param_1 + 0xa0);
    puVar2[0x1d] = 1;
    puVar2[0x1e] = local_10;
    *(undefined4 *)(puVar2 + 0x22) = 1;
    *(undefined4 *)(puVar2 + 0x21) = 9;
    puVar2[0x1b] = lVar3 + 0x58;
    puVar2[0x23] = *(long *)(param_1 + 0xa0) + 0x58;
    lVar3 = *(long *)(param_1 + 0xa0);
    puVar2[0xe] = FUN_0042e2b8;
    puVar2[0xf] = FUN_0042e1e0;
    puVar2[0x10] = FUN_0042e0f0;
    puVar2[0x11] = &LAB_0042e0b0;
    uVar4 = *(undefined8 *)(lVar3 + 0x130);
    puVar2[0x14] = &LAB_0042e0e0;
    puVar2[0x12] = &LAB_0042e0d8;
    puVar2[0x13] = FUN_0042e3a8;
    *(undefined8 *)(param_1 + 0xd8) = uVar4;
    *(uint *)(param_1 + 0xc0) = (uint)(param_2 != 0);
    uVar1 = (uint)(param_2 != 0);
  }
  return uVar1;
}

