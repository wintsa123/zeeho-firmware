// 功能：功能未能确认；可见对 QMetaObject::normalizedType、QMetaType::registerNormalizedType 的调用。
// rea decompile_all
// name: FUN_0020526c
// address: 0x20526c
// body: available
// range: 0x20526c-0x205437 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020526c(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  QQmlPropertyCache *this;
  long lVar3;
  long lVar4;
  int *piVar5;
  int iVar6;
  long *plVar7;
  long lVar8;
  undefined1 local_11;
  PropertyResolver aPStack_10 [8];
  undefined1 auStack_8 [8];
  
  if (DAT_00403884 == 0) {
    QMetaObject::normalizedType("QQmlScriptString");
    uVar1 = QMetaType::registerNormalizedType(auStack_8,&LAB_00209048,FUN_00209010,8,0x103,0);
    FUN_001b9960(auStack_8);
    DAT_00403884 = uVar1;
  }
  uVar1 = DAT_00403884;
  for (iVar6 = 0; plVar7 = (long *)param_1[1], iVar6 < *(int *)(*plVar7 + 4); iVar6 = iVar6 + 1) {
    this = (QQmlPropertyCache *)FUN_002091d0(param_1[2],iVar6);
    if (this != (QQmlPropertyCache *)0x0) {
      plVar7 = (long *)FUN_0020941c(plVar7,iVar6);
      lVar8 = *plVar7;
      FUN_002093d8(auStack_8,this,0);
      FUN_002093f4(aPStack_10,auStack_8);
      FUN_001d62d8(auStack_8);
      if (*(int *)(lVar8 + 0xc) != -1) {
        this = *(QQmlPropertyCache **)(this + 0x10);
      }
      lVar3 = QQmlPropertyCache::defaultProperty(this);
      for (piVar5 = (int *)**(undefined8 **)(lVar8 + 0x70); piVar5 != (int *)0x0;
          piVar5 = *(int **)(piVar5 + 8)) {
        if (*(short *)((long)piVar5 + 6) == 6) {
          local_11 = 0;
          if (*piVar5 == 0) {
            lVar4 = lVar3;
          }
          else {
            FUN_002092a8(auStack_8,param_1);
            lVar4 = QmlIR::PropertyResolver::property(aPStack_10,auStack_8,&local_11,0);
            FUN_001be5ec(auStack_8);
          }
          if ((lVar4 != 0) && (*(ushort *)(lVar4 + 6) == uVar1)) {
            FUN_00204d98(auStack_8,*param_1,lVar8,piVar5[2]);
            iVar2 = FUN_00204d04(*param_1,auStack_8);
            piVar5[3] = iVar2;
            FUN_001be5ec(auStack_8);
          }
        }
      }
      FUN_001d62d8(aPStack_10);
    }
  }
  return;
}

