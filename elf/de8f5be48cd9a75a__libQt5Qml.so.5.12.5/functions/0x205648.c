// 功能：功能未能确认；可见对 QQmlPropertyCache::defaultProperty、QmlIR::PropertyResolver::property 的调用。
// rea decompile_all
// name: FUN_00205648
// address: 0x205648
// body: available
// range: 0x205648-0x20579f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00205648(long param_1)

{
  QQmlPropertyCache *this;
  long lVar1;
  int *piVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  undefined1 local_11;
  PropertyResolver aPStack_10 [8];
  undefined1 auStack_8 [8];
  
  for (iVar3 = 0; plVar4 = *(long **)(param_1 + 8), iVar3 < *(int *)(*plVar4 + 4); iVar3 = iVar3 + 1
      ) {
    this = (QQmlPropertyCache *)FUN_002091d0(*(undefined8 *)(param_1 + 0x10),iVar3);
    if (this != (QQmlPropertyCache *)0x0) {
      plVar4 = (long *)FUN_0020941c(plVar4,iVar3);
      lVar5 = *plVar4;
      FUN_002093d8(auStack_8,this,0);
      FUN_002093f4(aPStack_10,auStack_8);
      FUN_001d62d8(auStack_8);
      if (*(int *)(lVar5 + 0xc) != -1) {
        this = *(QQmlPropertyCache **)(this + 0x10);
      }
      lVar1 = QQmlPropertyCache::defaultProperty(this);
      for (piVar2 = (int *)**(undefined8 **)(lVar5 + 0x70); piVar2 != (int *)0x0;
          piVar2 = *(int **)(piVar2 + 8)) {
        if ((1 < ((uint)piVar2[1] >> 0x10) - 8) && ((piVar2[1] & 3U) == 0)) {
          local_11 = 0;
          if (*piVar2 == 0) {
            lVar5 = lVar1;
          }
          else {
            FUN_002092a8(auStack_8,param_1);
            lVar5 = QmlIR::PropertyResolver::property(aPStack_10,auStack_8,&local_11,0);
            FUN_001be5ec(auStack_8);
          }
          if ((lVar5 != 0) && ((*(byte *)(lVar5 + 1) >> 5 & 1) != 0)) {
            FUN_001f6034(piVar2 + 1,0x40);
          }
        }
      }
      FUN_001d62d8(aPStack_10);
    }
  }
  return;
}

