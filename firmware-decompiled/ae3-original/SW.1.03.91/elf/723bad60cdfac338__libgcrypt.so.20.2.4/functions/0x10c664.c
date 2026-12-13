// 功能：功能未能确认；检查 param_1[3] 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: gcry_mpi_set_flag
// address: 0x10c664
// body: available
// range: 0x10c664-0x10c667 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gcry_mpi_set_flag(undefined4 *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  
  if (param_2 == 0x100) {
    param_1[3] = param_1[3] | 0x100;
    return;
  }
  if (param_2 < 0x101) {
    if (param_2 == 4) {
      uVar2 = param_1[3] | 0x10;
    }
    else {
      if (param_2 != 8) {
        if (param_2 == 1) {
          if ((param_1[3] & 1) != 0) {
            return;
          }
          param_1[3] = param_1[3] | 1;
          lVar5 = *(long *)(param_1 + 4);
          if (param_1[1] == 0) {
            if (lVar5 != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0010dd34(&DAT_0019410d,"mpiutil.c",0x100,"mpi_set_secure");
            }
            return;
          }
          lVar3 = FUN_00167c90(*param_1);
          iVar1 = param_1[1];
          for (lVar4 = 0; (int)lVar4 < iVar1; lVar4 = lVar4 + 1) {
            *(undefined8 *)(lVar3 + lVar4 * 8) = *(undefined8 *)(lVar5 + lVar4 * 8);
          }
          *(long *)(param_1 + 4) = lVar3;
          FUN_00167d80(lVar5,*param_1);
          return;
        }
        goto LAB_00168910;
      }
      uVar2 = param_1[3] | 0x30;
    }
    param_1[3] = uVar2;
  }
  else {
    if (((param_2 != 0x400) && (param_2 != 0x800)) && (param_2 != 0x200)) {
LAB_00168910:
                    /* WARNING: Subroutine does not return */
      FUN_0010dedc("invalid flag value\n");
    }
    param_1[3] = param_1[3] | param_2;
  }
  return;
}

