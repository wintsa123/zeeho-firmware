// 功能：功能未能确认；可见对 QObject::QObject、QMetaObject::cast 的调用。
// rea decompile_all
// name: FUN_0033ba24
// address: 0x33ba24
// body: available
// range: 0x33ba24-0x33bb6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0033ba24(long param_1,long param_2)

{
  byte bVar1;
  char cVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined **local_20 [2];
  long local_10;
  long lStack_8;
  
  lVar5 = *(long *)(param_1 + 8);
  if ((((*(byte *)(lVar5 + 0xa2) >> 5 & 1) != 0) && (*(char *)(lVar5 + 0x178) == '\0')) &&
     (*(long *)(param_2 + 0x40) != 0)) {
    FUN_0033b3ec((QObject *)local_20,lVar5,*(long *)(param_2 + 0x40));
    cVar2 = FUN_0033aefc(lVar5,(QObject *)local_20);
    FUN_0022a0e4((QObject *)local_20);
    if (cVar2 != '\0') {
      uVar3 = FUN_002be130(param_2 + 0x18);
      bVar1 = *(byte *)(param_2 + 0x12);
      *(double *)(lVar5 + 0x150) = (double)(int)uVar3;
      *(double *)(lVar5 + 0x158) = (double)(int)((ulong)uVar3 >> 0x20);
      *(byte *)(param_2 + 0x12) = bVar1 | 4;
      QObject::QObject((QObject *)local_20,(QObject *)0x0);
      local_20[0] = &PTR_LAB_0043a228;
      local_10 = lVar5;
      lStack_8 = param_2;
      FUN_0033ab58(param_1,(QObject *)local_20);
      if ((*(byte *)(param_2 + 0x12) >> 2 & 1) != 0) {
        *(undefined1 *)(lVar5 + 0x178) = 1;
        lVar4 = QMetaObject::cast((QObject *)&PTR_staticMetaObject_0043a0a0);
        if (lVar4 == 0) {
          uVar3 = QDropEvent::source();
        }
        else {
          uVar3 = *(undefined8 *)(lVar4 + 0x10);
        }
        FUN_002534e4(lVar5 + 0x168,uVar3);
        uVar3 = FUN_002be130(param_2 + 0x18);
        *(double *)(lVar5 + 0x150) = (double)(int)uVar3;
        *(double *)(lVar5 + 0x158) = (double)(int)((ulong)uVar3 >> 0x20);
        if (*(long *)(lVar5 + 0x160) != 0) {
          FUN_0033aae0();
          FUN_0033aaf8(*(undefined8 *)(lVar5 + 0x160));
        }
        FUN_0033ab10(param_1);
      }
      FUN_0033c398((QObject *)local_20);
    }
  }
  return;
}

