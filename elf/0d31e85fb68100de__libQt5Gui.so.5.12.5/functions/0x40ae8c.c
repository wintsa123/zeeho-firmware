// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040ae8c
// address: 0x40ae8c
// body: available
// range: 0x40ae8c-0x40b0f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40b068 to 0x40abe8 FUN_0040abe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40b084 to 0x40adac FUN_0040adac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040ae8c(undefined1 *param_1,long param_2,uint param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  bool bVar5;
  char cVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  uint uVar9;
  
  do {
    switch(param_3) {
    case 1:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        FUN_004095d0(param_1,param_2);
        return 0;
      }
      if (CONCAT11(*param_1,param_1[1]) == 2) {
        FUN_00409680(param_1,param_2);
        return 0;
      }
      return 0;
    case 2:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      uVar7 = FUN_00406174(param_1 + 2,param_1);
      cVar6 = FUN_0040947c(uVar7,*(undefined8 *)(param_2 + 0x10));
      if (cVar6 == '\0') {
        return 0;
      }
      uVar3 = param_1[4];
      uVar4 = param_1[5];
      puVar8 = param_1 + 6;
      uVar9 = 0;
      while (uVar9 < CONCAT11(uVar3,uVar4)) {
        bVar5 = uVar9 < CONCAT11(param_1[4],param_1[5]);
        uVar9 = uVar9 + 1;
        puVar1 = &DAT_00466bd0;
        if (bVar5) {
          puVar1 = puVar8;
        }
        puVar8 = puVar8 + 2;
        puVar2 = &DAT_00466bd0;
        if (CONCAT11(*puVar1,puVar1[1]) != 0) {
          puVar2 = param_1 + CONCAT11(*puVar1,puVar1[1]);
        }
        FUN_004038d0(*(undefined8 *)(param_2 + 0x20),puVar2 + 2,CONCAT11(*puVar2,puVar2[1]),2);
      }
      return 0;
    case 3:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        FUN_00409760(param_1,param_2);
        return 0;
      }
      return 0;
    case 4:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        FUN_0040988c(param_1,param_2);
        return 0;
      }
      return 0;
    case 5:
      uVar7 = FUN_0040abe8(param_1,param_2);
      return uVar7;
    case 6:
      uVar7 = FUN_0040adac(param_1,param_2);
      return uVar7;
    case 7:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar8 = (undefined1 *)FUN_004091d8(param_1);
      param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
      param_1 = puVar8;
      break;
    case 8:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        FUN_00409b9c(param_1,param_2);
      }
    default:
      return 0;
    }
  } while( true );
}

