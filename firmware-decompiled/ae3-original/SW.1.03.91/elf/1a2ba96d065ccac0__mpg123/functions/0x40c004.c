// 功能：功能未能确认；可见对 random 的调用。
// rea decompile_all
// name: FUN_0040c004
// address: 0x40c004
// body: available
// range: 0x40c004-0x40c1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2a8dcc852ef038326d2915a3bf063bac5539c91c25cd8bbdf26a10486e3327f2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040c004(void)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  uVar2 = DAT_00427150;
  if ((DAT_00427148 != 0) && (DAT_00425ba8 != 0)) {
    DAT_00427130 = DAT_00427130 + 1;
    if (DAT_00425b0c < 2) {
      if (DAT_00427150 < DAT_00427148) {
        puVar4 = (undefined8 *)(DAT_00427168 + DAT_00427150 * 0x18);
        lVar7 = DAT_00427150 + 1;
      }
      else {
        puVar4 = (undefined8 *)0x0;
        lVar7 = DAT_00427158;
      }
      lVar5 = DAT_00427138;
      if (0 < DAT_00427138) {
        lVar5 = DAT_00427138 + -1;
      }
      lVar6 = lVar5;
      if (lVar5 == 0) {
        DAT_00427150 = DAT_00427150 + 1;
        lVar6 = DAT_00425ba8;
      }
      if (uVar2 < DAT_00427148) {
        DAT_00427158 = lVar7;
      }
      if (lVar5 == 0 || 0 < DAT_00427138) {
        DAT_00427138 = lVar6;
      }
    }
    else {
      if ((DAT_00427158 == 0) ||
         (((DAT_00427138 < 1 || (DAT_00427138 = DAT_00427138 + -1, DAT_00427138 == 0)) &&
          (-1 < DAT_00427138)))) {
        do {
          uVar2 = DAT_00427148;
          if (DAT_00427148 < 2) {
            DAT_00427150 = 0;
          }
          else {
            do {
              uVar3 = random();
              lVar7 = 0;
              if (uVar2 != 0) {
                lVar7 = 0x7fffffff / (long)uVar2;
              }
            } while ((long)(0x7fffffff - (0x7fffffff - lVar7 * uVar2)) <= (long)uVar3);
            uVar1 = 0;
            if (uVar2 != 0) {
              uVar1 = uVar3 / uVar2;
            }
            DAT_00427150 = uVar3 - uVar1 * uVar2;
          }
          lVar7 = *(long *)(DAT_00427168 + DAT_00427150 * 0x18 + 0x10);
        } while ((lVar7 != 0) && ((ulong)(DAT_00427130 - lVar7) <= DAT_00427148 >> 1));
        DAT_00427138 = DAT_00425ba8;
      }
      DAT_00427158 = DAT_00427150 + 1;
      puVar4 = (undefined8 *)(DAT_00427168 + DAT_00427150 * 0x18);
    }
    if (puVar4 != (undefined8 *)0x0) {
      puVar4[2] = DAT_00427130;
      return *puVar4;
    }
  }
  return 0;
}

