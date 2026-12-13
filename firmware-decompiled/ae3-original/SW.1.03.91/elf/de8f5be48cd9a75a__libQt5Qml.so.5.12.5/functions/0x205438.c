// 功能：功能未能确认；可见对 QmlIR::Object::insertSorted 的调用。
// rea decompile_all
// name: FUN_00205438
// address: 0x205438
// body: available
// range: 0x205438-0x20559f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205438(long param_1,undefined4 param_2)

{
  char cVar1;
  long lVar2;
  undefined8 *puVar3;
  Binding *pBVar4;
  Binding *pBVar5;
  Binding *pBVar6;
  Object *this;
  Binding *pBVar7;
  Binding *pBVar8;
  undefined8 local_10;
  QString aQStack_8 [8];
  
  lVar2 = FUN_002091d0(*(undefined8 *)(param_1 + 0x10));
  if (lVar2 != 0) {
    puVar3 = (undefined8 *)FUN_0020941c(*(undefined8 *)(param_1 + 8),param_2);
    this = (Object *)*puVar3;
    if (*(int *)(this + 0xc) == -1) {
      local_10 = *(undefined8 *)(lVar2 + 0xa0);
    }
    else {
      local_10 = *(undefined8 *)(*(long *)(lVar2 + 0x10) + 0xa0);
    }
    FUN_001b9930();
    pBVar8 = (Binding *)0x0;
    pBVar7 = (Binding *)0x0;
    pBVar6 = (Binding *)0x0;
    pBVar5 = (Binding *)**(undefined8 **)(this + 0x70);
    while (pBVar5 != (Binding *)0x0) {
      if (*(int *)pBVar5 == 0) {
LAB_002054e8:
        pBVar4 = *(Binding **)(pBVar5 + 0x20);
        pBVar8 = pBVar5;
      }
      else {
        FUN_002092a8(aQStack_8,param_1);
        cVar1 = operator==(aQStack_8,(QString *)&local_10);
        FUN_001be5ec(aQStack_8);
        if (cVar1 == '\0') goto LAB_002054e8;
        pBVar4 = *(Binding **)(pBVar5 + 0x20);
        puVar3 = *(undefined8 **)(this + 0x70);
        if (pBVar8 == (Binding *)0x0) {
          *puVar3 = pBVar4;
        }
        else {
          *(Binding **)(pBVar8 + 0x20) = pBVar4;
        }
        if (pBVar5 == (Binding *)puVar3[1]) {
          if (pBVar4 == (Binding *)0x0) {
            puVar3[1] = *puVar3;
          }
          else {
            puVar3[1] = pBVar4;
          }
        }
        *(int *)(puVar3 + 2) = *(int *)(puVar3 + 2) + -1;
        if (pBVar7 == (Binding *)0x0) {
          pBVar6 = pBVar5;
        }
        else {
          *(Binding **)(pBVar7 + 0x20) = pBVar5;
        }
        *(undefined8 *)(pBVar5 + 0x20) = 0;
        pBVar7 = pBVar5;
      }
      pBVar5 = pBVar4;
    }
    while (pBVar6 != (Binding *)0x0) {
      pBVar5 = *(Binding **)(pBVar6 + 0x20);
      QmlIR::Object::insertSorted(this,pBVar6);
      pBVar6 = pBVar5;
    }
    FUN_001be5ec(&local_10);
  }
  return;
}

