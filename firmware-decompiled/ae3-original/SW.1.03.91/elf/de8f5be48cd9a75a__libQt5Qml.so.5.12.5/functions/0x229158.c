// 功能：功能未能确认；可见对 NAN、QDateTime::toString 的调用。
// rea decompile_all
// name: FUN_00229158
// address: 0x229158
// body: available
// range: 0x229158-0x22930f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00229158(undefined8 *param_1,double param_2,double param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  undefined8 *local_38;
  QDateTime aQStack_30 [8];
  undefined1 auStack_28 [8];
  undefined4 local_20 [2];
  undefined *local_18;
  undefined1 *local_10;
  undefined4 *local_8;
  
  if (NAN(param_2)) {
    *param_1 = &DAT_0038ab98;
  }
  else {
    FUN_00224d88(aQStack_30,0);
    QDateTime::toString(auStack_28,aQStack_30,0);
    local_20[0] = 4;
    local_18 = &DAT_0038abd6;
    local_8 = local_20;
    local_10 = auStack_28;
    FUN_0020b594((QString *)&local_38,&local_10);
    FUN_001be5ec(auStack_28);
    QDateTime::~QDateTime(aQStack_30);
    dVar4 = (double)FUN_00224cbc(param_2,param_3);
    dVar4 = dVar4 + param_3;
    if (dVar4 != 0.0) {
      dVar5 = (ABS(dVar4) / 1000.0) / 60.0;
      iVar1 = (int)dVar5 % 0x3c;
      uVar2 = 0x2b;
      if (dVar4 <= 0.0) {
        uVar2 = 0x2d;
      }
      iVar3 = (int)(dVar5 / 60.0);
      QString::append((QString *)&local_38,uVar2);
      if (iVar3 < 10) {
        QString::append((QString *)&local_38,0x30);
      }
      QString::number(iVar3,10);
      QString::append((QString *)&local_38);
      FUN_001be5ec(&local_10);
      if (iVar1 < 10) {
        QString::append((QString *)&local_38,0x30);
      }
      QString::number(iVar1,10);
      QString::append((QString *)&local_38);
      FUN_001be5ec(&local_10);
    }
    *param_1 = local_38;
    local_38 = &QArrayData::shared_null;
    FUN_001be5ec((QString *)&local_38);
  }
  return param_1;
}

