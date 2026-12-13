// 功能：功能未能确认；检查条件 *param_3 != 0x73697a65。
// rea decompile_all
// name: FUN_0040584c
// address: 0x40584c
// body: available
// range: 0x40584c-0x4059a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_0040584c(undefined1 *param_1,long param_2,int *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  int iVar9;
  
  cVar5 = FUN_003f85c8(param_2,param_1,4);
  if ((cVar5 != '\0') && (cVar5 = FUN_004057f0(param_1 + 2,param_2), cVar5 != '\0')) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    if (param_3 == (int *)0x0) {
      iVar9 = 0;
    }
    else {
      iVar9 = *param_3;
    }
    cVar5 = FUN_004019a0(param_1,param_2,param_1,iVar9);
    if (cVar5 != '\0') {
      if (CONCAT11(uVar2,uVar3) == 0) {
        return cVar5;
      }
      if (CONCAT11(*param_1,param_1[1]) != 0) {
        return cVar5;
      }
      if (param_3 == (int *)0x0) {
        return cVar5;
      }
      if (*param_3 != 0x73697a65) {
        return cVar5;
      }
      puVar7 = *(undefined1 **)(param_3 + 2);
      if (puVar7 == (undefined1 *)0x0) {
        return cVar5;
      }
      if (param_1 <= puVar7) {
        return cVar5;
      }
      uVar4 = (uint)CONCAT11(uVar2,uVar3) - ((int)param_1 - (int)puVar7);
      uVar1 = (uVar4 & 0xff) + (uVar4 >> 8 & 0xff) * 0x100;
      uVar8 = (undefined2)(uVar1 >> 8);
      if ((uVar1 == uVar4) && (cVar6 = FUN_003fcfd0(param_2), cVar6 != '\0')) {
        *param_1 = (char)((ushort)uVar8 >> 8);
        param_1[1] = (char)uVar8;
        cVar6 = FUN_004019a0(param_1,param_2,param_1,*param_3);
        if (cVar6 == '\0') {
          return '\0';
        }
      }
      if (*(uint *)(param_2 + 0x1c) < 2) {
        return cVar5;
      }
      *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) - 1;
      return cVar5;
    }
  }
  return '\0';
}

