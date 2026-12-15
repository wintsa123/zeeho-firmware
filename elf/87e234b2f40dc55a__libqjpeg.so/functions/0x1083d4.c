// 功能：功能未能确认；可见将 0 写入 lVar5 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_001083d4
// address: 0x1083d4
// body: available
// range: 0x1083d4-0x1085bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1085ac to 0x108360 FUN_00108360 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001083d4(long param_1)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *(long *)(param_1 + 0x230);
  uVar2 = *(long *)(lVar5 + 0x20) + -1 + *(long *)(lVar5 + 0x18) & 0xffff0000;
  uVar3 = uVar2 + 0x8000;
  if (*(long *)(lVar5 + 0x18) <= (long)uVar2) {
    uVar3 = uVar2;
  }
  uVar3 = uVar3 << ((ulong)*(uint *)(lVar5 + 0x38) & 0x3f);
  *(ulong *)(lVar5 + 0x18) = uVar3;
  iVar1 = *(int *)(lVar5 + 0x3c);
  if ((uVar3 & 0xf8000000) == 0) {
    if (iVar1 == 0) {
      *(long *)(lVar5 + 0x30) = *(long *)(lVar5 + 0x30) + 1;
    }
    else if (-1 < iVar1) {
      lVar4 = *(long *)(lVar5 + 0x30);
      while (lVar4 != 0) {
        FUN_00108360(0,param_1);
        lVar4 = *(long *)(lVar5 + 0x30) + -1;
        *(long *)(lVar5 + 0x30) = lVar4;
      }
      FUN_00108360(*(undefined4 *)(lVar5 + 0x3c),param_1);
    }
    if (*(long *)(lVar5 + 0x28) != 0) {
      lVar4 = *(long *)(lVar5 + 0x30);
      while (lVar4 != 0) {
        FUN_00108360(0,param_1);
        lVar4 = *(long *)(lVar5 + 0x30) + -1;
        *(long *)(lVar5 + 0x30) = lVar4;
      }
      do {
        FUN_00108360(0xff,param_1);
        FUN_00108360(0,param_1);
        lVar4 = *(long *)(lVar5 + 0x28) + -1;
        *(long *)(lVar5 + 0x28) = lVar4;
      } while (lVar4 != 0);
    }
  }
  else {
    if (-1 < iVar1) {
      lVar4 = *(long *)(lVar5 + 0x30);
      while (lVar4 != 0) {
        FUN_00108360(0,param_1);
        lVar4 = *(long *)(lVar5 + 0x30) + -1;
        *(long *)(lVar5 + 0x30) = lVar4;
      }
      FUN_00108360(*(int *)(lVar5 + 0x3c) + 1,param_1);
      if (*(int *)(lVar5 + 0x3c) == 0xfe) {
        FUN_00108360(0,param_1);
      }
    }
    lVar4 = *(long *)(lVar5 + 0x28);
    *(undefined8 *)(lVar5 + 0x28) = 0;
    *(long *)(lVar5 + 0x30) = *(long *)(lVar5 + 0x30) + lVar4;
  }
  if ((*(ulong *)(lVar5 + 0x18) & 0x7fff800) != 0) {
    lVar4 = *(long *)(lVar5 + 0x30);
    while (lVar4 != 0) {
      FUN_00108360(0,param_1);
      lVar4 = *(long *)(lVar5 + 0x30) + -1;
      *(long *)(lVar5 + 0x30) = lVar4;
    }
    FUN_00108360((uint)*(undefined8 *)(lVar5 + 0x18) >> 0x13 & 0xff,param_1);
    if ((*(ulong *)(lVar5 + 0x18) >> 0x13 & 0xff) == 0xff) {
      FUN_00108360(0,param_1);
    }
    if (((*(ulong *)(lVar5 + 0x18) & 0x7f800) != 0) &&
       (FUN_00108360((uint)*(ulong *)(lVar5 + 0x18) >> 0xb & 0xff,param_1),
       (*(ulong *)(lVar5 + 0x18) >> 0xb & 0xff) == 0xff)) {
      FUN_00108360(0,param_1);
      return;
    }
  }
  return;
}

