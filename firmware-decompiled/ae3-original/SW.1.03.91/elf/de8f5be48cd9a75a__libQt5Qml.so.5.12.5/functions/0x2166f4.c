// 功能：功能未能确认；可见将 0 写入 lVar1 偏移 0x30 处的操作。
// rea decompile_all
// name: QV4::PersistentValueStorage::allocate
// address: 0x2166f4
// body: available
// range: 0x2166f4-0x21682b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QV4::PersistentValueStorage::allocate() */

long __thiscall QV4::PersistentValueStorage::allocate(PersistentValueStorage *this)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  
  for (lVar1 = *(long *)(this + 8); lVar1 != 0; lVar1 = *(long *)(lVar1 + 0x28)) {
    if (*(int *)(lVar1 + 0x34) != -1) goto LAB_00216730;
  }
  uVar2 = FUN_00357efc();
  lVar1 = FUN_00357bec(uVar2,0xffffffff,1,0,0);
  uVar4 = *(undefined8 *)this;
  *(undefined8 *)(lVar1 + 0x10) = uVar2;
  *(undefined8 *)(lVar1 + 0x18) = uVar4;
  *(long *)lVar1 = lVar1;
  *(long *)(lVar1 + 8) = lVar1;
  lVar5 = *(long *)(this + 8);
  *(PersistentValueStorage **)(lVar1 + 0x20) = this + 8;
  *(long *)(lVar1 + 0x28) = lVar5;
  *(undefined8 *)(lVar1 + 0x30) = 0;
  if (lVar5 != 0) {
    *(long *)(lVar5 + 0x20) = lVar1 + 0x28;
  }
  iVar7 = DAT_0040391c;
  *(long *)(this + 8) = lVar1;
  uVar6 = 0;
  while ((int)uVar6 < iVar7 + -1) {
    *(ulong *)(lVar1 + uVar6 * 8 + 0x38) = uVar6 + 1 | 0x3800000000000;
    uVar6 = uVar6 + 1;
  }
  *(undefined8 *)(lVar1 + (long)(iVar7 + -1) * 8 + 0x38) = 0x38000ffffffff;
LAB_00216730:
  lVar5 = lVar1 + 0x38;
  lVar3 = (long)*(int *)(lVar1 + 0x34) * 8;
  iVar7 = (int)*(undefined8 *)(lVar5 + lVar3);
  *(int *)(lVar1 + 0x34) = iVar7;
  if ((iVar7 != -1) && (*(long *)(this + 8) != lVar1)) {
    puVar8 = *(undefined8 **)(lVar1 + 0x20);
    if (puVar8 != (undefined8 *)0x0) {
      *puVar8 = *(undefined8 *)(lVar1 + 0x28);
    }
    if (*(long *)(lVar1 + 0x28) != 0) {
      *(undefined8 **)(*(long *)(lVar1 + 0x28) + 0x20) = puVar8;
    }
    lVar9 = *(long *)(this + 8);
    *(PersistentValueStorage **)(lVar1 + 0x20) = this + 8;
    *(long *)(lVar1 + 0x28) = lVar9;
    if (lVar9 != 0) {
      *(long *)(lVar9 + 0x20) = lVar1 + 0x28;
    }
    *(long *)(this + 8) = lVar1;
  }
  *(int *)(lVar1 + 0x30) = *(int *)(lVar1 + 0x30) + 1;
  *(undefined8 *)(lVar5 + lVar3) = 0;
  return lVar5 + lVar3;
}

