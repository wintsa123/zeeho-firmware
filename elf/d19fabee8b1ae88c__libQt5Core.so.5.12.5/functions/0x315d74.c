// 功能：功能未能确认；可见对 QJsonValue::QJsonValue、detach2 的调用。
// rea decompile_all
// name: QJsonArray::replace
// address: 0x315d74
// body: available
// range: 0x315d74-0x315ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonArray::replace(int, QJsonValue const&) */

void __thiscall QJsonArray::replace(QJsonArray *this,int param_1,QJsonValue *param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  byte local_19;
  QJsonValue aQStack_18 [16];
  uint local_8;
  
  QJsonValue::QJsonValue(aQStack_18,param_2);
                    /* try { // try from 00315da8 to 00315ebb has its CatchHandler @ 00315ec0 */
  uVar3 = FUN_0030f720(aQStack_18,&local_19);
  cVar2 = detach2(this,uVar3);
  if (cVar2 != '\0') {
    lVar6 = *(long *)(this + 8);
    if ((*(uint *)(lVar6 + 4) & 0xfffffffe) == 0) {
      *(undefined4 *)(lVar6 + 8) = 0xc;
    }
    iVar4 = FUN_0030e8f8(lVar6,uVar3,param_1,1,1);
    if (iVar4 != 0) {
      lVar7 = *(long *)(this + 8);
      lVar6 = (ulong)*(uint *)(lVar7 + 8) + (long)param_1 * 4;
      if (local_8 == 0x80) {
        local_8 = 0;
      }
      *(uint *)(lVar7 + lVar6) =
           (*(uint *)(lVar7 + lVar6) & 0xfffffff0 | local_8 & 7 | (uint)local_19 << 3) & 0xffffffef;
      iVar5 = FUN_0030f870(aQStack_18,iVar4);
      *(uint *)(lVar7 + lVar6) = *(uint *)(lVar7 + lVar6) & 0x1f | iVar5 << 5;
      if (uVar3 != 0) {
        FUN_0030f8d8(aQStack_18,*(long *)(this + 8) + (long)iVar4,local_19);
      }
      uVar1 = *(uint *)(*(long *)this + 0x10);
      uVar3 = uVar1 + 1 & 0x7fffffff;
      *(uint *)(*(long *)this + 0x10) = uVar1 & 0x80000000 | uVar3;
      if ((0x20 < uVar3) && (*(uint *)(*(long *)(this + 8) + 4) >> 2 <= uVar3)) {
        compact(this);
      }
    }
  }
  QJsonValue::~QJsonValue(aQStack_18);
  return;
}

