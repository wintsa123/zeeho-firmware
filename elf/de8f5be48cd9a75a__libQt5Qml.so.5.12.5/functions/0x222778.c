// 功能：功能未能确认；可见对 QString::arg、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00222778
// address: 0x222778
// body: available
// range: 0x222778-0x222933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00222778(undefined8 param_1,Value *param_2,long param_3,int param_4)

{
  uint uVar1;
  ExecutionEngine *this;
  QString QVar2;
  FunctionObject *pFVar3;
  undefined8 uVar4;
  Object *this_00;
  long lVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined1 auStack_20 [8];
  undefined8 local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  puVar6 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar6 + 1;
  if ((param_2 == (Value *)0x0) ||
     (pFVar3 = QV4::Value::as<QV4::FunctionObject>(param_2), pFVar3 == (FunctionObject *)0x0)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined8 *)pFVar3;
  }
  *puVar6 = uVar4;
  this_00 = (Object *)FUN_0022264c(&local_10,puVar6,1,param_4);
  if (local_10[0x10] == (ExecutionEngine)0x0) {
    uVar7 = 0;
    do {
      uVar1 = (uint)uVar7;
      if (param_4 <= (int)uVar1) {
        lVar5 = FUN_002237bc(this_00);
        if (lVar5 == 0) {
          lVar5 = *(long *)(local_10 + 0x420);
          local_18 = FUN_0022352c((double)param_4);
          FUN_002238e0(this_00,lVar5 + 0x60,&local_18,0);
          if (local_10[0x10] != (ExecutionEngine)0x0) break;
        }
        uVar4 = *(undefined8 *)this_00;
        goto LAB_002228c0;
      }
      QVar2 = (QString)FUN_002235b0(this_00,uVar7 | 0x3800000000000,0);
      FUN_001d5fb8((QString *)&local_18,0xff);
      this = local_10;
      if (local_18._0_1_ != QVar2) {
        FUN_001cbf34(auStack_20,"Cannot redefine property: %1",0xffffffff);
        QString::arg((QString *)&local_18,auStack_20,(long)(int)uVar1,0,10,0x20);
        uVar4 = QV4::ExecutionEngine::throwTypeError(this,(QString *)&local_18);
        FUN_001be5ec((QString *)&local_18);
        FUN_001be5ec(auStack_20);
        goto LAB_002228c0;
      }
      QV4::Object::arraySet(this_00,uVar1,(Value *)(param_3 + uVar7 * 8));
      uVar7 = uVar7 + 1;
    } while (local_10[0x10] == (ExecutionEngine)0x0);
  }
  uVar4 = 0;
LAB_002228c0:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar4;
}

