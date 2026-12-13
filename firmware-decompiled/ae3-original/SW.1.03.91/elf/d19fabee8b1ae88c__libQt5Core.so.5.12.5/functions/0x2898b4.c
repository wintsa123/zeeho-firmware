// 功能：QSettings：注册 格式。
// rea decompile_all
// name: QSettings::registerFormat
// address: 0x2898b4
// body: available
// range: 0x2898b4-0x2899c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QSettings::registerFormat(QString const&, bool (*)(QIODevice&, QMap<QString, QVariant>&), bool
   (*)(QIODevice&, QMap<QString, QVariant> const&), Qt::CaseSensitivity) */

int QSettings::registerFormat
              (long *param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  long *plVar2;
  int iVar3;
  undefined1 auStack_38 [8];
  undefined4 *local_30;
  long local_28;
  undefined4 *local_20;
  undefined8 local_18;
  undefined8 uStack_10;
  undefined4 local_8;
  
  FUN_0019d4a4(auStack_38,&DAT_00504458);
  plVar2 = (long *)FUN_00287f74();
  iVar3 = *(int *)(*plVar2 + 4);
  if (iVar3 != 0x10) {
    local_20 = &QArrayData::shared_null;
                    /* try { // try from 00289938 to 0028998f has its CatchHandler @ 002899c4 */
    QString::QString((QString *)&local_30,*(int *)(*param_1 + 4) + 1,0);
    local_28 = (long)local_30 + *(long *)(local_30 + 4) + 2;
    *(undefined2 *)((long)local_30 + *(long *)(local_30 + 4)) = 0x2e;
    FUN_0019d45c(param_1);
    puVar1 = local_30;
    local_30 = local_20;
    local_20 = puVar1;
    FUN_00198570((QString *)&local_30);
    local_18 = param_2;
    uStack_10 = param_3;
    local_8 = param_4;
    FUN_0028eeb8(plVar2,&local_20);
    iVar3 = iVar3 + 0x11;
    FUN_00198570(&local_20);
  }
  FUN_0019663c(auStack_38);
  return iVar3;
}

