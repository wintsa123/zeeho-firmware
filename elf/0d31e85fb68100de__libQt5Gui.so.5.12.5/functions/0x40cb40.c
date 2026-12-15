// 功能：功能未能确认；根据 param_3 分派处理分支。
// rea decompile_all
// name: FUN_0040cb40
// address: 0x40cb40
// body: available
// range: 0x40cb40-0x40cd93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x40cd38 to 0x40abe8 FUN_0040abe8 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x40cd50 to 0x40adac FUN_0040adac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040cb40(undefined1 *param_1,long param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  undefined8 uVar6;
  undefined1 *puVar7;
  uint uVar8;
  
  do {
    switch(param_3) {
    case 1:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        bVar3 = CONCAT11(*param_1,param_1[1]) == 2;
LAB_0040cb9c:
        if (!bVar3) {
          return 0;
        }
      }
      puVar7 = param_1 + 2;
LAB_0040cba8:
      uVar6 = FUN_00406174(puVar7,param_1);
      FUN_0040947c(uVar6,*(undefined8 *)(param_2 + 0x10));
      return 0;
    case 2:
      if (CONCAT11(*param_1,param_1[1]) == 1) {
        FUN_00409ccc(param_1,param_2);
        return 0;
      }
      if (CONCAT11(*param_1,param_1[1]) != 2) {
        return 0;
      }
      uVar6 = FUN_00406174(param_1 + 2,param_1);
      cVar4 = FUN_0040947c(uVar6,*(undefined8 *)(param_2 + 0x10));
      if (cVar4 == '\0') {
        return 0;
      }
      puVar7 = (undefined1 *)FUN_00407f10(param_1 + 10,param_1);
      uVar6 = *(undefined8 *)(param_2 + 0x10);
      if (CONCAT11(*puVar7,puVar7[1]) == 1) {
        FUN_00409214(puVar7,uVar6);
        return 0;
      }
      if (CONCAT11(*puVar7,puVar7[1]) != 2) {
        return 0;
      }
      uVar1 = puVar7[2];
      uVar2 = puVar7[3];
      uVar8 = 0;
      while( true ) {
        if (CONCAT11(uVar1,uVar2) <= uVar8) {
          return 0;
        }
        lVar5 = FUN_00401dd8(puVar7 + 2,uVar8);
        if ((CONCAT11(*(undefined1 *)(lVar5 + 4),*(undefined1 *)(lVar5 + 5)) != 0) &&
           (cVar4 = FUN_00409314(lVar5,uVar6), cVar4 == '\0')) break;
        uVar8 = uVar8 + 1;
      }
      return 0;
    case 3:
      bVar3 = CONCAT11(*param_1,param_1[1]) == 1;
      goto LAB_0040cb9c;
    case 4:
    case 5:
    case 6:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      uVar6 = FUN_00406174(param_1 + 2,param_1);
      cVar4 = FUN_0040947c(uVar6,*(undefined8 *)(param_2 + 0x10));
      if (cVar4 == '\0') {
        return 0;
      }
      puVar7 = param_1 + 4;
      goto LAB_0040cba8;
    case 7:
      uVar6 = FUN_0040abe8(param_1,param_2);
      return uVar6;
    case 8:
      uVar6 = FUN_0040adac(param_1,param_2);
      return uVar6;
    case 9:
      if (CONCAT11(*param_1,param_1[1]) != 1) {
        return 0;
      }
      puVar7 = (undefined1 *)FUN_0040c840(param_1);
      param_3 = (uint)CONCAT11(param_1[2],param_1[3]);
      param_1 = puVar7;
      break;
    default:
      return 0;
    }
  } while( true );
}

