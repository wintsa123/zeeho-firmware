// 功能：功能未能确认；可见对 std::__cxx11::string::_M_replace、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_00413de0
// address: 0x413de0
// body: available
// range: 0x413de0-0x413f6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00413de0(undefined8 *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  char cVar7;
  string *this;
  ulong uVar8;
  char local_1;
  
  lVar6 = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  this = (string *)(param_1 + 4);
  **(undefined1 **)this = 0;
  cVar7 = '\0';
  while( true ) {
    uVar3 = param_1[5];
    if (uVar3 == 0) {
      uVar3 = param_1[3];
    }
    if (0x7fff < uVar3) {
      return 0;
    }
    lVar4 = (**(code **)(*(long *)*param_1 + 0x30))((long *)*param_1,&local_1,1);
    cVar1 = local_1;
    if (lVar4 < 0) {
      return 0;
    }
    if (lVar4 == 0) break;
    uVar3 = param_1[3];
    if (uVar3 < param_1[2] - 1) {
      param_1[3] = uVar3 + 1;
      *(char *)(param_1[1] + uVar3) = local_1;
      *(undefined1 *)(param_1[1] + param_1[3]) = 0;
    }
    else {
      uVar8 = param_1[5];
      if (uVar8 == 0) {
        std::__cxx11::string::_M_replace(this,0,0,(char *)param_1[1],uVar3);
        uVar8 = param_1[5];
      }
      puVar2 = (undefined8 *)param_1[4];
      uVar3 = uVar8 + 1;
      uVar5 = 0xf;
      if (puVar2 != param_1 + 6) {
        uVar5 = param_1[6];
      }
      if (uVar5 < uVar3) {
        std::__cxx11::string::_M_mutate(this,uVar8,0,(char *)0x0,1);
        puVar2 = (undefined8 *)param_1[4];
      }
      *(char *)((long)puVar2 + uVar8) = cVar1;
      param_1[5] = uVar3;
      *(undefined1 *)(param_1[4] + uVar3) = 0;
    }
    if ((cVar7 == '\r') && (local_1 == '\n')) {
      return 1;
    }
    lVar6 = lVar6 + 1;
    cVar7 = local_1;
  }
  if (lVar6 == 0) {
    return 0;
  }
  return 1;
}

