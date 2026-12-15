// 功能：功能未能确认；可见对 Value::Value、decodeDouble 的调用。
// rea decompile_all
// name: Json::OurReader::decodeNumber
// address: 0x2ee4a0
// body: available
// range: 0x2ee4a0-0x2ee65b inclusive
// range: 0x2ee674-0x2ee67b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::OurReader::decodeNumber(Json::OurReader::Token&, Json::Value&) */

undefined1 __thiscall Json::OurReader::decodeNumber(OurReader *this,Token *param_1,Value *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte *pbVar8;
  Value aVStack_28 [40];
  
  pbVar6 = *(byte **)(param_1 + 8);
  bVar1 = *pbVar6;
  if (bVar1 == 0x2d) {
    pbVar8 = *(byte **)(param_1 + 0x10);
    pbVar6 = pbVar6 + 1;
    uVar7 = 0x8000000000000000;
    if (pbVar6 < pbVar8) goto LAB_002ee4e0;
    lVar3 = 0;
LAB_002ee60c:
    Value::Value(aVStack_28,lVar3);
                    /* try { // try from 002ee628 to 002ee62b has its CatchHandler @ 002ee65c */
    Value::operator=(param_2,aVStack_28);
  }
  else {
    pbVar8 = *(byte **)(param_1 + 0x10);
    uVar7 = 0xffffffffffffffff;
    if (pbVar6 < pbVar8) {
LAB_002ee4e0:
      uVar4 = *pbVar6 - 0x30;
      if ((uVar4 & 0xff) < 10) {
        uVar5 = 0;
        do {
          pbVar6 = pbVar6 + 1;
          if (uVar7 / 10 <= uVar5) {
            if ((uVar5 <= uVar7 / 10 && pbVar8 == pbVar6) && ((ulong)(long)(int)uVar4 <= uVar7 % 10)
               ) {
              uVar5 = (long)(int)uVar4 + uVar5 * 10;
LAB_002ee540:
              lVar3 = -uVar5;
              if (bVar1 == 0x2d) goto LAB_002ee60c;
              if (uVar5 < 0x80000000) goto LAB_002ee638;
              Value::Value(aVStack_28,uVar5);
                    /* try { // try from 002ee580 to 002ee583 has its CatchHandler @ 002ee680 */
              Value::operator=(param_2,aVStack_28);
              goto LAB_002ee584;
            }
            break;
          }
          uVar5 = (long)(int)uVar4 + uVar5 * 10;
          if (pbVar8 == pbVar6) goto LAB_002ee540;
          uVar4 = *pbVar6 - 0x30;
        } while ((uVar4 & 0xff) < 10);
      }
      uVar2 = decodeDouble(this,param_1,param_2);
      return uVar2;
    }
    uVar5 = 0;
LAB_002ee638:
    Value::Value(aVStack_28,uVar5);
                    /* try { // try from 002ee654 to 002ee657 has its CatchHandler @ 002ee67c */
    Value::operator=(param_2,aVStack_28);
  }
LAB_002ee584:
  Value::~Value(aVStack_28);
  return 1;
}

