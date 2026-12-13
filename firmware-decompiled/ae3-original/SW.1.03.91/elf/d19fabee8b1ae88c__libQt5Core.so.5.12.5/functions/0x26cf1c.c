// 功能：功能未能确认；可见将 0 写入 puVar3 偏移 9 处的操作。
// rea decompile_all
// name: QUrl::detach
// address: 0x26cf1c
// body: available
// range: 0x26cf1c-0x26d083 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26d080 to 0x18a0e0 <EXTERNAL>::operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QUrl::detach() */

void __thiscall QUrl::detach(QUrl *this)

{
  undefined1 uVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  long lVar5;
  int *piVar6;
  undefined8 *puVar7;
  
  piVar6 = *(int **)this;
  if (piVar6 == (int *)0x0) {
    puVar3 = operator_new(0x50);
    *puVar3 = 0xffffffff00000001;
    puVar3[8] = 0;
    *(undefined2 *)(puVar3 + 9) = 0;
    puVar3[1] = &QArrayData::shared_null;
    puVar3[2] = &QArrayData::shared_null;
    puVar3[3] = &QArrayData::shared_null;
    puVar3[4] = &QArrayData::shared_null;
    puVar3[5] = &QArrayData::shared_null;
    puVar3[6] = &QArrayData::shared_null;
    puVar3[7] = &QArrayData::shared_null;
    *(undefined8 **)this = puVar3;
  }
  else if (*piVar6 != 1) {
    puVar4 = operator_new(0x50);
    lVar5 = *(long *)this;
    *puVar4 = 1;
    puVar4[1] = *(undefined4 *)(lVar5 + 4);
    *(undefined8 *)(puVar4 + 2) = *(undefined8 *)(lVar5 + 8);
    FUN_001945ac();
    *(undefined8 *)(puVar4 + 4) = *(undefined8 *)(lVar5 + 0x10);
    FUN_001945ac();
    *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(lVar5 + 0x18);
    FUN_001945ac();
    *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(lVar5 + 0x20);
    FUN_001945ac();
    *(undefined8 *)(puVar4 + 10) = *(undefined8 *)(lVar5 + 0x28);
    FUN_001945ac();
    *(undefined8 *)(puVar4 + 0xc) = *(undefined8 *)(lVar5 + 0x30);
    FUN_001945ac();
    *(undefined8 *)(puVar4 + 0xe) = *(undefined8 *)(lVar5 + 0x38);
    FUN_001945ac();
    puVar3 = (undefined8 *)0x0;
    if (*(long *)(lVar5 + 0x40) != 0) {
                    /* try { // try from 0026d010 to 0026d013 has its CatchHandler @ 0026d084 */
      puVar3 = operator_new(0x10);
      puVar7 = *(undefined8 **)(lVar5 + 0x40);
      *puVar3 = *puVar7;
      FUN_001945ac();
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar7 + 1);
      *(undefined4 *)((long)puVar3 + 0xc) = *(undefined4 *)((long)puVar7 + 0xc);
    }
    *(undefined8 **)(puVar4 + 0x10) = puVar3;
    *(undefined1 *)(puVar4 + 0x12) = *(undefined1 *)(lVar5 + 0x48);
    uVar1 = *(undefined1 *)(lVar5 + 0x49);
    *(undefined4 **)this = puVar4;
    *(undefined1 *)((long)puVar4 + 0x49) = uVar1;
    cVar2 = FUN_001b4998(piVar6);
    if ((cVar2 == '\0') && (piVar6 != (int *)0x0)) {
      FUN_0026f9cc(piVar6);
      operator_delete(piVar6);
      return;
    }
  }
  return;
}

