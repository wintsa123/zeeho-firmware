// 功能：功能未能确认；可见对 adler32、crc32 的调用。
// rea decompile_all
// name: FUN_001086c8
// address: 0x1086c8
// body: available
// range: 0x1086c8-0x108947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1088dc to 0x10856c FUN_0010856c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x10891c to 0x10992c FUN_0010992c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001086c8(long param_1,undefined8 param_2,byte *param_3,ulong param_4)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  int *piVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  
  if ((*(uint *)(param_1 + 0x400) >> 4 & 3) != 3) {
    iVar8 = 0;
    uVar9 = 0;
    uVar7 = 0x10000;
    piVar5 = &DAT_00120264;
    do {
      if ((((uint)param_3[0x55] * 0x10000 + (uint)param_3[0x54] * 0x1000000 +
            (uint)CONCAT11(param_3[0x56],param_3[0x57]) == piVar5[1]) &&
          ((uint)param_3[0x59] * 0x10000 + (uint)param_3[0x58] * 0x1000000 +
           (uint)CONCAT11(param_3[0x5a],param_3[0x5b]) == piVar5[2])) &&
         ((uint)param_3[0x5d] * 0x10000 + (uint)param_3[0x5c] * 0x1000000 +
          (uint)CONCAT11(param_3[0x5e],param_3[0x5f]) == piVar5[3])) {
        if ((uint)param_3[0x61] * 0x10000 + (uint)param_3[0x60] * 0x1000000 +
            (uint)CONCAT11(param_3[0x62],param_3[99]) == piVar5[4]) {
          if (iVar8 == 0) {
            iVar8 = (uint)param_3[1] * 0x10000 + (uint)*param_3 * 0x1000000 +
                    (uint)CONCAT11(param_3[2],param_3[3]);
            uVar7 = (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                    (uint)CONCAT11(param_3[0x42],param_3[0x43]);
          }
          iVar2 = *piVar5;
          if ((iVar2 == iVar8) && (*(ushort *)((long)piVar5 + 0x16) == uVar7)) {
            if (param_4 == 0) {
              uVar3 = adler32(0,0,0);
              param_4 = adler32(uVar3,param_3,iVar8);
            }
            if ((uint)(&DAT_0012025c)[uVar9 * 8] != param_4) {
LAB_001088f8:
              FUN_0010992c(param_1,"Not recognizing known sRGB profile that has been edited",0);
              return;
            }
            uVar3 = crc32(0,0,0);
            uVar4 = crc32(uVar3,param_3,iVar2);
            if (uVar4 != (uint)(&DAT_00120260)[uVar9 * 8]) goto LAB_001088f8;
            if ((&DAT_00120279)[uVar9 * 0x20] == '\0') {
              if ((&DAT_00120278)[uVar9 * 0x20] != '\0') goto LAB_001088a0;
              pcVar6 = "out-of-date sRGB profile with no signature";
              uVar3 = 0;
            }
            else {
              pcVar6 = "known incorrect sRGB profile";
              uVar3 = 2;
            }
            FUN_0010992c(param_1,pcVar6,uVar3);
LAB_001088a0:
            FUN_0010856c(param_1,param_2,
                         (uint)param_3[0x41] * 0x10000 + (uint)param_3[0x40] * 0x1000000 +
                         (uint)CONCAT11(param_3[0x42],param_3[0x43]));
            return;
          }
        }
      }
      uVar1 = (int)uVar9 + 1;
      uVar9 = (ulong)uVar1;
      piVar5 = piVar5 + 8;
    } while (uVar1 != 7);
  }
  return;
}

