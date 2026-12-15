// 功能：功能未能确认；可见对 std::__cxx11::string::string、std::__cxx11::string::_M_dispose 的调用。
// rea decompile_all
// name: FUN_0040c4bc
// address: 0x40c4bc
// body: available
// range: 0x40c4bc-0x40c56f inclusive
// range: 0x40c594-0x40c5fb inclusive
// range: 0x40c634-0x40c6c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a30c8d62ae5396ca2e8e850fe6f4179750abe85b52db3205551a62fc4d41c11f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0040c4bc(undefined8 *param_1,undefined8 param_2)

{
  string *psVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  string *local_78;
  long lStack_70;
  undefined8 local_68;
  undefined1 *local_60 [2];
  undefined1 auStack_50 [16];
  string *local_40;
  string *psStack_38;
  undefined8 local_30;
  string asStack_20 [32];
  
  local_40 = (string *)0x0;
  psStack_38 = (string *)0x0;
  local_30 = 0;
                    /* try { // try from 0040c4f0 to 0040c507 has its CatchHandler @ 0040c58c */
  FUN_004445a4(param_2,0x3a,&local_40,0);
  if (local_40 == psStack_38) {
    local_60[0] = auStack_50;
                    /* try { // try from 0040c568 to 0040c56b has its CatchHandler @ 0040c58c */
    FUN_0040c138(local_60,"");
  }
  else {
    std::__cxx11::string::string((string *)local_60,local_40);
  }
                    /* try { // try from 0040c50c to 0040c50f has its CatchHandler @ 0040c570 */
  uVar2 = FUN_0040c28c(local_60);
  std::__cxx11::string::_M_dispose();
  FUN_0040b33c(&local_40);
  *param_1 = uVar2;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = 0;
                    /* try { // try from 0040c54c to 0040c54f has its CatchHandler @ 0040c6e0 */
  FUN_004445a4(param_2,0x3a,&local_90,0);
  puVar3 = local_90;
  while (puVar3 = puVar3 + 4, local_88 != puVar3) {
    local_78 = (string *)0x0;
    lStack_70 = 0;
    local_68 = 0;
                    /* try { // try from 0040c5cc to 0040c5eb has its CatchHandler @ 0040c6d8 */
    FUN_004445a4(puVar3,0x3d,&local_78,0);
    if (lStack_70 - (long)local_78 == 0x40) {
      psVar1 = local_78 + 0x20;
      std::__cxx11::string::string((string *)&local_40,local_78);
                    /* try { // try from 0040c5f4 to 0040c5f7 has its CatchHandler @ 0040c5fc */
      std::__cxx11::string::string(asStack_20,psVar1);
      psVar1 = (string *)param_1[2];
      if (psVar1 == (string *)param_1[3]) {
                    /* try { // try from 0040c694 to 0040c697 has its CatchHandler @ 0040c6c8 */
        FUN_0040cbb4(param_1 + 1,psVar1,&local_40);
      }
      else {
        if (psVar1 != (string *)0x0) {
          std::__cxx11::string::string(psVar1,(string *)&local_40);
          std::__cxx11::string::string(psVar1 + 0x20,asStack_20);
        }
        param_1[2] = param_1[2] + 0x40;
      }
      std::__cxx11::string::_M_dispose();
      std::__cxx11::string::_M_dispose();
    }
    else {
                    /* try { // try from 0040c6a4 to 0040c6a7 has its CatchHandler @ 0040c6d8 */
      FUN_00441090("Warning: ignoring invalid option string \'%s\' in benchmark description\n",
                   *puVar3);
    }
    FUN_0040b33c(&local_78);
  }
  FUN_0040b33c(&local_90);
  return;
}

