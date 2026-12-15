// 功能：功能未能确认；可见对 Value::Value、decodeDouble 的调用。
// rea decompile_all
// name: Json::OurReader::decodeNumber
// address: 0x1d95f8
// body: available
// range: 0x1d95f8-0x1d97b3 inclusive
// range: 0x1d97cc-0x1d97d3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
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
    if (pbVar6 < pbVar8) goto LAB_001d9638;
    lVar3 = 0;
LAB_001d9764:
    Value::Value(aVStack_28,lVar3);
                    /* try { // try from 001d9780 to 001d9783 has its CatchHandler @ 001d97b4 */
    Value::operator=(param_2,aVStack_28);
  }
  else {
    pbVar8 = *(byte **)(param_1 + 0x10);
    uVar7 = 0xffffffffffffffff;
    if (pbVar6 < pbVar8) {
LAB_001d9638:
      uVar4 = *pbVar6 - 0x30;
      if ((uVar4 & 0xff) < 10) {
        uVar5 = 0;
        do {
          pbVar6 = pbVar6 + 1;
          if (uVar7 / 10 <= uVar5) {
            if ((uVar5 <= uVar7 / 10 && pbVar8 == pbVar6) && ((ulong)(long)(int)uVar4 <= uVar7 % 10)
               ) {
              uVar5 = (long)(int)uVar4 + uVar5 * 10;
LAB_001d9698:
              lVar3 = -uVar5;
              if (bVar1 == 0x2d) goto LAB_001d9764;
              if (uVar5 < 0x80000000) goto LAB_001d9790;
              Value::Value(aVStack_28,uVar5);
                    /* try { // try from 001d96d8 to 001d96db has its CatchHandler @ 001d97d8 */
              Value::operator=(param_2,aVStack_28);
              goto LAB_001d96dc;
            }
            break;
          }
          uVar5 = (long)(int)uVar4 + uVar5 * 10;
          if (pbVar8 == pbVar6) goto LAB_001d9698;
          uVar4 = *pbVar6 - 0x30;
        } while ((uVar4 & 0xff) < 10);
      }
      uVar2 = decodeDouble(this,param_1,param_2);
      return uVar2;
    }
    uVar5 = 0;
LAB_001d9790:
    Value::Value(aVStack_28,uVar5);
                    /* try { // try from 001d97ac to 001d97af has its CatchHandler @ 001d97d4 */
    Value::operator=(param_2,aVStack_28);
  }
LAB_001d96dc:
  Value::~Value(aVStack_28);
  return 1;
}

