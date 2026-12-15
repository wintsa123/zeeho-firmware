// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_00431cf0
// address: 0x431cf0
// body: available
// range: 0x431cf0-0x431eb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00431cf0(byte *param_1,byte *param_2,long param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  long lVar7;
  long lVar8;
  
  lVar8 = (long)param_2 - (long)param_1;
  if (0x10 < lVar8) {
    if (param_3 != 0) {
      pbVar6 = param_2;
LAB_00431d30:
      bVar4 = param_1[1];
      param_3 = param_3 + -1;
      bVar5 = pbVar6[-1];
      bVar1 = *param_1;
      lVar8 = ((long)pbVar6 - (long)param_1) / 2;
      bVar3 = param_1[lVar8];
      if (bVar4 < bVar3) {
        if (bVar3 < bVar5) {
LAB_00431e88:
          *param_1 = bVar3;
          param_1[lVar8] = bVar1;
          bVar5 = param_1[1];
          bVar4 = *param_1;
          bVar3 = pbVar6[-1];
          goto LAB_00431d74;
        }
        if (bVar4 < bVar5) {
LAB_00431dd4:
          *param_1 = bVar5;
          pbVar6[-1] = bVar1;
          bVar4 = *param_1;
          bVar5 = param_1[1];
          bVar3 = bVar1;
          goto LAB_00431d74;
        }
      }
      else if (bVar5 <= bVar4) {
        if (bVar3 < bVar5) goto LAB_00431dd4;
        goto LAB_00431e88;
      }
      *param_1 = bVar4;
      param_1[1] = bVar1;
      bVar3 = pbVar6[-1];
      bVar5 = bVar1;
LAB_00431d74:
      pbVar2 = pbVar6;
      param_2 = param_1 + 1;
      do {
        if (bVar4 <= bVar5) {
          pbVar2 = pbVar2 + -1;
          while (bVar4 < bVar3) {
            pbVar2 = pbVar2 + -1;
            bVar3 = *pbVar2;
          }
          if (pbVar2 <= param_2) goto LAB_00431dec;
          *param_2 = bVar3;
          *pbVar2 = bVar5;
          bVar3 = pbVar2[-1];
          bVar4 = *param_1;
        }
        param_2 = param_2 + 1;
        bVar5 = *param_2;
      } while( true );
    }
LAB_00431e10:
    for (lVar7 = lVar8 + -2 >> 1; FUN_00431bf8(param_1,lVar7,lVar8,param_1[lVar7],0), lVar7 != 0;
        lVar7 = lVar7 + -1) {
    }
    do {
      param_2 = param_2 + -1;
      bVar4 = *param_2;
      *param_2 = *param_1;
      FUN_00431bf8(param_1,0,(long)param_2 - (long)param_1,bVar4,0);
    } while (1 < (long)param_2 - (long)param_1);
  }
  return;
LAB_00431dec:
  lVar8 = (long)param_2 - (long)param_1;
  FUN_00431cf0(param_2,pbVar6,param_3);
  if (lVar8 < 0x11) {
    return;
  }
  pbVar6 = param_2;
  if (param_3 == 0) goto LAB_00431e10;
  goto LAB_00431d30;
}

