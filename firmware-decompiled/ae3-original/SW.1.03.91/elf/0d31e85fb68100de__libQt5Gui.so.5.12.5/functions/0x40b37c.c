// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040b37c
// address: 0x40b37c
// body: available
// range: 0x40b37c-0x40b54f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b4b8 to 0x400d6c FUN_00400d6c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b4d0 to 0x40b1ac FUN_0040b1ac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b4e8 to 0x40b2cc FUN_0040b2cc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0040b37c(undefined1 *param_1,long param_2,uint param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined1 *puVar7;
  
  do {
    switch(param_3) {
    case 1:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        bVar2 = CONCAT11(*param_1,param_1[1]) == 2;
LAB_0040b3d8:
        if (!bVar2) {
          return 0;
        }
      }
      if (*(int *)(param_2 + 0x10) == 1) {
        uVar5 = FUN_00406174(param_1 + 2,param_1);
        iVar3 = FUN_00401ed4(uVar5,**(undefined4 **)(param_2 + 8));
        return (ulong)(iVar3 != -1);
      }
      return 0;
    case 2:
    case 3:
    case 8:
      bVar2 = CONCAT11(*param_1,param_1[1]) == 1;
      goto LAB_0040b3d8;
    case 4:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      uVar5 = FUN_00406174(param_1 + 2,param_1);
      uVar4 = FUN_00401ed4(uVar5,**(undefined4 **)(param_2 + 8));
      if (uVar4 == 0xffffffff) {
        return 0;
      }
      puVar7 = &DAT_00466bd0;
      if (uVar4 < CONCAT11(param_1[4],param_1[5])) {
        puVar7 = param_1 + (ulong)uVar4 * 2 + 6;
      }
      puVar1 = &DAT_00466bd0;
      if (CONCAT11(*puVar7,puVar7[1]) != 0) {
        puVar1 = param_1 + CONCAT11(*puVar7,puVar7[1]);
      }
      uVar6 = FUN_00400d6c(puVar1,param_2);
      return uVar6;
    case 5:
      uVar6 = FUN_0040b1ac(param_1,param_2);
      return uVar6;
    case 6:
      uVar6 = FUN_0040b2cc(param_1,param_2);
      return uVar6;
    case 7:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar7 = (undefined1 *)FUN_004091d8(param_1);
      param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
      param_1 = puVar7;
      break;
    default:
      return 0;
    }
  } while( true );
}

