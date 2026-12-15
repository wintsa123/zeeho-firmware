// 功能：功能未能确认；可见对 QString::fromLatin1_helper、QString::append 的调用。
// rea decompile_all
// name: QV4::CompiledData::Binding::escapedString
// address: 0x1d27ac
// body: available
// range: 0x1d27ac-0x1d2923 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::CompiledData::Binding::escapedString(QString const&) */

void __thiscall QV4::CompiledData::Binding::escapedString(Binding *this,QString *param_1)

{
  ushort uVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 *in_x8;
  long lVar5;
  int local_10 [2];
  char *local_8;
  
  FUN_001d5efc(local_10,&DAT_0038f087);
  lVar5 = 0;
  uVar2 = QString::fromLatin1_helper(local_8,local_10[0]);
  *in_x8 = uVar2;
  do {
    lVar3 = *(long *)this;
    if (*(int *)(lVar3 + 4) <= (int)lVar5) {
      FUN_001d14ec();
      return;
    }
    uVar1 = *(ushort *)(lVar3 + lVar5 * 2 + *(long *)(lVar3 + 0x10));
    if (uVar1 == 0xc) {
      puVar4 = &DAT_003840cf;
LAB_001d28b0:
      FUN_001d5efc(local_10,puVar4);
      QString::append();
    }
    else {
      if (0xc < uVar1) {
        if (uVar1 == 0x22) {
          puVar4 = &DAT_003840d5;
        }
        else if (uVar1 < 0x23) {
          if (uVar1 != 0xd) goto LAB_001d2844;
          puVar4 = &DAT_003840d2;
        }
        else if (uVar1 == 0x27) {
          puVar4 = &DAT_003840d8;
        }
        else {
          if (uVar1 != 0x5c) goto LAB_001d2844;
          puVar4 = &DAT_003840db;
        }
        goto LAB_001d28b0;
      }
      if (uVar1 == 9) {
        puVar4 = &DAT_003840c6;
        goto LAB_001d28b0;
      }
      if (9 < uVar1) {
        if (uVar1 == 10) {
          puVar4 = &DAT_003840c9;
        }
        else {
          if (uVar1 != 0xb) goto LAB_001d2844;
          puVar4 = &DAT_003840cc;
        }
        goto LAB_001d28b0;
      }
      if (uVar1 == 8) {
        puVar4 = &DAT_003840c3;
        goto LAB_001d28b0;
      }
LAB_001d2844:
      FUN_001d14ec();
    }
    lVar5 = lVar5 + 1;
  } while( true );
}

