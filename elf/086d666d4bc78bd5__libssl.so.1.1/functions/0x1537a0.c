// 功能：功能未能确认；检查条件 param_2 == 0xfffffffe。
// rea decompile_all
// name: FUN_001537a0
// address: 0x1537a0
// body: available
// range: 0x1537a0-0x15390b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3029bd7c9c75562114a8589a23d6e3184c37ceeaff48a5438ab6679b3274918d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001537a0(long param_1,uint param_2)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  ulong uVar4;
  uint uVar5;
  long local_20;
  long local_18;
  ulong local_10;
  long local_8;
  
  if (*(int *)(param_1 + 0x38) != 0) {
    if (param_2 == 0xfffffffe) {
      if ((*(uint *)(*(long *)(param_1 + 0x490) + 0x1c) & 0x30000) != 0) {
        iVar1 = *(int *)(*(long *)(*(long *)(param_1 + 0xa8) + 0x238) + 0x18);
        if (iVar1 == 0x300c02b) {
          return 0x17;
        }
        if (iVar1 == 0x300c02c) {
          return 0x18;
        }
        return 0;
      }
      param_2 = 0;
    }
    if ((*(uint *)(param_1 + 0x5d4) >> 0x16 & 1) == 0) {
      local_20 = *(long *)(*(long *)(param_1 + 0x510) + 0x248);
      local_10 = *(ulong *)(*(long *)(param_1 + 0x510) + 0x240);
      FUN_001536ac(param_1,&local_18,&local_8);
    }
    else {
      FUN_001536ac(param_1,&local_20,&local_10);
      local_18 = *(long *)(*(long *)(param_1 + 0x510) + 0x248);
      local_8 = *(long *)(*(long *)(param_1 + 0x510) + 0x240);
    }
    uVar5 = 0;
    for (uVar4 = 0; uVar4 < local_10; uVar4 = uVar4 + 1) {
      uVar3 = (uint)*(ushort *)(local_20 + uVar4 * 2);
      for (lVar2 = 0; local_8 != lVar2; lVar2 = lVar2 + 1) {
        if (*(ushort *)(local_18 + lVar2 * 2) == uVar3) {
          iVar1 = FUN_00153740(param_1,uVar3,0x20005);
          if (iVar1 != 0) {
            if (param_2 == uVar5) {
              return uVar3;
            }
            uVar5 = uVar5 + 1;
          }
          break;
        }
      }
    }
    if (param_2 == 0xffffffff) {
      return uVar5 & 0xffff;
    }
  }
  return 0;
}

