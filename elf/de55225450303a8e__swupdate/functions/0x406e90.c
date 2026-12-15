// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: FUN_00406e90
// address: 0x406e90
// body: available
// range: 0x406e90-0x40706b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: deb9d8368cddf632579cb2010947dd912d1dbd4cde998aaef7e53f8dd0ad43f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00407068) */

undefined8 FUN_00406e90(char *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  
  uVar3 = FUN_00406e10();
  if (uVar3 != 2) {
    if (uVar3 < 3) {
      if (uVar3 != 1) {
        return 0;
      }
      bVar1 = *param_2;
      if (((byte)(&DAT_0041e650)[(int)(uint)bVar1] >> 2 & 1) != 0) {
        pbVar4 = param_2;
        do {
          pbVar4 = pbVar4 + 1;
          bVar1 = *pbVar4;
        } while (((byte)(&DAT_0041e650)[(int)(uint)bVar1] >> 2 & 1) != 0);
      }
      if (bVar1 == 0) {
        return 0;
      }
    }
    else if (uVar3 == 3) {
      bVar1 = *param_2 & 0xdf;
      uVar7 = (uint)(byte)(*param_2 - 0x30);
      uVar5 = ~(uint)(0x4040000040400003 >> ((ulong)uVar7 & 0x3f)) & 1;
      if (0x3e < uVar7) {
        uVar5 = 1;
      }
      if (((bVar1 == 0x54 || bVar1 == 0x59) || uVar5 == 0) && (param_2[1] == 0)) {
        return 0;
      }
    }
    else if (uVar3 != 4) {
      return 0;
    }
    goto LAB_00406ec8;
  }
  bVar1 = *param_2;
  pbVar4 = param_2;
  bVar2 = bVar1;
  if (bVar1 == 0x30) {
    uVar7 = (uint)param_2[1];
    pbVar6 = param_2;
    if ((uVar7 & 0xffffffdf) == 0x58) {
      bVar2 = param_2[2];
      pbVar4 = param_2 + 2;
      goto LAB_00406fc8;
    }
LAB_00406ff4:
    while (pbVar4 = pbVar6 + 1, ((&DAT_0041e650)[(int)uVar7] & 0x44) != 0) {
      uVar7 = (uint)pbVar6[2];
      pbVar6 = pbVar4;
    }
  }
  else {
LAB_00406fc8:
    uVar7 = (uint)bVar2;
    if (((&DAT_0041e650)[(int)uVar7] & 0x44) != 0) {
      uVar7 = (uint)pbVar4[1];
      pbVar6 = pbVar4;
      goto LAB_00406ff4;
    }
  }
  if (uVar7 == 0) {
    if (bVar1 != 0x30 || param_2 + 2 != pbVar4) {
      return 0;
    }
    if ((param_2[1] & 0xdf) != 0x58) {
      return 0;
    }
  }
LAB_00406ec8:
  printf("## Error: flags type check failure for \"%s\" <= \"%s\" (type: %c)\n",param_1,
         (char *)param_2,(&DAT_0041e500)[uVar3]);
  return 0xffffffff;
}

