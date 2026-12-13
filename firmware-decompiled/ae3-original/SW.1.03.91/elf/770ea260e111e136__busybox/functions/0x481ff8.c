// 功能：功能未能确认；可见返回表达式 uVar5 & 0xff。
// rea decompile_all
// name: FUN_00481ff8
// address: 0x481ff8
// body: available
// range: 0x481ff8-0x4820bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00481ff8(long *param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  
  pbVar3 = (byte *)*param_1;
  bVar1 = *pbVar3;
  if (bVar1 != 0x78) {
    uVar8 = 8;
  }
  else {
    pbVar3 = pbVar3 + 1;
    uVar8 = 0x10;
  }
  uVar7 = (uint)(bVar1 == 0x78);
  uVar4 = 0;
  do {
    uVar2 = *pbVar3 | 0x20;
    uVar5 = uVar2 - 0x30;
    if (9 < uVar5) {
      uVar5 = uVar2 - 0x57;
    }
    if (uVar8 <= uVar5) {
      if (uVar8 == 0x10) {
        uVar5 = uVar4;
        if (uVar7 == 1) {
          return 0x5c;
        }
      }
      else {
LAB_00482084:
        uVar5 = uVar4;
        if (uVar7 == 0) {
          pbVar6 = &DAT_004ac1ff;
          goto LAB_00482090;
        }
      }
      break;
    }
    uVar5 = uVar5 + uVar4 * uVar8;
    if (0xff < uVar5) goto LAB_00482084;
    uVar7 = uVar7 + 1;
    pbVar3 = pbVar3 + 1;
    uVar4 = uVar5;
  } while (uVar7 != 3);
  goto LAB_00482048;
  while (pbVar6 = pbVar6 + 1, *pbVar6 != 0) {
LAB_00482090:
    if ((uint)*pbVar6 == (uint)*pbVar3) {
      pbVar3 = pbVar3 + 1;
      break;
    }
  }
  uVar5 = (uint)pbVar6[10];
LAB_00482048:
  *param_1 = (long)pbVar3;
  return uVar5 & 0xff;
}

