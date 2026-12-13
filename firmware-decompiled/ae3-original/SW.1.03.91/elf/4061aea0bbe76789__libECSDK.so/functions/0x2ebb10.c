// 功能：功能未能确认；可见对 Value::Value、decodeDouble 的调用。
// rea decompile_all
// name: Json::Reader::decodeNumber
// address: 0x2ebb10
// body: available
// range: 0x2ebb10-0x2ebd17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Json::Reader::decodeNumber(Json::Reader::Token&, Json::Value&) */

undefined1 __thiscall Json::Reader::decodeNumber(Reader *this,Token *param_1,Value *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 uVar4;
  uint uVar5;
  ulong uVar6;
  byte *pbVar7;
  ulong uVar8;
  Value aVStack_28 [40];
  
  pbVar1 = *(byte **)(param_1 + 8);
  pbVar2 = *(byte **)(param_1 + 0x10);
  bVar3 = *pbVar1;
  uVar5 = (uint)bVar3;
  if (uVar5 == 0x2d) {
    pbVar7 = pbVar1 + 1;
    uVar8 = 0x8000000000000000;
    if (pbVar7 < pbVar2) {
      uVar5 = (uint)pbVar1[1];
      goto LAB_002ebb50;
    }
    uVar6 = 0;
LAB_002ebce8:
    Value::Value(aVStack_28,-uVar6);
                    /* try { // try from 002ebd08 to 002ebd0b has its CatchHandler @ 002ebd38 */
    Value::operator=(param_2,aVStack_28);
  }
  else {
    uVar8 = 0xffffffffffffffff;
    if (pbVar1 < pbVar2) {
      pbVar7 = pbVar1;
LAB_002ebb50:
      uVar5 = uVar5 - 0x30;
      if ((uVar5 & 0xff) < 10) {
        uVar6 = 0;
        do {
          pbVar7 = pbVar7 + 1;
          if (uVar8 / 10 <= uVar6) {
            if ((uVar6 <= uVar8 / 10 && pbVar2 == pbVar7) && ((ulong)(long)(int)uVar5 <= uVar8 % 10)
               ) {
              uVar6 = (long)(int)uVar5 + uVar6 * 10;
LAB_002ebba8:
              if (bVar3 == 0x2d && uVar6 == uVar8) {
                Value::Value(aVStack_28,-0x8000000000000000);
                    /* try { // try from 002ebcb0 to 002ebcb3 has its CatchHandler @ 002ebd18 */
                Value::operator=(param_2,aVStack_28);
                goto LAB_002ebbf4;
              }
              if (bVar3 == 0x2d) goto LAB_002ebce8;
              if (uVar6 < 0x80000000) goto LAB_002ebcc0;
              Value::Value(aVStack_28,uVar6);
                    /* try { // try from 002ebbf0 to 002ebbf3 has its CatchHandler @ 002ebd30 */
              Value::operator=(param_2,aVStack_28);
              goto LAB_002ebbf4;
            }
            break;
          }
          uVar6 = (long)(int)uVar5 + uVar6 * 10;
          if (pbVar2 <= pbVar7) goto LAB_002ebba8;
          uVar5 = *pbVar7 - 0x30;
        } while ((uVar5 & 0xff) < 10);
      }
      uVar4 = decodeDouble(this,param_1,param_2);
      return uVar4;
    }
    uVar6 = 0;
LAB_002ebcc0:
    Value::Value(aVStack_28,uVar6);
                    /* try { // try from 002ebce0 to 002ebce3 has its CatchHandler @ 002ebd34 */
    Value::operator=(param_2,aVStack_28);
  }
LAB_002ebbf4:
  Value::~Value(aVStack_28);
  return 1;
}

