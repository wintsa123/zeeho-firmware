// 功能：功能未能确认；可见对 CMarkup::x_InitMarkup、CMarkup::SetDoc 的调用。
// rea decompile_all
// name: ECSDK_MARKUP::x_AddResult
// address: 0x3127c0
// body: available
// range: 0x3127c0-0x3129bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* ECSDK_MARKUP::x_AddResult(std::__cxx11::string&, ECSDK_MARKUP::MCD_CSTR, ECSDK_MARKUP::MCD_CSTR,
   int, int, int) */

void ECSDK_MARKUP::x_AddResult
               (string *param_1,char *param_2,char *param_3,uint param_4,int param_5,int param_6)

{
  char *pcVar1;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined1 local_70 [16];
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined1 local_50 [20];
  int local_3c;
  
  if (999 < (int)*(undefined8 *)(param_1 + 8)) {
    return;
  }
  local_80 = local_70;
  local_60 = local_50;
  uStack_78 = 0;
  local_70[0] = 0;
  uStack_58 = 0;
  local_50[0] = 0;
  pcVar1 = *(char **)param_1;
                    /* try { // try from 00312824 to 00312833 has its CatchHandler @ 003129d4 */
  CMarkup::x_InitMarkup((CMarkup *)&local_80);
  CMarkup::SetDoc((CMarkup *)&local_80,pcVar1);
  if ((param_4 >> 5 & 1) == 0) {
    CMarkup::x_AddElem((CMarkup *)&local_80,param_2,"",2);
  }
  else {
                    /* try { // try from 00312840 to 003129bb has its CatchHandler @ 003129c0 */
    CMarkup::FindElem((CMarkup *)&local_80,param_2);
  }
  if (param_3 != (char *)0x0) {
    if ((param_4 >> 1 & 1) == 0) {
      if ((param_4 >> 3 & 1) == 0) {
        if ((param_4 >> 6 & 1) == 0) {
          CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"tagname",param_3,0);
        }
        else {
          CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"msg",param_3,0);
        }
      }
      else {
        CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"encoding",param_3,0);
      }
    }
    else {
      CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"type",param_3,0);
    }
  }
  if ((param_4 >> 2 & 1) == 0) {
    if ((param_4 & 1) == 0) {
      if ((param_4 >> 4 & 1) == 0) {
        if (param_5 != -1) {
          CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"offset",param_5,0);
        }
      }
      else {
        CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"length",param_5,0);
      }
    }
    else {
      CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"count",param_5,0);
    }
  }
  else {
    CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"n",param_5,0);
  }
  if (param_6 != -1) {
    CMarkup::x_SetAttrib((CMarkup *)&local_80,local_3c,"offset2",param_6,0);
  }
  std::__cxx11::string::_M_assign(param_1,(string *)&local_80);
  CMarkup::~CMarkup((CMarkup *)&local_80);
  return;
}

