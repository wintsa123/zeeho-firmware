// 功能：功能未能确认；可见对 string、std::__cxx11::string::c_str 的调用。
// rea decompile_all
// name: FUN_00474760
// address: 0x474760
// body: available
// range: 0x474760-0x4749d7 inclusive
// range: 0x4749ec-0x4749f7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ce953bbde49e18099548fdef42914b0aab5da76a6c54bdc2ebde2461607dffc2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00474760(long param_1,byte *param_2,string *param_3,undefined8 param_4)

{
  byte bVar1;
  long lVar2;
  uint uVar3;
  undefined8 local_80;
  string *local_78;
  byte *local_70;
  long local_68;
  string asStack_60 [32];
  undefined *local_40;
  undefined8 local_38;
  undefined8 local_30;
  string *local_28;
  char local_19;
  char *local_18;
  byte *local_10;
  char local_1;
  
  local_80 = param_4;
  local_78 = param_3;
  local_70 = param_2;
  local_68 = param_1;
  local_18 = (char *)FUN_00430c88();
  local_19 = FUN_00474638(local_80);
  local_28 = (string *)(local_68 + 0x18);
  std::__cxx11::string::operator=(local_28,"exec ");
  if (local_18 != (char *)0x0) {
    std::__cxx11::string::operator+=(local_28,local_18);
    std::__cxx11::string::operator+=(local_28,' ');
  }
  for (local_10 = local_70; bVar1 = *local_10, bVar1 != 0x24; local_10 = local_10 + 1) {
    uVar3 = (uint)bVar1;
    if (bVar1 < 0x25) {
      if (uVar3 == 10 || bVar1 < 10) {
        if (8 < bVar1) break;
        if (uVar3 == 0) {
          local_1 = '\0';
          goto LAB_00474874;
        }
      }
      else if (uVar3 - 0x20 < 3) break;
    }
    else if (bVar1 < 0x3d) {
      if ((0x3a < bVar1) || (uVar3 - 0x26 < 4)) break;
    }
    else if (bVar1 == 0x3e) break;
  }
  local_1 = '\x01';
LAB_00474874:
  if (local_1 == '\0') {
    std::__cxx11::string::operator+=(local_28,(char *)local_70);
  }
  else {
    std::__cxx11::string::operator+=(local_28,'\'');
    for (local_10 = local_70; *local_10 != 0; local_10 = local_10 + 1) {
      if (*local_10 == 0x27) {
        std::__cxx11::string::operator+=(local_28,"\'\\\'\'");
      }
      else if ((*local_10 == 0x21) && (local_19 != '\0')) {
        std::__cxx11::string::operator+=(local_28,"\\!");
      }
      else {
        std::__cxx11::string::operator+=(local_28,*local_10);
      }
    }
    std::__cxx11::string::operator+=(local_28,'\'');
  }
  std::operator+(' ',local_78);
                    /* try { // try from 00474960 to 00474963 has its CatchHandler @ 004749d8 */
  std::__cxx11::string::operator+=(local_28,asStack_60);
  std::__cxx11::string::~string(asStack_60);
  FUN_00475498(local_68,4);
  FUN_004752e0(local_68,&local_80);
  local_40 = &DAT_004933e8;
  FUN_00475374(local_68,&local_40);
  lVar2 = local_68;
  local_38 = std::__cxx11::string::c_str();
  FUN_00475374(lVar2,&local_38);
  local_30 = 0;
  FUN_00475374(local_68,&local_30);
  return;
}

