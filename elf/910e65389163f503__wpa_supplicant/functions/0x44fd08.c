// 功能：功能未能确认；函数体调用了 FUN_004161dc、FUN_00416fcc。
// rea decompile_all
// name: FUN_0044fd08
// address: 0x44fd08
// body: available
// range: 0x44fd08-0x44fea7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x44fea4 to 0x4523f4 FUN_004523f4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0044fd08(undefined2 param_1,long param_2,undefined8 param_3,int param_4,undefined4 param_5,
            undefined8 param_6)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  
  FUN_004161dc(2,"WPS: Building WPS IE for Probe Request");
  lVar2 = FUN_00416fcc(500);
  if (lVar2 != 0) {
    iVar1 = FUN_00451df4();
    if (((((iVar1 == 0) && (iVar1 = FUN_00451b04(lVar2,param_4), iVar1 == 0)) &&
         (iVar1 = FUN_00451bb8(lVar2,*(undefined2 *)(param_2 + 0x6a)), iVar1 == 0)) &&
        (((iVar1 = FUN_00451c14(lVar2,param_3), iVar1 == 0 &&
          (iVar1 = FUN_00452ea0(param_2,lVar2), iVar1 == 0)) &&
         ((iVar1 = FUN_00453200(param_2,lVar2,0), iVar1 == 0 &&
          ((iVar1 = FUN_0045224c(0,lVar2), iVar1 == 0 && (iVar1 = FUN_00451ce4(lVar2,0), iVar1 == 0)
           ))))))) &&
       ((iVar1 = FUN_00451c88(lVar2,param_1), iVar1 == 0 &&
        (((((iVar1 = FUN_00452c90(param_2,lVar2), iVar1 == 0 &&
            (iVar1 = FUN_00452d14(param_2,lVar2), iVar1 == 0)) &&
           (iVar1 = FUN_00452d98(param_2,lVar2), iVar1 == 0)) &&
          ((iVar1 = FUN_00453008(param_2,lVar2), iVar1 == 0 &&
           (iVar1 = FUN_00451e60(lVar2,param_4 == 1,0,0), iVar1 == 0)))) &&
         ((iVar1 = FUN_00452f70(param_2,lVar2,param_5,param_6), iVar1 == 0 &&
          (iVar1 = FUN_00452efc(param_2,lVar2), iVar1 == 0)))))))) {
      uVar3 = FUN_004523f4(lVar2);
      return uVar3;
    }
    FUN_0041711c(lVar2);
  }
  return 0;
}

