// 功能：功能未能确认；可见对 QmlIR::PropertyResolver::property 的调用。
// rea decompile_all
// name: FUN_002070d4
// address: 0x2070d4
// body: available
// range: 0x2070d4-0x207243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_002070d4(long param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined4 *puVar5;
  int iVar6;
  long lVar7;
  undefined1 local_11;
  PropertyResolver aPStack_10 [8];
  undefined1 auStack_8 [8];
  
  iVar6 = 0;
  do {
    plVar4 = *(long **)(param_1 + 8);
    if (*(int *)(*plVar4 + 4) <= iVar6) {
      return 1;
    }
    lVar2 = FUN_002091d0(*(undefined8 *)(param_1 + 0x10),iVar6);
    if (lVar2 != 0) {
      plVar4 = (long *)FUN_0020941c(plVar4,iVar6);
      lVar7 = *plVar4;
      FUN_002093d8(auStack_8,lVar2,0);
      FUN_002093f4(aPStack_10,auStack_8);
      FUN_001d62d8(auStack_8);
      for (puVar5 = (undefined4 *)**(undefined8 **)(lVar7 + 0x70); puVar5 != (undefined4 *)0x0;
          puVar5 = *(undefined4 **)(puVar5 + 8)) {
        if (((puVar5[1] & 3) == 0) && ((uint)puVar5[1] >> 0x10 == 6)) {
          FUN_002092a8(auStack_8,param_1,*puVar5);
          local_11 = 0;
          lVar3 = QmlIR::PropertyResolver::property(aPStack_10,auStack_8,&local_11,0);
          if ((lVar3 != 0) &&
             ((((*(byte *)(lVar3 + 2) & 0x1e) == 6 || (*(short *)(lVar3 + 6) == 2)) &&
              (cVar1 = FUN_00206b38(param_1,lVar7,lVar2,lVar3,puVar5), cVar1 == '\0')))) {
            FUN_001be5ec(auStack_8);
            FUN_001d62d8(aPStack_10);
            return 0;
          }
          FUN_001be5ec(auStack_8);
        }
      }
      FUN_001d62d8(aPStack_10);
    }
    iVar6 = iVar6 + 1;
  } while( true );
}

