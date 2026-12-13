// 功能：功能未能确认；检查 uVar3 与掩码 0x1f0 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00160538
// address: 0x160538
// body: available
// range: 0x160538-0x1606c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00160538(long *param_1,undefined8 param_2,int param_3,byte param_4)

{
  undefined2 uVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int extraout_w1;
  undefined **ppuVar5;
  ulong uVar6;
  
  if (param_1 == (long *)0x0) {
    return 0x2d;
  }
  param_1[9] = (long)(&DAT_001934d0 + (long)param_3 * 3);
  *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) & 0xfc | (param_4 & 1) << 1;
  uVar3 = (&DAT_001934d0)[(long)param_3 * 3];
  if ((uVar3 >> 0xc & 1) == 0) {
    if ((uVar3 & 0x1f0) == 0) {
      if ((uVar3 & 7) == 0) {
        return 1;
      }
      ppuVar5 = &PTR_FUN_001aa138;
    }
    else {
      ppuVar5 = &PTR_FUN_001aa118;
    }
  }
  else {
    ppuVar5 = &PTR_FUN_001aa0f8;
  }
  param_1[8] = (long)ppuVar5;
  iVar2 = (**(code **)(param_1[8] + 0x10))(param_1);
  if (iVar2 != 0) goto LAB_001606a8;
  uVar1 = FUN_0015f950(param_1);
  lVar4 = FUN_0010fb04(1,uVar1);
  *param_1 = lVar4;
  if (lVar4 != 0) {
    uVar1 = FUN_0015f950(param_1);
    lVar4 = FUN_0010fb04(1,uVar1);
    param_1[1] = lVar4;
    if (lVar4 != 0) {
      uVar6 = (ulong)*(uint *)param_1[9];
      if ((*(uint *)param_1[9] >> 0xc & 1) == 0) {
        uVar3 = FUN_0015f950(param_1);
        uVar3 = uVar3 & 0xffff;
        if ((uVar6 & 7) != 0) {
          uVar3 = FUN_0015f96c(param_1);
          uVar3 = (uVar3 & 0xffff) * 4 + extraout_w1 * 3;
        }
        if (uVar3 != 0) {
          lVar4 = FUN_0010fb04(1,uVar3 & 0x3fffff);
          param_1[3] = lVar4;
          if (lVar4 == 0) goto LAB_00160698;
        }
      }
      iVar2 = FUN_001603c0(param_1,param_2,0);
      if (iVar2 == 0) {
        return 0;
      }
    }
  }
LAB_00160698:
  (**(code **)(param_1[8] + 0x18))(param_1);
LAB_001606a8:
  FUN_0015fab8(param_1);
  return iVar2;
}

