// 功能：功能未能确认；可见对 preparse 的调用。
// rea decompile_all
// name: QCborStreamReader::_enterContainer_helper
// address: 0x306208
// body: available
// range: 0x306208-0x306347 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QCborStreamReader::_enterContainer_helper() */

undefined8 __thiscall QCborStreamReader::_enterContainer_helper(QCborStreamReader *this)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  FUN_00306fec(*(long *)(this + 8) + 0x10,*(long *)(this + 8) + 0x28);
  lVar5 = *(long *)(this + 8);
  lVar6 = lVar5 + 0x10;
  FUN_003070d0(lVar6);
  FUN_003070d0(lVar6);
  lVar6 = *(long *)(lVar5 + 0x10);
  lVar5 = *(long *)(this + 8);
  puVar1 = (undefined8 *)
           (lVar6 + *(long *)(lVar6 + 0x10) + -0x18 + (long)*(int *)(lVar6 + 4) * 0x18);
  uVar2 = puVar1[1];
  *(undefined8 *)(lVar5 + 0x28) = *puVar1;
  *(undefined8 *)(lVar5 + 0x30) = uVar2;
  *(undefined8 *)(lVar5 + 0x38) = puVar1[2];
  if ((*(byte *)((long)puVar1 + 0x17) >> 4 & 1) == 0) {
    uVar4 = FUN_0030547c(lVar5 + 0x28);
    iVar3 = (int)uVar4;
    *(int *)(lVar5 + 0x38) = iVar3;
    if (((uVar4 & 0xffffffff00000000) == 0) && (uVar4 != 0xffffffff)) {
      if (*(char *)(lVar5 + 0x3e) == -0x60) {
        if (iVar3 < 0) goto LAB_003062ec;
        *(int *)(lVar5 + 0x38) = iVar3 << 1;
      }
      if (uVar4 == 0) {
        *(undefined1 *)(lVar5 + 0x3e) = 0xff;
        goto LAB_0030632c;
      }
      goto LAB_0030629c;
    }
LAB_003062ec:
    *(undefined8 *)(lVar5 + 0x30) = puVar1[1];
    iVar3 = 0x400;
    lVar6 = *(long *)(this + 8);
  }
  else {
    *(undefined4 *)(lVar5 + 0x38) = 0xffffffff;
    *(int *)(*(long *)(lVar5 + 0x30) + 0x44) = *(int *)(*(long *)(lVar5 + 0x30) + 0x44) + 1;
    FUN_00306564();
LAB_0030629c:
    *(byte *)(lVar5 + 0x3f) = *(byte *)(lVar5 + 0x3e) & 0x20;
    iVar3 = FUN_003046ec(lVar5 + 0x28);
    if (iVar3 == 0) {
LAB_0030632c:
      preparse(this);
      return 1;
    }
    lVar6 = *(long *)(this + 8);
    if (iVar3 == 0x101) goto LAB_003062c0;
  }
  *(undefined1 *)(lVar6 + 0x48) = 1;
LAB_003062c0:
  *(int *)(lVar6 + 0x40) = iVar3;
  return 0;
}

