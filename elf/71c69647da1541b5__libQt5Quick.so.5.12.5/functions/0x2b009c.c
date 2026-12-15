// 功能：功能未能确认；可见对 QByteArray::expand、QByteArray::reallocData 的调用。
// rea decompile_all
// name: FUN_002b009c
// address: 0x2b009c
// body: available
// range: 0x2b009c-0x2b018f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ebb4e237de73925d7d2d3afd7b7ce5e5fd84ddd98934304474c36b5b945a08a9
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


QByteArray * FUN_002b009c(QByteArray *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  char cVar3;
  long lVar4;
  
  *(undefined8 **)param_1 = &QArrayData::shared_null;
  if (param_2 - 0x30U < 10) {
    QByteArray::operator=(param_1,"digit0Pressed");
    if (*(int *)(*(long *)param_1 + 4) < 6) {
      QByteArray::expand((int)param_1);
    }
    else {
      cVar3 = FUN_00229bf8();
      lVar4 = *(long *)param_1;
      if ((cVar3 != '\0') || (*(long *)(lVar4 + 0x10) != 0x18)) {
        QByteArray::reallocData
                  (param_1,*(int *)(lVar4 + 4) + 1,(ulong)(long)*(char *)(lVar4 + 0xb) >> 0x1f & 1);
      }
    }
    *(char *)(*(long *)param_1 + *(long *)(*(long *)param_1 + 0x10) + 5) = (char)param_2;
  }
  else {
    lVar4 = 0;
    do {
      iVar1 = (int)lVar4;
      lVar2 = lVar4 * 4;
      if ((&DAT_00422df8)[lVar2] == 0) break;
      lVar4 = lVar4 + 1;
    } while ((&DAT_00422df8)[lVar2] != param_2);
    QByteArray::operator=(param_1,(&PTR_s_leftPressed_00422e00)[(long)iVar1 * 2]);
  }
  return param_1;
}

