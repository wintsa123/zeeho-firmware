// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError、QString::reallocData 的调用。
// rea decompile_all
// name: FUN_00229aa4
// address: 0x229aa4
// body: available
// range: 0x229aa4-0x229cbf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00229aa4(undefined8 *param_1,long *param_2)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  ExecutionEngine *this;
  long lVar7;
  undefined1 local_30 [8];
  undefined8 *local_28;
  long local_20;
  undefined1 *puStack_18;
  long *local_10;
  long lStack_8;
  
  this = *(ExecutionEngine **)(*(long *)*param_1 + 8);
  cVar2 = FUN_001c05cc(param_2);
  if ((cVar2 == '\0') || (*(char *)(*(long *)(*(long *)*param_2 + 0x10) + 0x10) == '\0')) {
    uVar4 = QV4::ExecutionEngine::throwTypeError(this);
    return uVar4;
  }
  if (((long *)*param_2)[3] == 0) {
    local_28 = &QArrayData::shared_null;
    lVar6 = 0;
    while( true ) {
      lVar7 = *param_2;
      if (*(int *)(**(long **)(lVar7 + 0x20) + 4) <= (int)lVar6) break;
      uVar3 = (uint)(QString *)&local_28;
      if (0 < (int)lVar6) {
        cVar2 = FUN_001bd1f8(local_28);
        if ((cVar2 != '\0') ||
           ((*(uint *)(local_28 + 1) & 0x7fffffff) < *(int *)((long)local_28 + 4) + 2U)) {
          QString::reallocData(uVar3,(bool)((char)*(undefined4 *)((long)local_28 + 4) + '\x02'));
        }
        uVar1 = *(uint *)((long)local_28 + 4);
        lVar7 = local_28[2];
        *(uint *)((long)local_28 + 4) = uVar1 + 1;
        uVar5 = -(ulong)(uVar1 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar1 << 1;
        *(undefined2 *)((long)local_28 + uVar5 + lVar7) = 10;
        *(undefined2 *)((long)local_28 + uVar5 + lVar7 + 2) = 0;
      }
      lVar7 = **(long **)(*param_2 + 0x20) +
              *(long *)(**(long **)(*param_2 + 0x20) + 0x10) + lVar6 * 0x18;
      local_30[0] = 0x40;
      local_20 = lVar7 + 8;
      puStack_18 = local_30;
      local_10 = &local_20;
      lStack_8 = lVar7;
      FUN_0022a7a0((QString *)&local_28,&local_10);
      if (-1 < *(int *)(lVar7 + 0x10)) {
        QString::number(*(int *)(lVar7 + 0x10),10);
        FUN_001f5a20((QString *)&local_28,*(int *)(local_20 + 4) + 1 + *(int *)((long)local_28 + 4))
        ;
        FUN_001f59c8((QString *)&local_28);
        lVar7 = local_28[2] + (long)*(int *)((long)local_28 + 4) * 2;
        local_10 = (long *)((long)local_28 + lVar7 + 2);
        *(undefined2 *)((long)local_28 + lVar7) = 0x3a;
        FUN_001d5f3c(&local_20,&local_10);
        QString::resize(uVar3);
        FUN_001be5ec(&local_20);
      }
      lVar6 = lVar6 + 1;
    }
    uVar4 = QV4::ExecutionEngine::newString(this,(QString *)&local_28);
    *(undefined8 *)(lVar7 + 0x18) = uVar4;
    FUN_001be5ec((QString *)&local_28);
  }
  return *(undefined8 *)(*param_2 + 0x18);
}

