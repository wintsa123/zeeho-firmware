// 功能：功能未能确认；函数体调用了 FUN_00333ec0、FUN_00343e70。
// rea decompile_all
// name: FUN_00323d00
// address: 0x323d00
// body: available
// range: 0x323d00-0x323e17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x323d48 to 0x333ec0 FUN_00333ec0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x323d8c to 0x343e70 FUN_00343e70 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00323d00(long param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  code *UNRECOVERED_JUMPTABLE;
  
  plVar5 = *(long **)(param_1 + 0x10);
  if ((plVar5 != (long *)0x0) && (uVar2 = *(uint *)(param_1 + 0x48), uVar2 - 3 < 0xc)) {
    *plVar5 = param_1;
    if (uVar2 < 8) {
      if (5 < uVar2) {
        UNRECOVERED_JUMPTABLE = *(code **)(plVar5[0x76] + 0x40);
        if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
          *param_2 = (int)plVar5[0x4e];
          return 0x10001;
        }
LAB_00323d6c:
                    /* WARNING: Could not recover jumptable at 0x00323d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*UNRECOVERED_JUMPTABLE)(plVar5);
        return uVar3;
      }
      if (uVar2 == 4) {
        iVar1 = (int)plVar5[0x4f];
        if (iVar1 == -1) {
          uVar3 = 0;
        }
        else {
          *param_2 = iVar1;
          uVar3 = 0x10000;
        }
        if (*(int *)((long)plVar5 + 0x27c) == -1) {
          return uVar3;
        }
        uVar2 = (uint)(iVar1 != -1);
        param_2[(int)uVar2] = *(int *)((long)plVar5 + 0x27c);
        return (ulong)((uint)uVar3 | 1 << (ulong)(uVar2 + 0x10));
      }
      if (4 < uVar2) {
        lVar4 = plVar5[0xb5];
        *param_2 = (int)plVar5[0x4e];
        uVar2 = 0x10000;
        if (lVar4 != 0) {
          uVar2 = 1;
        }
        return (ulong)uVar2;
      }
      if (uVar2 == 3) {
        uVar3 = FUN_00333ec0(plVar5);
        return uVar3;
      }
    }
    else {
      if (uVar2 == 10) {
        UNRECOVERED_JUMPTABLE = *(code **)(plVar5[0x76] + 0x50);
      }
      else {
        if (9 < uVar2) {
          if (uVar2 < 0xd) {
            uVar3 = FUN_00343e70(plVar5);
            return uVar3;
          }
          return 0;
        }
        UNRECOVERED_JUMPTABLE = *(code **)(plVar5[0x76] + 0x48);
      }
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) goto LAB_00323d6c;
    }
  }
  return 0;
}

