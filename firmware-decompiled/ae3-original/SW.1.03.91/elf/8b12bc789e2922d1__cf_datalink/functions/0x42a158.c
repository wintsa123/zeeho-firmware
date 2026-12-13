// 功能：功能未能确认；可见对 SUB81、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_0042a158
// address: 0x42a158
// body: available
// range: 0x42a158-0x42a30f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0042a158(locale *param_1,undefined1 *param_2,undefined1 *param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  ctype *pcVar3;
  ulong uVar4;
  char *pcVar5;
  ctype cVar6;
  undefined **ppuVar7;
  ulong uVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  pcVar3 = std::use_facet<std::ctype<char>>(param_1);
  local_18 = 0;
  local_10 = 0;
  local_20 = &local_10;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
                    /* try { // try from 0042a1c0 to 0042a2eb has its CatchHandler @ 0042a310 */
    uVar4 = (**(code **)(*(long *)pcVar3 + 0x20))(pcVar3,*param_2);
    uVar10 = uVar4 & 0xff;
    cVar6 = pcVar3[uVar10 + 0x139];
    if (cVar6 == (ctype)0x0) {
      uVar8 = uVar10;
      if (*(code **)(*(long *)pcVar3 + 0x40) != std::ctype<char>::do_narrow) {
        uVar2 = (**(code **)(*(long *)pcVar3 + 0x40))(pcVar3,uVar4 & 0xffffffff);
        uVar8 = (ulong)(uVar2 & 0xff);
      }
      cVar6 = SUB81(uVar8,0);
      if ((int)uVar8 != 0) {
        pcVar3[uVar10 + 0x139] = cVar6;
      }
      uVar10 = CONCAT71(uStack_f,local_10);
      uVar4 = local_18 + 1;
      if (local_20 == &local_10) {
        uVar10 = 0xf;
      }
      if (uVar10 < uVar4) {
LAB_0042a2d4:
        uVar10 = local_18;
        std::__cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
        local_18 = uVar10;
      }
    }
    else {
      uVar10 = CONCAT71(uStack_f,local_10);
      uVar4 = local_18 + 1;
      if (local_20 == &local_10) {
        uVar10 = 0xf;
      }
      if (uVar10 < uVar4) goto LAB_0042a2d4;
    }
    *(ctype *)(local_20 + local_18) = cVar6;
    local_20[uVar4] = 0;
    local_18 = uVar4;
  }
  ppuVar7 = &PTR_LAB_00449690;
  pcVar5 = "d";
  do {
    iVar1 = std::__cxx11::string::compare((string *)&local_20,pcVar5);
    if (iVar1 == 0) {
      if ((param_4 == '\0') || (uVar9 = 0x400, ((ulong)ppuVar7[1] & 0x300) == 0)) {
        uVar9 = *(undefined4 *)(ppuVar7 + 1);
      }
LAB_0042a270:
      if (local_20 != &local_10) {
        operator_delete(local_20);
      }
      return uVar9;
    }
    ppuVar7 = ppuVar7 + 2;
    if (ppuVar7 == (undefined **)&DAT_00449780) {
      uVar9 = 0;
      goto LAB_0042a270;
    }
    pcVar5 = *ppuVar7;
  } while( true );
}

