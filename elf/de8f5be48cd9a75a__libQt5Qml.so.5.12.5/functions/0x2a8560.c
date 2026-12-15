// 功能：功能未能确认；函数体调用了 FUN_00223574、FUN_00218404。
// rea decompile_all
// name: QV4::Runtime::method_callQmlContextPropertyLookup
// address: 0x2a8560
// body: available
// range: 0x2a8560-0x2a8663 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::Runtime::method_callQmlContextPropertyLookup(QV4::ExecutionEngine*, unsigned int,
   QV4::Value*, int) */

undefined8
QV4::Runtime::method_callQmlContextPropertyLookup
          (ExecutionEngine *param_1,uint param_2,Value *param_3,int param_4)

{
  long lVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 auStack_18 [8];
  ExecutionEngine *local_10;
  undefined8 local_8;
  
  local_8 = *(undefined8 *)(param_1 + 8);
  local_10 = param_1;
  FUN_00223574(&local_28,&local_10,param_3,param_4);
  lVar3 = *(long *)(*(long *)(*(long *)(*(long *)param_1 + 0x18) + 8) + 0x58);
  lVar1 = lVar3 + (ulong)param_2 * 0x30;
  local_20 = (**(code **)(lVar3 + (ulong)param_2 * 0x30))(lVar1,param_1,local_28);
  cVar2 = FUN_00218404(&local_20);
  if (cVar2 == '\0') {
    FUN_001d6254(auStack_18,
                 *(undefined8 *)
                  (**(long **)(*(long *)(*(long *)param_1 + 0x18) + 8) +
                  (ulong)*(uint *)(lVar1 + 0x28) * 8));
    uVar4 = FUN_002a7910(param_1,local_28,auStack_18);
    FUN_001be5ec(auStack_18);
  }
  else {
    uVar4 = FUN_00218594(&local_20,local_28,param_3,param_4);
  }
  *(undefined8 *)(local_10 + 8) = local_8;
  return uVar4;
}

