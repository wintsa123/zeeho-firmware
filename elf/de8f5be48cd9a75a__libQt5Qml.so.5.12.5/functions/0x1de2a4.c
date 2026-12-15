// 功能：功能未能确认；可见对 QStringRef::toString、QHashData::detach_helper 的调用。
// rea decompile_all
// name: FUN_001de2a4
// address: 0x1de2a4
// body: available
// range: 0x1de2a4-0x1de447 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001de2a4(long param_1,long param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long local_10;
  undefined8 uStack_8;
  
  FUN_001dce00(param_1,param_2 + 0x10,param_2 + 0x20);
  if (*(int *)(*(long *)(param_1 + 0x20) + 0xd0) == 0) {
    FUN_001d5efc((QString *)&local_10,"arguments");
    cVar1 = operator==(local_10,uStack_8,param_2 + 0x10);
    if (cVar1 != '\0') {
      *(undefined4 *)(*(long *)(param_1 + 0x20) + 0xd0) = 2;
    }
  }
  lVar7 = *(long *)(param_1 + 0x20);
  QStringRef::toString();
  cVar1 = FUN_001bd1f8(*(long *)(lVar7 + 0x30) + 0x10);
  if (cVar1 != '\0') {
    uVar3 = QHashData::detach_helper
                      (*(_func_void_Node_ptr_void_ptr **)(lVar7 + 0x30),FUN_001df624,0x1df6bc,0x18);
    cVar1 = FUN_001b88e8(*(long *)(lVar7 + 0x30) + 0x10);
    if (cVar1 == '\0') {
      QHashData::free_helper(*(_func_void_Node_ptr **)(lVar7 + 0x30));
    }
    *(undefined8 *)(lVar7 + 0x30) = uVar3;
  }
  uVar2 = qHash((QString *)&local_10,*(uint *)(*(long *)(lVar7 + 0x30) + 0x24));
  plVar4 = (long *)FUN_001dfb00(lVar7 + 0x30,(QString *)&local_10,uVar2);
  lVar5 = *plVar4;
  if (lVar5 == *(long *)(lVar7 + 0x30)) {
    if (*(int *)(lVar5 + 0x20) <= *(int *)(lVar5 + 0x14)) {
      QHashData::rehash((int)lVar5);
      plVar4 = (long *)FUN_001dfb00(lVar7 + 0x30,(QString *)&local_10,uVar2);
    }
    plVar6 = (long *)QHashData::allocateNode((int)*(undefined8 *)(lVar7 + 0x30));
    if (plVar6 != (long *)0x0) {
      *plVar6 = *plVar4;
      *(undefined4 *)(plVar6 + 1) = uVar2;
      plVar6[2] = local_10;
      FUN_001b9930();
    }
    *plVar4 = (long)plVar6;
    *(int *)(*(long *)(lVar7 + 0x30) + 0x14) = *(int *)(*(long *)(lVar7 + 0x30) + 0x14) + 1;
  }
  FUN_001be5ec((QString *)&local_10);
  return 1;
}

