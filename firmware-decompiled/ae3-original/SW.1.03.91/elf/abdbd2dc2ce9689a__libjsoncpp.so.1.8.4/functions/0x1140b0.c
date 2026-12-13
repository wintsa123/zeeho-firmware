// 功能：功能未能确认；可见对 addError、builtin_strncpy 的调用。
// rea decompile_all
// name: Json::OurReader::decodeDouble
// address: 0x1140b0
// body: available
// range: 0x1140b0-0x11428b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeDouble(Json::OurReader::Token&, Json::Value&) */

undefined1 __thiscall Json::OurReader::decodeDouble(OurReader *this,Token *param_1,Value *param_2)

{
  size_t __n;
  undefined1 uVar1;
  int iVar2;
  lconv *plVar3;
  size_t sVar4;
  string sVar5;
  char local_78 [8];
  double local_70;
  undefined1 *local_68 [2];
  undefined1 auStack_58 [16];
  string asStack_48 [32];
  char *local_28 [2];
  char acStack_18 [24];
  
  local_70 = 0.0;
  __n = *(long *)(param_1 + 0x10) - (long)*(void **)(param_1 + 8);
  if ((long)__n < 0) {
    FUN_00110e54((string *)local_28,"Unable to parse token length");
                    /* try { // try from 00114108 to 0011410b has its CatchHandler @ 0011428c */
    uVar1 = addError(this,(string *)local_28,param_1,(char *)0x0);
  }
  else {
    builtin_strncpy(local_78,"%lf",4);
    if ((long)__n < 0x21) {
      memcpy((string *)local_28,*(void **)(param_1 + 8),__n);
      ((string *)local_28)[__n] = (string)0x0;
      plVar3 = localeconv();
      if (plVar3 == (lconv *)0x0) {
        sVar5 = (string)0x0;
      }
      else {
        sVar5 = *(string *)plVar3->decimal_point;
      }
      if (sVar5 != (string)0x2e && sVar5 != (string)0x0) {
        for (sVar4 = 0; __n != sVar4; sVar4 = sVar4 + 1) {
          if (((string *)local_28)[sVar4] == (string)0x2e) {
            ((string *)local_28)[sVar4] = sVar5;
          }
        }
      }
      iVar2 = sscanf((char *)local_28,local_78,&local_70);
    }
    else {
      local_28[0] = acStack_18;
      FUN_00110dc8((string *)local_28);
      iVar2 = sscanf(local_28[0],local_78,&local_70);
      std::__cxx11::string::_M_dispose();
    }
    if (iVar2 == 1) {
      Value::Value((Value *)local_28,local_70);
                    /* try { // try from 00114278 to 0011427b has its CatchHandler @ 001142d8 */
      Value::operator=(param_2,(string *)local_28);
      Value::~Value((Value *)local_28);
      return 1;
    }
    local_68[0] = auStack_58;
    FUN_00110dc8((string *)local_68,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10));
                    /* try { // try from 001141e8 to 001141eb has its CatchHandler @ 001142d0 */
    std::operator+("\'",(string *)local_68);
                    /* try { // try from 00114230 to 00114233 has its CatchHandler @ 001142c8 */
    std::operator+(asStack_48,"\' is not a number.");
                    /* try { // try from 00114244 to 00114247 has its CatchHandler @ 001142a0 */
    uVar1 = addError(this,(string *)local_28,param_1,(char *)0x0);
    std::__cxx11::string::_M_dispose();
    std::__cxx11::string::_M_dispose();
  }
  std::__cxx11::string::_M_dispose();
  return uVar1;
}

