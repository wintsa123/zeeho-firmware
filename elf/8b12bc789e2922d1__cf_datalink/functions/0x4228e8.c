// 功能：功能未能确认；可见对 std::__cxx11::string::compare、length 的调用。
// rea decompile_all
// name: FUN_004228e8
// address: 0x4228e8
// body: available
// range: 0x4228e8-0x422aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_004228e8(long param_1,undefined4 *param_2,code **param_3,char param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *local_40;
  long lStack_38;
  undefined1 auStack_30 [16];
  code **local_20 [2];
  code *local_10;
  undefined1 *puStack_8;
  
  if (param_4 != '\0') {
    FUN_0040cdd8(local_20,"Content-Encoding");
                    /* try { // try from 00422940 to 0042294f has its CatchHandler @ 00422aa8 */
    uVar3 = FUN_00419e48(param_1 + 0x90,local_20,"",0);
    FUN_0040cdd8(&local_40,uVar3);
    if (local_20[0] != &local_10) {
      operator_delete(local_20[0]);
    }
    if (lStack_38 != 0) {
      iVar2 = std::__cxx11::string::compare((string *)&local_40,"gzip");
      if ((iVar2 != 0) &&
         (iVar2 = std::__cxx11::string::compare((string *)&local_40,"deflate"), iVar2 != 0)) {
        uVar4 = std::char_traits<char>::length("br");
        lVar5 = std::__cxx11::string::find((string *)&local_40,"br",0,uVar4);
        if ((lVar5 == -1) &&
           (iVar2 = std::__cxx11::string::compare((string *)&local_40,"zstd"), iVar2 != 0)) {
          uVar4 = std::char_traits<char>::length("zstd");
          std::__cxx11::string::find((string *)&local_40,"zstd",0,uVar4);
        }
      }
      *param_2 = 0x19f;
      if (local_40 != auStack_30) {
        operator_delete(local_40);
      }
      return 0;
    }
    if (local_40 != auStack_30) {
      operator_delete(local_40);
    }
  }
  local_10 = FUN_0040a938;
  puStack_8 = &LAB_0040b2d0;
  local_20[0] = param_3;
                    /* try { // try from 004229a8 to 004229ab has its CatchHandler @ 00422acc */
  uVar1 = FUN_004224f0(param_7,local_20);
  if (local_10 != (code *)0x0) {
    (*local_10)(local_20,local_20,3);
  }
  return uVar1;
}

