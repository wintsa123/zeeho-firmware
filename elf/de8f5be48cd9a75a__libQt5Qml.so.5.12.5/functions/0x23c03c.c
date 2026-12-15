// 功能：功能未能确认；可见对 QV4::StringOrSymbol::toPropertyKey、QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_0023c03c
// address: 0x23c03c
// body: available
// range: 0x23c03c-0x23c1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0023c03c(undefined8 param_1,long *param_2,long param_3,int param_4)

{
  char cVar1;
  undefined8 uVar2;
  FunctionObject *pFVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  StringOrSymbol *this;
  undefined1 local_30 [8];
  undefined8 *local_28;
  undefined8 *local_20;
  undefined8 *local_18;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  if (1 < param_4) {
    puVar7 = *(undefined8 **)(local_10 + 8);
    *(undefined8 **)(local_10 + 8) = puVar7 + 1;
    local_28 = puVar7;
    pFVar3 = QV4::Value::as<QV4::FunctionObject>((Value *)(param_3 + 8));
    if (pFVar3 == (FunctionObject *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)pFVar3;
    }
    *puVar7 = uVar2;
    lVar4 = FUN_00223790(&local_28);
    if (lVar4 != 0) {
      this = *(StringOrSymbol **)(local_10 + 8);
      *(StringOrSymbol **)(local_10 + 8) = this + 8;
      uVar2 = FUN_0021e0e8(param_3);
      *(undefined8 *)this = uVar2;
      if (local_10[0x10] == (ExecutionEngine)0x0) {
        puVar6 = *(undefined8 **)(local_10 + 8);
        *(undefined8 **)(local_10 + 8) = puVar6 + 1;
        local_20 = puVar6;
        if ((param_2 == (long *)0x0) ||
           (puVar5 = (undefined8 *)FUN_00214b08(param_2), puVar5 == (undefined8 *)0x0)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *puVar5;
        }
        *puVar6 = uVar2;
        lVar4 = FUN_002127a0(&local_20);
        if (lVar4 == 0) {
          if (*param_2 != 0) goto LAB_0023c0e8;
          if (*(undefined8 **)(local_10 + 0x2ac) == (undefined8 *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = **(undefined8 **)(local_10 + 0x2ac);
          }
          *puVar6 = uVar2;
        }
        FUN_0022de24(&local_18,&local_10);
        *local_18 = *puVar7;
        local_18[1] = 0x2000000000000;
        uVar2 = QV4::StringOrSymbol::toPropertyKey(this);
        FUN_001d5fb8(local_30,1);
        cVar1 = FUN_0023d678(puVar6,uVar2,local_18,local_30[0]);
        if (cVar1 == '\0') goto LAB_0023c078;
      }
LAB_0023c0e8:
      uVar2 = 0;
      goto LAB_0023c0ec;
    }
  }
LAB_0023c078:
  uVar2 = QV4::ExecutionEngine::throwTypeError(local_10);
LAB_0023c0ec:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return uVar2;
}

