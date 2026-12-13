// 功能：功能未能确认；函数体调用了 FUN_0041c2c0、FUN_0040ffd0。
// rea decompile_all
// name: FUN_00414cd0
// address: 0x414cd0
// body: available
// range: 0x414cd0-0x414df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x414df4 to 0x41c2c0 FUN_0041c2c0 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00414cd0(long param_1)

{
  uint *puVar1;
  uint uVar2;
  char *pcVar3;
  char *pcVar4;
  uint *puVar5;
  
  param_1 = param_1 + 0x30;
  FUN_0041c2c0(param_1,0,FUN_00413d7c);
  FUN_0040ffd0(param_1,0x6c6f636c);
  FUN_0040ffd0(param_1,0x63636d70);
  FUN_0041c2c0(param_1,0,FUN_00415b20);
  puVar5 = &DAT_00469ee8;
  do {
    puVar1 = puVar5 + -1;
    uVar2 = *puVar5;
    puVar5 = puVar5 + 2;
    FUN_0041bfd8(param_1,*puVar1,1,uVar2 | 0xc);
    FUN_0041c2c0(param_1,0,0);
  } while (puVar5 != &DAT_00469f48);
  FUN_0041c2c0(param_1,0,FUN_004143b8);
  pcVar3 = "tini";
  do {
    pcVar4 = pcVar3 + 8;
    FUN_0041bfd8(param_1,*(undefined4 *)pcVar3,1,*(uint *)(pcVar3 + 4) | 0xc);
    pcVar3 = pcVar4;
  } while (pcVar4 != 
           "void initial_reordering_consonant_syllable(const hb_ot_shape_plan_t*, hb_face_t*, hb_buffer_t*, unsigned int, unsigned int)"
          );
  FUN_0040ffd0(param_1,0x63616c74);
  FUN_0040ffd0(param_1,0x636c6967);
  FUN_0041c2c0(param_1,0,&LAB_004138e8);
  return;
}

