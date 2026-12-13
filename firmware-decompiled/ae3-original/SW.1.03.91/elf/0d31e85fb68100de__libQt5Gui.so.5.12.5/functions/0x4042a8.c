// 功能：功能未能确认；检查条件 param_4 != 0。
// rea decompile_all
// name: FUN_004042a8
// address: 0x4042a8
// body: available
// range: 0x4042a8-0x4043e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_004042a8(undefined2 *param_1,undefined8 param_2,long param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  ulong uVar7;
  long lVar8;
  
  cVar5 = FUN_003f85c8(param_2,param_1,2);
  if (cVar5 == '\0') {
    return '\0';
  }
  uVar2 = (uint)CONCAT11(*(undefined1 *)param_1,*(undefined1 *)((long)param_1 + 1));
  uVar7 = (ulong)uVar2;
  if (uVar2 == 0) {
    return cVar5;
  }
  cVar6 = FUN_003f85c8(param_2,param_3,uVar7);
  if (cVar6 == '\0') {
    return '\0';
  }
  lVar3 = param_3 + uVar7;
  cVar6 = FUN_003f85c8(param_2,lVar3,2);
  if (cVar6 != '\0') {
    uVar2 = (uint)CONCAT11(*(undefined1 *)(param_3 + uVar7),*(undefined1 *)(lVar3 + 1));
    if (param_4 != 0) {
      uVar4 = 0;
      if (param_4 != 0) {
        uVar4 = 0xffffffff / param_4;
      }
      if (uVar4 <= uVar2) goto LAB_004043cc;
    }
    param_4 = param_4 * uVar2;
    lVar1 = lVar3 + 2;
    cVar6 = FUN_003ffcc8(param_2,lVar1,2,param_4);
    if (cVar6 != '\0') {
      lVar8 = lVar1;
      do {
        if (lVar1 + (ulong)param_4 * 2 == lVar8) {
          return cVar5;
        }
        cVar6 = FUN_00403e38(lVar8,param_2,lVar3);
        lVar8 = lVar8 + 2;
      } while (cVar6 != '\0');
    }
  }
LAB_004043cc:
  cVar5 = FUN_003fcfd0(param_2);
  if (cVar5 == '\0') {
    return '\0';
  }
  *param_1 = 0;
  return cVar5;
}

