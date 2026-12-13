// 功能：功能未能确认；函数体调用了 FUN_0012d0cc、FUN_001122ac。
// rea decompile_all
// name: FUN_0012d3e8
// address: 0x12d3e8
// body: available
// range: 0x12d3e8-0x12d4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 1bf23fd5758664fbdc046da0a5da20c6c4f5cbea757a3c63b61d9010734c5a3b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012d3e8(long *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  int local_e4;
  undefined1 auStack_e0 [224];
  
  local_e4 = 0;
  puVar1 = (undefined8 *)FUN_0012d0cc(*param_1);
  if (puVar1 == (undefined8 *)0x0) {
LAB_0012d47c:
    param_1[0xb] = 0xffffffff;
  }
  else {
    lVar4 = *(long *)(*param_1 + 0x450);
    lVar2 = FUN_001122ac(*(undefined8 *)(*param_1 + 0xb8),0x808,&local_e4);
    if (local_e4 == 0) {
      FUN_0012c53c(lVar4 + 0x668,auStack_e0);
      local_e4 = (*(code *)*puVar1)(*(undefined8 *)(*param_1 + 0xb8),auStack_e0,lVar2);
      if (local_e4 == 0) {
        uVar3 = (ulong)*(uint *)(lVar4 + 0xb30);
        do {
          if ((int)uVar3 == 0) {
            *(long *)param_1[10] = lVar2;
            goto LAB_0012d47c;
          }
          uVar3 = (ulong)((int)uVar3 - 1);
          FUN_0012c53c(*(undefined8 *)(lVar4 + uVar3 * 8 + 0xb38),auStack_e0);
          local_e4 = (*(code *)*puVar1)(*(undefined8 *)(*param_1 + 0xb8),auStack_e0,
                                        lVar2 + (uVar3 + 1) * 8);
        } while (local_e4 == 0);
      }
    }
  }
  return local_e4;
}

