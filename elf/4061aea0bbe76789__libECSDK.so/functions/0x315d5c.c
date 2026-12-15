// 功能：功能未能确认；可见对 std::__cxx11::string::swap、operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00315d5c
// address: 0x315d5c
// body: available
// range: 0x315d5c-0x315d5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_00315d5c(string *param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  size_t sVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  if ((*(uint *)(param_1 + 0x60) & 0x30) != 0) {
    return 0;
  }
  if (param_2 == (char *)0x0) {
    puStack_20 = auStack_10;
    uStack_18 = 0;
    auStack_10[0] = 0;
    std::__cxx11::string::swap(param_1,(string *)&puStack_20);
    plVar8 = *(long **)(param_1 + 0x78);
    iVar5 = (int)plVar8[1];
    pvVar4 = (void *)*plVar8;
    if (-1 < iVar5 + -1) {
      lVar7 = 0;
      iVar6 = 0;
      do {
        puVar1 = (undefined8 *)((long)pvVar4 + lVar7);
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 8;
        if ((void *)*puVar1 != (void *)0x0) {
          operator_delete__((void *)*puVar1);
          iVar5 = (int)plVar8[1];
          pvVar4 = (void *)*plVar8;
        }
      } while (iVar6 <= iVar5 + -1 >> 0x10);
    }
    if (pvVar4 != (void *)0x0) {
      operator_delete__(pvVar4);
    }
    *plVar8 = 0;
    plVar8[1] = 0;
    if (puStack_20 != auStack_10) {
      operator_delete(puStack_20);
    }
  }
  else {
    sVar3 = strlen(param_2);
    std::__cxx11::string::_M_replace(param_1,0,*(ulong *)(param_1 + 8),param_2,sVar3);
  }
  *(undefined8 *)(param_1 + 0x28) = 0;
  **(undefined1 **)(param_1 + 0x20) = 0;
  uVar2 = ECSDK_MARKUP::CMarkup::x_ParseDoc((CMarkup *)param_1);
  return uVar2;
}

