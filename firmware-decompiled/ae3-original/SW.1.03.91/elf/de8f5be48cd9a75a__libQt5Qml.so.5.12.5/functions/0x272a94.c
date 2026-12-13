// 功能：功能未能确认；可见对 QV4::ExecutionEngine::throwTypeError 的调用。
// rea decompile_all
// name: FUN_00272a94
// address: 0x272a94
// body: available
// range: 0x272a94-0x272e27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00272a94(undefined8 param_1,long param_2,undefined8 param_3,int param_4)

{
  char cVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  undefined8 *puVar5;
  ExecutionEngine *local_10;
  undefined8 uStack_8;
  
  FUN_001c0778(&local_10,param_1);
  puVar5 = *(undefined8 **)(local_10 + 8);
  *(undefined8 **)(local_10 + 8) = puVar5 + 1;
  if ((param_2 == 0) || (puVar2 = (undefined8 *)FUN_00214b08(param_2), puVar2 == (undefined8 *)0x0))
  {
    plVar4 = (long *)0x0;
  }
  else {
    plVar4 = (long *)*puVar2;
  }
  *puVar5 = plVar4;
  cVar1 = FUN_001c05cc(puVar5);
  if ((cVar1 == '\0') || (*(char *)(*(long *)(*plVar4 + 0x10) + 0x13) != '\x1a')) {
LAB_00272b10:
    plVar4 = (long *)QV4::ExecutionEngine::throwTypeError(local_10);
  }
  else {
    if (1 < param_4) goto LAB_00272b1c;
    lVar3 = FUN_002740f8(puVar5);
    if (lVar3 == 0) {
      lVar3 = FUN_00274190(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_00297e7c(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274228(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_002983fc(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_002742c0(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_00297acc(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274358(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_002980f8(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_002743f0(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_0029935c(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274488(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_0028f20c(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274520(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_0028fc54(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_002745b8(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_002906b4(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274650(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_002912a8(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_002746e8(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_00291e9c(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274780(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_002997ac(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274818(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_00299a50(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_002748b0(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_00293aa0(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274948(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_00299e6c(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_002749e0(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_0029a108(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274a78(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_00295790(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274b10(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_0029a55c(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274ba8(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_0029a800(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
      lVar3 = FUN_00274c40(puVar5);
      if (lVar3 != 0) {
        cVar1 = FUN_002974bc(lVar3,param_1,param_2,param_3,param_4);
        goto LAB_00272b6c;
      }
    }
    else {
      cVar1 = FUN_00297850(lVar3,param_1,param_2,param_3,param_4);
LAB_00272b6c:
      if (cVar1 == '\0') goto LAB_00272b10;
    }
    plVar4 = (long *)*puVar5;
  }
LAB_00272b1c:
  *(undefined8 *)(local_10 + 8) = uStack_8;
  return plVar4;
}

