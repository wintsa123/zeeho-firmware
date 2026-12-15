// 功能：功能未能确认；可见对 std::__cxx11::string::compare 的调用。
// rea decompile_all
// name: FUN_00423c28
// address: 0x423c28
// body: available
// range: 0x423c28-0x423e67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00423c28(code *param_1,undefined8 param_2,code *param_3,long param_4)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 local_79;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  code *pcStack_60;
  code *local_58;
  code *local_50;
  undefined1 *local_48;
  code **local_40 [2];
  code *local_30;
  undefined1 *puStack_28;
  code **local_20 [2];
  code *local_10;
  undefined1 *puStack_8;
  
  local_79 = (code)0x0;
  local_48 = &LAB_004122e8;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  local_50 = FUN_0040a638;
  local_30 = (code *)0x0;
  pcStack_60 = param_3;
  local_58 = param_1;
                    /* try { // try from 00423c74 to 00423c77 has its CatchHandler @ 00423efc */
  local_40[0] = operator_new(0x30);
  *local_40[0] = (code *)&local_68;
  local_40[0][1] = param_3;
  local_40[0][2] = param_1;
  local_40[0][3] = (code *)&local_78;
  local_40[0][4] = (code *)&local_79;
  local_40[0][5] = (code *)&uStack_70;
  local_30 = FUN_0040b8a8;
  puStack_28 = &LAB_0041d348;
  local_10 = (code *)0x0;
                    /* try { // try from 00423cc0 to 00423cc3 has its CatchHandler @ 00423edc */
  local_20[0] = operator_new(0x18);
  *local_20[0] = (code *)&local_79;
  local_20[0][1] = (code *)&local_78;
  local_20[0][2] = (code *)&uStack_70;
  local_10 = FUN_0040b958;
  puStack_8 = &LAB_00412228;
                    /* try { // try from 00423d04 to 00423d07 has its CatchHandler @ 00423e8c */
  cVar1 = FUN_00422bd0(param_1,param_2,param_3,param_4,&pcStack_60,local_40,local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(local_20,local_20,3);
  }
  if (local_30 != (code *)0x0) {
    (*local_30)(local_40,local_40,3);
  }
  if (local_50 != (code *)0x0) {
    (*local_50)(&pcStack_60,&pcStack_60,3);
  }
  if (cVar1 != '\0') {
    FUN_0040cdd8(local_20,"Content-Type");
                    /* try { // try from 00423d98 to 00423da7 has its CatchHandler @ 00423f24 */
    uVar3 = FUN_00419e48(param_3 + 0x90,local_20,"",0);
    FUN_0040cdd8(local_40,uVar3);
    if (local_20[0] != &local_10) {
      operator_delete(local_20[0]);
    }
                    /* try { // try from 00423dc8 to 00423e63 has its CatchHandler @ 00423e68 */
    FUN_0040e478(local_20,local_40,0);
    iVar2 = std::__cxx11::string::compare((string *)local_20,"application/x-www-form-urlencoded");
    if (local_20[0] != &local_10) {
      operator_delete(local_20[0]);
    }
    if (iVar2 == 0) {
      if (*(ulong *)(param_3 + 0x108) < 0x2001) {
        FUN_00414990(*(undefined8 *)(param_3 + 0x100),*(ulong *)(param_3 + 0x108),param_3 + 0x60);
      }
      else {
        *(undefined4 *)(param_4 + 0x20) = 0x19d;
        local_20[0] = (code **)CONCAT44(local_20[0]._4_4_,0x14);
        FUN_0040dd90(param_1,local_20,param_3);
        cVar1 = '\0';
      }
    }
    if (local_40[0] != &local_30) {
      operator_delete(local_40[0]);
      return cVar1;
    }
  }
  return cVar1;
}

