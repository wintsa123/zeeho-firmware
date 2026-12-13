// 功能：功能未能确认；可见对 Value::Value、Value 的调用。
// rea decompile_all
// name: Json::Reader::decodeNumber
// address: 0x11353c
// body: available
// range: 0x11353c-0x1136a7 inclusive
// range: 0x1136c8-0x1136d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: da9e4e468be2bfb5b4e87ceadea628cfb45ebd827835cae97ccd7d684ce451fe
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

bool __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  byte bVar1;
  uint uVar2;
  bool bVar3;
  undefined1 uVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  bool bVar8;
  Value aVStack_28 [40];
  
  pbVar6 = *(byte **)(param_1 + 8);
  bVar1 = *pbVar6;
  if (bVar1 == 0x2d) {
    pbVar6 = pbVar6 + 1;
    uVar7 = 0x8000000000000000;
  }
  else {
    uVar7 = 0xffffffffffffffff;
  }
  uVar5 = 0;
  while( true ) {
    if (*(byte **)(param_1 + 0x10) <= pbVar6) {
      bVar3 = bVar1 == 0x2d;
      bVar8 = bVar3 && uVar5 == uVar7;
      if (bVar3 && uVar5 == uVar7) {
        Value::Value(aVStack_28,-0x8000000000000000);
                    /* try { // try from 0011362c to 0011362f has its CatchHandler @ 001136a8 */
        Value::operator=(param_2,aVStack_28);
        Value::~Value(aVStack_28);
      }
      else {
        if (bVar1 != 0x2d) {
          if (uVar5 < 0x80000000) {
            Value::Value(aVStack_28,uVar5);
                    /* try { // try from 00113680 to 00113683 has its CatchHandler @ 001136c0 */
            Value::operator=(param_2,aVStack_28);
          }
          else {
            Value::Value(aVStack_28,uVar5);
                    /* try { // try from 00113694 to 00113697 has its CatchHandler @ 001136c4 */
            Value::operator=(param_2,aVStack_28);
          }
        }
        else {
          Value::Value(aVStack_28,-uVar5);
                    /* try { // try from 00113654 to 00113657 has its CatchHandler @ 001136bc */
          Value::operator=(param_2,aVStack_28);
        }
        bVar8 = true;
        Value::~Value(aVStack_28);
      }
      return bVar8;
    }
    uVar2 = *pbVar6 - 0x30;
    if ((9 < (uVar2 & 0xff)) ||
       ((uVar7 / 10 <= uVar5 &&
        (((uVar7 / 10 < uVar5 || (*(byte **)(param_1 + 0x10) != pbVar6 + 1)) ||
         (uVar7 % 10 < (ulong)(long)(int)uVar2)))))) break;
    uVar5 = (long)(int)uVar2 + uVar5 * 10;
    pbVar6 = pbVar6 + 1;
  }
  uVar4 = decodeDouble(this,param_1,param_2);
  return (bool)uVar4;
}

