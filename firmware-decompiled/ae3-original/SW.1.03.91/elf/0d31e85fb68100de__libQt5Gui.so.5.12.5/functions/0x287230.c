// 功能：功能未能确认；可见调整已分配内存的大小、复制指定字节数的内存的操作。
// rea decompile_all
// name: QTextEngine::LayoutData::reallocate
// address: 0x287230
// body: available
// range: 0x287230-0x28737f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QTextEngine::LayoutData::reallocate(int) */

undefined8 __thiscall QTextEngine::LayoutData::reallocate(LayoutData *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  void *pvVar8;
  
  if ((((byte)this[0x54] >> 3 & 1) == 0) || (*(int *)(this + 0xc) < param_1)) {
    iVar2 = (int)((ulong)(long)*(int *)(*(long *)(this + 0x58) + 4) >> 2) + 1;
    iVar3 = (int)((ulong)(long)*(int *)(*(long *)(this + 0x58) + 4) >> 3) + 1;
    if (((iVar3 >= 0 && iVar2 < 0) == iVar3 < 0) && (iVar4 = (param_1 * 0x15 >> 3) + 2, -1 < iVar4))
    {
      uVar5 = iVar3 + iVar4 + iVar2;
      if (*(int *)(this + 8) <= (int)uVar5) {
        if (((byte)this[0x54] & 8) == 0) {
          pvVar8 = *(void **)(this + 0x10);
        }
        else {
          pvVar8 = (void *)0x0;
        }
        pvVar8 = realloc(pvVar8,-(ulong)(uVar5 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar5 << 3);
        if (pvVar8 != (void *)0x0) {
          if (((byte)this[0x54] >> 3 & 1) != 0) {
            memcpy(pvVar8,*(void **)(this + 0x10),(long)*(int *)(this + 8) << 3);
          }
          pvVar1 = (void *)((long)pvVar8 + (long)iVar3 * 8);
          *(void **)(this + 0x10) = pvVar8;
          *(void **)(this + 0x18) = pvVar1;
          this[0x54] = (LayoutData)((byte)this[0x54] & 0xf7);
          iVar4 = *(int *)(this + 8);
          if (iVar4 < iVar3 + iVar2) {
            uVar6 = (iVar3 + iVar2) - iVar4;
            memset((void *)((long)pvVar8 + (long)iVar4 * 8),0,
                   -(ulong)(uVar6 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar6 << 3);
          }
          FUN_00287160(this + 0x20,(void *)((long)pvVar1 + (long)iVar2 * 8),param_1);
          *(uint *)(this + 8) = uVar5;
          goto LAB_00287278;
        }
      }
    }
    this[0x54] = (LayoutData)((byte)this[0x54] & 0xf8 | (byte)this[0x54] & 1 | 4);
    uVar7 = 0;
  }
  else {
    FUN_00287160(this + 0x20,*(undefined8 *)(this + 0x20),param_1);
LAB_00287278:
    uVar7 = 1;
  }
  return uVar7;
}

