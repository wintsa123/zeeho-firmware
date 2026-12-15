// 功能：功能未能确认；检查 uVar3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0013f8d4
// address: 0x13f8d4
// body: available
// range: 0x13f8d4-0x13fa3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x13fa18 to 0x13f7bc FUN_0013f7bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x13fa2c to 0x12c988 FUN_0012c988 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0013f8d4(double *param_1,double *param_2,long param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar1 = *(ushort *)(param_1 + 1);
  uVar2 = *(ushort *)(param_2 + 1);
  uVar3 = uVar1 | uVar2;
  if ((uVar3 & 1) != 0) {
    return (ulong)((uVar2 & 1) - (uVar1 & 1));
  }
  if ((uVar3 & 0xc) != 0) {
    if (((uVar1 & uVar2) >> 2 & 1) != 0) {
      uVar4 = (uint)((long)*param_2 < (long)*param_1);
      if ((long)*param_1 < (long)*param_2) {
        uVar4 = 0xffffffff;
      }
      return (ulong)uVar4;
    }
    if (((uVar1 & uVar2) >> 3 & 1) != 0) {
      uVar4 = (uint)(*param_2 < *param_1);
      if (*param_1 < *param_2) {
        uVar4 = 0xffffffff;
      }
      return (ulong)uVar4;
    }
    if ((uVar1 >> 2 & 1) == 0) {
      if ((uVar1 >> 3 & 1) == 0) {
        return 1;
      }
      if ((uVar2 >> 2 & 1) != 0) {
        uVar7 = FUN_001a9490(*param_2);
        uVar8 = FUN_001a9558(*param_1);
        iVar5 = FUN_001a7df0(uVar7,uVar8);
        if (iVar5 < 0) {
          uVar4 = 0xffffffff;
        }
        else {
          iVar5 = FUN_001a7ca8(uVar7,uVar8);
          uVar4 = (uint)(0 < iVar5);
        }
        return (ulong)-uVar4;
      }
    }
    else if ((uVar2 >> 3 & 1) != 0) {
      uVar7 = FUN_001a9490(*param_1);
      uVar8 = FUN_001a9558(*param_2);
      iVar5 = FUN_001a7df0(uVar7,uVar8);
      if (-1 < iVar5) {
        iVar5 = FUN_001a7ca8(uVar7,uVar8);
        return (ulong)(0 < iVar5);
      }
    }
    return 0xffffffff;
  }
  if ((uVar3 >> 1 & 1) != 0) {
    if ((uVar1 >> 1 & 1) == 0) {
      return 1;
    }
    if ((uVar2 >> 1 & 1) == 0) {
      return 0xffffffff;
    }
    if (param_3 != 0) {
      uVar6 = FUN_0013f7bc();
      return uVar6;
    }
  }
  uVar6 = FUN_0012c988(param_1,param_2);
  return uVar6;
}

