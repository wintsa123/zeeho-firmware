// 功能：功能未能确认；可见对 QJsonValue::QJsonValue、detach2 的调用。
// rea decompile_all
// name: QJsonObject::take
// address: 0x31427c
// body: available
// range: 0x31427c-0x314383 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QJsonObject::take(QString const&) */

void QJsonObject::take(QString *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  Value *pVVar4;
  undefined8 in_x1;
  undefined8 *in_x8;
  Base *pBVar5;
  char local_19;
  undefined8 local_18;
  undefined8 local_10;
  undefined4 local_8;
  
  if (*(long *)(param_1 + 8) != 0) {
    uVar3 = FUN_0030eb18(*(long *)(param_1 + 8),in_x1,&local_19);
    if (local_19 != '\0') {
      pBVar5 = *(Base **)(param_1 + 8);
      pVVar4 = (Value *)FUN_0030fb14(pBVar5,uVar3);
      QJsonValue::QJsonValue((QJsonValue *)&local_18,*(Data **)param_1,pBVar5,pVVar4);
                    /* try { // try from 00314308 to 0031437f has its CatchHandler @ 00314384 */
      detach2((QJsonObject *)param_1,0);
      FUN_0030ea4c(*(undefined8 *)(param_1 + 8),uVar3,1);
      uVar2 = *(uint *)(*(long *)param_1 + 0x10);
      uVar1 = uVar2 + 1 & 0x7fffffff;
      *(uint *)(*(long *)param_1 + 0x10) = uVar2 & 0x80000000 | uVar1;
      if ((0x20 < uVar1) && (*(uint *)(*(long *)(param_1 + 8) + 4) >> 2 <= uVar1)) {
        compact((QJsonObject *)param_1);
      }
      *in_x8 = local_18;
      in_x8[1] = local_10;
      *(undefined4 *)(in_x8 + 2) = local_8;
      local_18 = 0;
      local_10 = 0;
      local_8 = 0;
      QJsonValue::~QJsonValue((QJsonValue *)&local_18);
      return;
    }
  }
  QJsonValue::QJsonValue();
  return;
}

