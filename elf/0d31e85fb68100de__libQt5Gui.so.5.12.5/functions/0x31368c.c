// 功能：功能未能确认；检查条件 param_6 < 9。
// rea decompile_all
// name: FUN_0031368c
// address: 0x31368c
// body: available
// range: 0x31368c-0x31384b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031368c(long param_1,ulong param_2,int param_3,undefined8 param_4,byte *param_5,
                 int param_6,int param_7,int param_8)

{
  long lVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  
  uVar2 = FUN_00316208(param_4);
  lVar7 = *(long *)(param_1 + 0x30) +
          (-((param_2 & 0xffffffff) >> 0x1f) & 0xfffffffe00000000 | (param_2 & 0xffffffff) << 1) +
          (long)param_3 * (long)(int)*(uint *)(param_1 + 0x28);
  lVar8 = ((long)((ulong)*(uint *)(param_1 + 0x28) << 0x20) >> 0x21) * 2;
  if (param_6 < 9) {
    while (param_7 = param_7 + -1, param_7 != -1) {
      iVar6 = 0;
      iVar5 = 0;
      for (uVar4 = (uint)*param_5; uVar4 != 0; uVar4 = (uVar4 & 0x7f) << 1) {
        if (uVar4 >> 7 == 0) {
          if (iVar6 == 0) {
            iVar5 = iVar5 + 1;
          }
          else {
            lVar1 = (long)iVar5;
            iVar5 = iVar5 + iVar6 + 1;
            FUN_003164fc(lVar7 + lVar1 * 2,uVar2,iVar6);
            iVar6 = 0;
          }
        }
        else {
          iVar6 = iVar6 + 1;
        }
      }
      if (iVar6 != 0) {
        FUN_003164fc(lVar7 + (long)iVar5 * 2,uVar2,iVar6);
      }
      lVar7 = lVar7 + lVar8;
      param_5 = param_5 + param_8;
    }
  }
  else {
    while (param_7 = param_7 + -1, param_7 != -1) {
      iVar5 = 0;
      iVar9 = 0;
      iVar6 = 0;
      do {
        iVar3 = 0;
        uVar4 = (uint)param_5[iVar6 >> 3];
        do {
          if (uVar4 >> 7 == 0) {
            if (iVar5 == 0) {
              iVar9 = iVar9 + 1;
            }
            else {
              FUN_003164fc(lVar7 + (long)iVar9 * 2,uVar2,iVar5);
              iVar9 = iVar9 + iVar5 + 1;
            }
            if (uVar4 == 0) {
              iVar5 = 0;
              iVar9 = iVar9 + (7 - iVar3);
              break;
            }
            iVar5 = 0;
          }
          else {
            iVar5 = iVar5 + 1;
          }
          iVar3 = iVar3 + 1;
          uVar4 = (uVar4 & 0x7f) << 1;
        } while (iVar3 != 8);
        iVar6 = iVar6 + 8;
      } while ((param_6 - 1U & 0xfffffff8) + 8 != iVar6);
      if (iVar5 != 0) {
        FUN_003164fc(lVar7 + (long)iVar9 * 2,uVar2,iVar5);
      }
      lVar7 = lVar7 + lVar8;
      param_5 = param_5 + param_8;
    }
  }
  return;
}

