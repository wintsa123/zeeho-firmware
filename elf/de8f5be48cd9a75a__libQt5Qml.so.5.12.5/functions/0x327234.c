// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// rea decompile_all
// name: FUN_00327234
// address: 0x327234
// body: available
// range: 0x327234-0x32743b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00327234(QAssociativeIterable *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *__src;
  undefined8 *__dest;
  undefined1 auStack_150 [112];
  undefined8 auStack_e0 [14];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  code *local_50;
  code *local_48;
  undefined *local_40;
  undefined *local_38;
  code *local_30;
  undefined1 *local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined1 *local_10;
  code *local_8;
  
  iVar2 = QVariant::userType();
  if (iVar2 == 8) {
    local_70 = QVariant::constData();
    local_50 = FUN_00327070;
    local_48 = FUN_00327c70;
    local_40 = &DAT_00327c4c;
    local_38 = &DAT_00327c38;
    local_30 = FUN_00326fac;
    local_28 = &LAB_00326e2c;
    local_20 = &LAB_00326e4c;
    local_18 = &LAB_00326f3c;
    local_10 = &LAB_00326e10;
    local_8 = FUN_00326ecc;
  }
  else {
    if (iVar2 != 0x1c) {
      uVar3 = FUN_003271b8();
      __dest = auStack_e0;
      uVar4 = QVariant::userType();
      if (uVar3 == uVar4) {
        __src = (undefined8 *)QVariant::constData();
      }
      else {
        __src = &local_70;
        FUN_0032715c(__src);
        cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar3);
        if (cVar1 == '\0') {
          FUN_0032715c(__dest);
          goto LAB_003272fc;
        }
      }
      memcpy(__dest,__src,0x70);
      goto LAB_003272fc;
    }
    local_70 = QVariant::constData();
    local_50 = FUN_0032700c;
    local_48 = FUN_00327d88;
    local_40 = &LAB_00327d4c;
    local_38 = &LAB_00327d3c;
    local_30 = FUN_00326f4c;
    local_28 = &LAB_00326e88;
    local_20 = &LAB_00326ea8;
    local_18 = &LAB_00326f44;
    local_10 = &LAB_00326e6c;
    local_8 = FUN_00326f04;
  }
  local_58 = 0x29;
  local_60 = 10;
  uStack_68 = 0;
  __dest = &local_70;
LAB_003272fc:
  memcpy(auStack_150,__dest,0x70);
  QAssociativeIterable::QAssociativeIterable(param_1,auStack_150);
  return;
}

