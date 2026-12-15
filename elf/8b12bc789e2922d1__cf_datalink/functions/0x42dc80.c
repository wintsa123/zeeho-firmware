// 功能：功能未能确认；可见对 SUB81、std::__cxx11::string::_M_mutate 的调用。
// rea decompile_all
// name: FUN_0042dc80
// address: 0x42dc80
// body: available
// range: 0x42dc80-0x42de67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eaf87c3285da740dee0b4ee76a5ad1f3c1e2e4b11bbe1ced1a137f782dc79ef9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


string * FUN_0042dc80(string *param_1,locale *param_2,byte *param_3,byte *param_4)

{
  ulong uVar1;
  int iVar2;
  ctype *pcVar3;
  ctype cVar4;
  uint uVar5;
  undefined **ppuVar6;
  ulong uVar7;
  ulong uVar8;
  undefined1 *local_20;
  ulong local_18;
  undefined1 local_10;
  undefined7 uStack_f;
  
  pcVar3 = std::use_facet<std::ctype<char>>(param_2);
  local_18 = 0;
  local_10 = 0;
  local_20 = &local_10;
  uVar7 = local_18;
  for (; local_18 = uVar7, param_3 != param_4; param_3 = param_3 + 1) {
    uVar8 = (ulong)*param_3;
    cVar4 = pcVar3[uVar8 + 0x139];
    if (cVar4 == (ctype)0x0) {
      uVar7 = uVar8;
      if (*(code **)(*(long *)pcVar3 + 0x40) != std::ctype<char>::do_narrow) {
        uVar5 = (**(code **)(*(long *)pcVar3 + 0x40))(pcVar3,uVar8,0);
        uVar7 = (ulong)(uVar5 & 0xff);
      }
      cVar4 = SUB81(uVar7,0);
      if ((int)uVar7 != 0) {
        pcVar3[uVar8 + 0x139] = cVar4;
      }
      uVar1 = CONCAT71(uStack_f,local_10);
      uVar8 = local_18 + 1;
      if (local_20 == &local_10) {
        uVar1 = 0xf;
      }
      uVar7 = local_18;
      if (uVar1 < uVar8) {
LAB_0042de04:
        uVar7 = local_18;
        std::__cxx11::string::_M_mutate((string *)&local_20,local_18,0,(char *)0x0,1);
      }
    }
    else {
      uVar1 = CONCAT71(uStack_f,local_10);
      uVar8 = uVar7 + 1;
      if (local_20 == &local_10) {
        uVar1 = 0xf;
      }
      if (uVar1 < uVar8) goto LAB_0042de04;
    }
    *(ctype *)(local_20 + uVar7) = cVar4;
    local_20[uVar8] = 0;
    uVar7 = uVar8;
  }
  ppuVar6 = &PTR_DAT_0046e650;
  do {
    iVar2 = std::__cxx11::string::compare((string *)&local_20,*ppuVar6);
    if (iVar2 == 0) {
      uVar5 = (int)ppuVar6 - 0x46e650U >> 3 & 0xff;
      if (pcVar3[0x38] == (ctype)0x0) {
        std::ctype<char>::_M_widen_init();
        if (*(code **)(*(long *)pcVar3 + 0x30) != std::ctype<char>::do_widen) {
          uVar5 = (**(code **)(*(long *)pcVar3 + 0x30))(pcVar3,uVar5);
          uVar5 = uVar5 & 0xff;
        }
      }
      else {
        uVar5 = (uint)(byte)pcVar3[(long)(int)uVar5 + 0x39];
      }
      *(string **)param_1 = param_1 + 0x10;
                    /* try { // try from 0042dd94 to 0042de4f has its CatchHandler @ 0042de68 */
      std::__cxx11::string::_M_construct(param_1,1,(char)uVar5);
      goto LAB_0042dd98;
    }
    ppuVar6 = ppuVar6 + 1;
  } while (ppuVar6 != (undefined **)&DAT_0046ea50);
  *(string **)param_1 = param_1 + 0x10;
  *(undefined8 *)(param_1 + 8) = 0;
  param_1[0x10] = (string)0x0;
LAB_0042dd98:
  if (local_20 != &local_10) {
    operator_delete(local_20);
  }
  return param_1;
}

