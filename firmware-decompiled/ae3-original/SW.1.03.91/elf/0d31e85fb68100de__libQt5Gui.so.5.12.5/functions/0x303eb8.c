// 功能：功能未能确认；检查条件 param_6 < 9。
// rea decompile_all
// name: FUN_00303eb8
// address: 0x303eb8
// body: available
// range: 0x303eb8-0x30405f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00303eb8(long param_1,int param_2,int param_3,undefined4 param_4,byte *param_5,int param_6,
                 int param_7,int param_8)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  
  lVar7 = ((long)((ulong)*(uint *)(param_1 + 0x28) << 0x20) >> 0x22) * 4;
  lVar6 = *(long *)(param_1 + 0x30) +
          (long)param_3 * (long)(int)*(uint *)(param_1 + 0x28) + (long)param_2 * 4;
  if (param_6 < 9) {
    while (param_7 = param_7 + -1, param_7 != -1) {
      iVar5 = 0;
      iVar4 = 0;
      for (uVar3 = (uint)*param_5; uVar3 != 0; uVar3 = (uVar3 & 0x7f) << 1) {
        if (uVar3 >> 7 == 0) {
          if (iVar5 == 0) {
            iVar4 = iVar4 + 1;
          }
          else {
            lVar1 = (long)iVar4;
            iVar4 = iVar4 + iVar5 + 1;
            FUN_003d19a8(lVar6 + lVar1 * 4,param_4,iVar5);
            iVar5 = 0;
          }
        }
        else {
          iVar5 = iVar5 + 1;
        }
      }
      if (iVar5 != 0) {
        FUN_003d19a8(lVar6 + (long)iVar4 * 4,param_4,iVar5);
      }
      lVar6 = lVar6 + lVar7;
      param_5 = param_5 + param_8;
    }
  }
  else {
    while (param_7 = param_7 + -1, param_7 != -1) {
      iVar5 = 0;
      iVar4 = 0;
      iVar8 = 0;
      do {
        iVar2 = 0;
        uVar3 = (uint)param_5[iVar5 >> 3];
        do {
          if (uVar3 >> 7 == 0) {
            if (iVar4 == 0) {
              iVar8 = iVar8 + 1;
            }
            else {
              FUN_003d19a8(lVar6 + (long)iVar8 * 4,param_4,iVar4);
              iVar8 = iVar8 + iVar4 + 1;
            }
            if (uVar3 == 0) {
              iVar4 = 0;
              iVar8 = iVar8 + (7 - iVar2);
              break;
            }
            iVar4 = 0;
          }
          else {
            iVar4 = iVar4 + 1;
          }
          iVar2 = iVar2 + 1;
          uVar3 = (uVar3 & 0x7f) << 1;
        } while (iVar2 != 8);
        iVar5 = iVar5 + 8;
      } while ((param_6 - 1U & 0xfffffff8) + 8 != iVar5);
      if (iVar4 != 0) {
        FUN_003d19a8(lVar6 + (long)iVar8 * 4,param_4,iVar4);
      }
      lVar6 = lVar6 + lVar7;
      param_5 = param_5 + param_8;
    }
  }
  return;
}

