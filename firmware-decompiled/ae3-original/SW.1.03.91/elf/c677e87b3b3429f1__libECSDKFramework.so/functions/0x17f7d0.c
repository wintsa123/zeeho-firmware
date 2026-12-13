// 功能：功能未能确认；可见对 Value::Value、Value 的调用。
// rea decompile_all
// name: Json::Reader::decodeNumber
// address: 0x17f7d0
// body: available
// range: 0x17f7d0-0x17f9af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

undefined1 __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  long lVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  Value aVStack_28 [40];
  
  pbVar1 = *(byte **)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  bVar3 = *pbVar1;
  uVar6 = (uint)bVar3;
  if (uVar6 == 0x2d) {
    pbVar8 = pbVar1 + 1;
    if (pbVar8 < pbVar2) {
      uVar6 = (uint)pbVar1[1];
      uVar10 = 8;
      uVar9 = 0xccccccccccccccc;
      uVar11 = 0x8000000000000000;
      goto LAB_0017f808;
    }
    lVar5 = 0;
LAB_0017f984:
    Value::Value(aVStack_28,lVar5);
                    /* try { // try from 0017f9a0 to 0017f9a3 has its CatchHandler @ 0017f9cc */
    Value::operator=(param_2,aVStack_28);
  }
  else {
    if (pbVar1 < pbVar2) {
      uVar10 = 5;
      uVar9 = 0x1999999999999999;
      uVar11 = 0xffffffffffffffff;
      pbVar8 = pbVar1;
LAB_0017f808:
      uVar6 = uVar6 - 0x30;
      if ((uVar6 & 0xff) < 10) {
        uVar7 = 0;
        do {
          pbVar8 = pbVar8 + 1;
          if (uVar9 <= uVar7) {
            if ((uVar7 == uVar9 && pbVar8 == pbVar2) && ((ulong)(long)(int)uVar6 <= uVar10)) {
              uVar7 = (long)(int)uVar6 + uVar7 * 10;
LAB_0017f848:
              if (bVar3 == 0x2d && uVar7 == uVar11) {
                Value::Value(aVStack_28,-0x8000000000000000);
                    /* try { // try from 0017f93c to 0017f93f has its CatchHandler @ 0017f9b0 */
                Value::operator=(param_2,aVStack_28);
                Value::~Value(aVStack_28);
                return 1;
              }
              lVar5 = -uVar7;
              if (bVar3 == 0x2d) goto LAB_0017f984;
              if (uVar7 < 0x80000000) goto LAB_0017f958;
              Value::Value(aVStack_28,uVar7);
                    /* try { // try from 0017f890 to 0017f893 has its CatchHandler @ 0017f9c4 */
              Value::operator=(param_2,aVStack_28);
              goto LAB_0017f894;
            }
            break;
          }
          uVar7 = (long)(int)uVar6 + uVar7 * 10;
          if (pbVar2 <= pbVar8) goto LAB_0017f848;
          uVar6 = *pbVar8 - 0x30;
        } while ((uVar6 & 0xff) < 10);
      }
      uVar4 = decodeDouble(this,param_1,param_2);
      return uVar4;
    }
    uVar7 = 0;
LAB_0017f958:
    Value::Value(aVStack_28,uVar7);
                    /* try { // try from 0017f974 to 0017f977 has its CatchHandler @ 0017f9c8 */
    Value::operator=(param_2,aVStack_28);
  }
LAB_0017f894:
  Value::~Value(aVStack_28);
  return 1;
}

