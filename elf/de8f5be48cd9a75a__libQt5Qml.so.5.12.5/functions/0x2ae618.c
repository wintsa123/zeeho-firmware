// 功能：功能未能确认；可见对 RuntimeHelpers::toPrimitive、toString 的调用。
// rea decompile_all
// name: QV4::Value::toPropertyKey
// address: 0x2ae618
// body: available
// range: 0x2ae618-0x2ae78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* QV4::Value::toPropertyKey(QV4::ExecutionEngine*) const */

ulong __thiscall QV4::Value::toPropertyKey(Value *this,ExecutionEngine *param_1)

{
  Value *pVVar1;
  code *pcVar2;
  char cVar3;
  StringOrSymbol *pSVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  String *pSVar8;
  Value *local_20;
  undefined8 local_18;
  ExecutionEngine *local_10;
  String *pSStack_8;
  
  uVar7 = *(ulong *)this;
  if ((uVar7 >> 0x20 == 0x38000) && (-1 < (int)uVar7)) {
    return uVar7 & 0xffffffff | 0x3800000000000;
  }
  cVar3 = FUN_002ae874();
  pSVar8 = *(String **)(param_1 + 8);
  if (cVar3 == '\0') {
    local_10 = param_1;
    pSStack_8 = pSVar8;
    local_18 = RuntimeHelpers::toPrimitive(this,2);
    FUN_00214bc4(&local_20,&local_10);
    pVVar1 = local_20;
    cVar3 = FUN_002ae874(local_20);
    if (cVar3 == '\0') {
      cVar3 = FUN_00214ad8(pVVar1);
      if (cVar3 == '\0') {
        uVar6 = toString(param_1,*(undefined8 *)pVVar1);
      }
      else {
        uVar6 = *(undefined8 *)pVVar1;
      }
      *(undefined8 *)local_20 = uVar6;
    }
    if (param_1[0x10] == (ExecutionEngine)0x0) {
      pSVar8 = *(String **)(local_10 + 8);
      *(String **)(local_10 + 8) = pSVar8 + 8;
      if (((*(ulong *)local_20 == 0) || (*(ulong *)local_20 >> 0x31 != 0)) ||
         (pSVar4 = as<QV4::StringOrSymbol>(local_20), pSVar4 == (StringOrSymbol *)0x0)) {
        *(undefined8 *)pSVar8 = 0;
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1000,0x2ae790);
        (*pcVar2)();
      }
      lVar5 = *(long *)pSVar4;
      *(long *)pSVar8 = lVar5;
      if (*(long *)(lVar5 + 0x10) == 0) {
        String::createPropertyKeyImpl(pSVar8);
      }
      uVar7 = *(ulong *)(*(long *)pSVar8 + 0x10);
    }
    else {
      uVar7 = 0;
    }
    *(String **)(local_10 + 8) = pSStack_8;
  }
  else {
    *(String **)(param_1 + 8) = pSVar8 + 8;
    pSVar4 = as<QV4::StringOrSymbol>(this);
    if (pSVar4 == (StringOrSymbol *)0x0) {
      *(undefined8 *)pSVar8 = 0;
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0x2ae780);
      (*pcVar2)();
    }
    lVar5 = *(long *)pSVar4;
    *(long *)pSVar8 = lVar5;
    if (*(long *)(lVar5 + 0x10) == 0) {
      String::createPropertyKeyImpl(pSVar8);
    }
    uVar7 = *(ulong *)(*(long *)pSVar8 + 0x10);
    *(String **)(param_1 + 8) = pSVar8;
  }
  return uVar7;
}

