// 功能：功能未能确认；可见对 Value::Value、decodeDouble 的调用。
// rea decompile_all
// name: Json::OurReader::decodeNumber
// address: 0x182fb0
// body: available
// range: 0x182fb0-0x183143 inclusive
// range: 0x18315c-0x183163 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a2220ecd1e39be5060724d575ea0073dcf97b9b136e1ee72c5e7668bd1281b68
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeNumber(Json::OurReader::Token&, Json::Value&) */

undefined1 __thiscall Json::OurReader::decodeNumber(OurReader *this,Token *param_1,Value *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  uint uVar9;
  Value aVStack_28 [40];
  
  pbVar7 = *(byte **)(param_1 + 8);
  pbVar1 = *(byte **)(param_1 + 0x10);
  bVar2 = *pbVar7;
  if (bVar2 == 0x2d) {
    pbVar7 = pbVar7 + 1;
    if (pbVar7 < pbVar1) {
      uVar9 = 8;
      uVar8 = 0xccccccccccccccc;
      goto LAB_00182fdc;
    }
    lVar4 = 0;
LAB_00183108:
    Value::Value(aVStack_28,lVar4);
                    /* try { // try from 00183124 to 00183127 has its CatchHandler @ 00183144 */
    Value::operator=(param_2,aVStack_28);
  }
  else {
    if (pbVar7 < pbVar1) {
      uVar9 = 5;
      uVar8 = 0x1999999999999999;
LAB_00182fdc:
      uVar5 = *pbVar7 - 0x30;
      if ((uVar5 & 0xff) < 10) {
        uVar6 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          if (uVar8 <= uVar6) {
            if ((pbVar7 == pbVar1 && uVar6 <= uVar8) && uVar5 <= uVar9) {
              uVar6 = (long)(int)uVar5 + uVar6 * 10;
LAB_00183020:
              if (bVar2 == 0x2d) {
                lVar4 = -uVar6;
                goto LAB_00183108;
              }
              if (-1 < (long)uVar6) goto LAB_00183030;
              Value::Value(aVStack_28,uVar6);
                    /* try { // try from 001830d8 to 001830db has its CatchHandler @ 00183164 */
              Value::operator=(param_2,aVStack_28);
              goto LAB_00183050;
            }
            break;
          }
          uVar6 = (long)(int)uVar5 + uVar6 * 10;
          if (pbVar7 == pbVar1) goto LAB_00183020;
          uVar5 = *pbVar7 - 0x30;
        } while ((uVar5 & 0xff) < 10);
      }
      uVar3 = decodeDouble(this,param_1,param_2);
      return uVar3;
    }
    uVar6 = 0;
LAB_00183030:
    Value::Value(aVStack_28,uVar6);
                    /* try { // try from 0018304c to 0018304f has its CatchHandler @ 00183168 */
    Value::operator=(param_2,aVStack_28);
  }
LAB_00183050:
  Value::~Value(aVStack_28);
  return 1;
}

