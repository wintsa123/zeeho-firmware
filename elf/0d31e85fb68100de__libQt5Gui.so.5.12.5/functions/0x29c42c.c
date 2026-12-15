// 功能：功能未能确认；可见对 QVariant::userType、QVariant::constData 的调用。
// rea decompile_all
// name: FUN_0029c42c
// address: 0x29c42c
// body: available
// range: 0x29c42c-0x29c6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0029c42c(QSequentialIterable *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *__src;
  undefined8 *__dest;
  undefined1 auStack_140 [112];
  undefined8 auStack_d0 [13];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined4 local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  undefined1 *local_28;
  undefined1 *local_20;
  undefined1 *local_18;
  undefined1 *local_10;
  code *local_8;
  
  iVar2 = QVariant::userType();
  if (iVar2 == 9) {
    local_68 = QVariant::constData();
    local_58 = 0x29;
    local_48 = (code *)&LAB_0029c0dc;
    local_40 = FUN_0029c0e4;
    local_38 = FUN_0029c13c;
    local_30 = FUN_0029c1ec;
    local_28 = &LAB_0029bebc;
    local_20 = &LAB_0029beec;
    local_18 = &LAB_0029c07c;
    local_10 = &LAB_0029bed0;
    local_8 = FUN_0029bfd4;
  }
  else if (iVar2 == 0xb) {
    local_68 = QVariant::constData();
    local_58 = 10;
    local_48 = FUN_0029c220;
    local_40 = FUN_0029c170;
    local_38 = FUN_0029c194;
    local_30 = FUN_0029c288;
    local_28 = &LAB_0029bf0c;
    local_20 = &LAB_0029bf3c;
    local_18 = &LAB_0029c084;
    local_10 = &LAB_0029bf20;
    local_8 = FUN_0029c00c;
  }
  else {
    if (iVar2 != 0x31) {
      uVar3 = FUN_0020178c();
      __dest = auStack_d0;
      uVar4 = QVariant::userType();
      if (uVar3 == uVar4) {
        __src = (undefined8 *)QVariant::constData();
      }
      else {
        __src = &local_68;
        FUN_0029c2bc(__src);
        cVar1 = QVariant::convert(param_2,(void *)(ulong)uVar3);
        if (cVar1 == '\0') {
          FUN_0029c2bc(__dest);
          goto LAB_0029c4e8;
        }
      }
      memcpy(__dest,__src,0x68);
      goto LAB_0029c4e8;
    }
    local_68 = QVariant::constData();
    local_58 = 0xc;
    local_48 = (code *)&LAB_0029c0e0;
    local_40 = FUN_0029c1c8;
    local_38 = FUN_0029c108;
    local_30 = FUN_0029c254;
    local_28 = &LAB_0029bf58;
    local_20 = &LAB_0029bf88;
    local_18 = &LAB_0029c08c;
    local_10 = &LAB_0029bf6c;
    local_8 = FUN_0029c044;
  }
  local_50 = 7;
  uStack_60 = 0;
  __dest = &local_68;
LAB_0029c4e8:
  memcpy(auStack_140,__dest,0x68);
  QSequentialIterable::QSequentialIterable(param_1,auStack_140);
  return;
}

