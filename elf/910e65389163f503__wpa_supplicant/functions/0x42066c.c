// 功能：功能未能确认；检查条件 param_3 != 0。
// rea decompile_all
// name: FUN_0042066c
// address: 0x42066c
// body: available
// range: 0x42066c-0x42081b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4207f8 to 0x41f798 FUN_0041f798 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0042066c(long param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar10 = *(undefined8 *)(*(long *)(param_1 + 0x370) + 8);
  uVar2 = *param_2;
  uVar3 = param_2[1];
  uVar4 = param_2[2];
  uVar5 = param_2[3];
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  uVar8 = FUN_00425ab4(*(undefined4 *)(param_1 + 0x414));
  uVar9 = FUN_00425ab4(*(undefined4 *)(param_1 + 0x418));
  FUN_0041654c(uVar10,3,
               "WPA: Key negotiation completed with %02x:%02x:%02x:%02x:%02x:%02x [PTK=%s GTK=%s]",
               uVar2,uVar3,uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  (*(code *)(*(undefined8 **)(param_1 + 0x370))[10])(**(undefined8 **)(param_1 + 0x370));
  FUN_00420448(*(undefined8 *)(param_1 + 0x370),9);
  if (param_3 != 0) {
    (*(code *)(*(undefined8 **)(param_1 + 0x370))[0x10])
              (**(undefined8 **)(param_1 + 0x370),param_2,3,1);
    FUN_0045b290(*(undefined8 *)(param_1 + 800),1);
    uVar1 = *(uint *)(param_1 + 0x41c);
    if ((((uVar1 & 0xd42) != 0) || (uVar1 == 0x800000)) || (uVar1 == 0x400000)) {
      FUN_0045b2d4(*(undefined8 *)(param_1 + 800),1);
    }
    FUN_0041bba8(1,0,&LAB_00420444,param_1,0);
  }
  if ((*(long *)(param_1 + 0x330) != 0) && (*(int *)(*(long *)(param_1 + 0x330) + 0x88) != 0)) {
    FUN_0041654c(*(undefined8 *)(*(long *)(param_1 + 0x370) + 8),2,
                 "RSN: Authenticator accepted opportunistic PMKSA entry - marking it valid");
    *(undefined4 *)(*(long *)(param_1 + 0x330) + 0x88) = 0;
  }
  if ((*(uint *)(param_1 + 0x41c) & 0x1300860) == 0) {
    return;
  }
  FUN_0041f798(param_1,0);
  return;
}

