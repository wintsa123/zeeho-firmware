// 功能：功能未能确认；可见对 fprintf 的调用。
// rea decompile_all
// name: FUN_00108be8
// address: 0x108be8
// body: available
// range: 0x108be8-0x108da7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108c38 to 0x107fc4 FUN_00107fc4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108c54 to 0x107f74 FUN_00107f74 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108d2c to 0x104d50 <EXTERNAL>::fprintf (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x108d70 to 0x1080e8 FUN_001080e8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00108be8(ulong param_1)

{
  int iVar1;
  uint uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  if (*(int *)(param_1 + 0x6f08) == 0xd0) {
    iVar1 = *(int *)(param_1 + 0x6f00);
    if (iVar1 == 0x1180) {
      uVar3 = FUN_001080e8(param_1 + 0x6ed8);
      return uVar3;
    }
    if (0x1180 < iVar1) {
      if (iVar1 == 0x5080) {
        FUN_001080e8(param_1 + 0x6ed8);
      }
      else {
        if (iVar1 != 0x6000) {
          if (iVar1 != 0x2100) {
            return param_1;
          }
          FUN_001080e8(param_1 + 0x6ed8);
          goto LAB_00108c34;
        }
        FUN_001080e8(param_1 + 0x6ed8);
        FUN_00107fc4(param_1 + 0x6ed8);
      }
      goto LAB_00108c50;
    }
    if (iVar1 == 0x60) {
      uVar4 = *(ulong *)(param_1 + 0x6ee8);
      lVar5 = *(long *)(param_1 + 0x6ed8);
      for (uVar3 = 0; uVar4 >> 1 != uVar3; uVar3 = uVar3 + 1) {
        *(short *)(lVar5 + uVar3 * 2) = *(short *)(lVar5 + uVar3 * 2) + -0x8000;
      }
    }
    else if (iVar1 == 0x200) {
      uVar3 = *(ulong *)(param_1 + 0x6ee8) >> 1;
      uVar4 = uVar3 << 2;
      if (*(ulong *)(param_1 + 0x6ef0) < uVar4) {
        uVar2 = fprintf(_stderr,"[src/libmpg123/format.c:%i] error: %s\n",0x246,
                        "Fatal: Buffer too small for postprocessing!");
        return (ulong)uVar2;
      }
      lVar5 = *(long *)(param_1 + 0x6ed8);
      while (uVar3 = uVar3 - 1, uVar3 != 0xffffffffffffffff) {
        *(float *)(lVar5 + uVar3 * 4) = (float)(int)*(short *)(lVar5 + uVar3 * 2) * 3.0517578e-05;
      }
      *(ulong *)(param_1 + 0x6ee8) = uVar4;
    }
  }
  else if (*(int *)(param_1 + 0x6f08) == 0x1180) {
    iVar1 = *(int *)(param_1 + 0x6f00);
    if (iVar1 != 0x5080) {
      if (iVar1 != 0x6000) {
        if (iVar1 != 0x2100) {
          return param_1;
        }
LAB_00108c34:
        uVar3 = FUN_00107fc4(param_1 + 0x6ed8);
        return uVar3;
      }
      FUN_00107fc4(param_1 + 0x6ed8);
    }
LAB_00108c50:
    uVar3 = FUN_00107f74(param_1 + 0x6ed8);
    return uVar3;
  }
  return param_1;
}

