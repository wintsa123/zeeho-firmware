// 功能：功能未能确认；可见对 QMetaObject::methodCount、QMetaObject::method 的调用。
// rea decompile_all
// name: FUN_00253c6c
// address: 0x253c6c
// body: available
// range: 0x253c6c-0x253dbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00253c6c(undefined8 param_1,long param_2,long param_3,QQmlPropertyCache *param_4)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  undefined1 auVar5 [16];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  if ((*(byte *)(param_2 + 3) >> 3 & 1) == 0) {
    param_3 = 0;
  }
  else if (param_4 == (QQmlPropertyCache *)0x0) {
    plVar3 = (long *)FUN_00259fd8();
    iVar2 = QMetaObject::methodCount();
    for (iVar2 = iVar2 - *(int *)(plVar3[2] + 0x10); *(short *)(param_2 + 10) < iVar2;
        iVar2 = iVar2 - *(int *)(plVar3[2] + 0x10)) {
      plVar3 = (long *)*plVar3;
    }
    if ((param_2 == param_3) && (*(short *)(param_3 + 4) == *(short *)(param_2 + 10))) {
      param_3 = 0;
    }
    else {
      local_20 = QMetaObject::method((int)plVar3);
      FUN_002f84b0(param_3,local_20);
      QMetaMethod::name();
      iVar4 = (int)*(short *)(param_2 + 10);
      do {
        iVar4 = iVar4 + -1;
        if (iVar4 < iVar2) goto LAB_00253d98;
        auVar5 = QMetaObject::method((int)plVar3);
        local_10 = auVar5;
        QMetaMethod::name();
        cVar1 = FUN_001c026c(auStack_30,auStack_28);
        FUN_001b9960(auStack_28);
      } while (cVar1 == '\0');
      *(short *)(param_3 + 10) = (short)iVar4;
      *(byte *)(param_3 + 3) = *(byte *)(param_3 + 3) & 0x7f | 8;
LAB_00253d98:
      FUN_001b9960(auStack_30);
    }
  }
  else {
    param_3 = QQmlPropertyCache::method(param_4,(int)*(short *)(param_2 + 10));
  }
  return param_3;
}

