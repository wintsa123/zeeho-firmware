// 功能：功能未能确认；可见对 QString::compare_helper、QString::fromLatin1_helper 的调用。
// rea decompile_all
// name: FUN_001dc9fc
// address: 0x1dc9fc
// body: available
// range: 0x1dc9fc-0x1dcb5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_001dc9fc(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  byte bVar4;
  long lVar5;
  long *plVar6;
  code *pcVar7;
  undefined8 local_18;
  int local_10;
  undefined4 uStack_c;
  char *local_8;
  
  lVar5 = *(long *)(param_2 + 0x10);
  if ((lVar5 != 0) && (*(int *)(lVar5 + 8) == 0x23)) {
    FUN_001d5efc(&local_10,"new");
    cVar1 = operator==(CONCAT44(uStack_c,local_10),local_8,lVar5 + 0x10);
    if (cVar1 != '\0') {
      FUN_001d5efc(&local_10,"target");
      if (*(long **)(param_2 + 0x18) == (long *)0x0) {
        puVar3 = &QArrayData::shared_null;
        lVar5 = QAbstractDeclarativeData::destroyed;
      }
      else {
        lVar5 = **(long **)(param_2 + 0x18);
        puVar3 = (undefined8 *)(*(long *)(lVar5 + 0x10) + (long)*(int *)(param_2 + 0x20) * 2);
      }
      iVar2 = QString::compare_helper
                        ((long)puVar3 + lVar5,*(undefined4 *)(param_2 + 0x24),local_10,local_8,1);
      if (iVar2 != 0) {
        plVar6 = *(long **)(param_1 + 0x10);
        pcVar7 = *(code **)(*plVar6 + 0x6e0);
        FUN_001d5efc(&local_10,"Expected \'target\' after \'new.\'.");
        local_18 = QString::fromLatin1_helper(local_8,local_10);
        (*pcVar7)(plVar6,param_2 + 0x38,&local_18);
        FUN_001be5ec(&local_18);
        return 0;
      }
      bVar4 = 0;
      for (plVar6 = *(long **)(param_1 + 0x20);
          (*(int *)((long)plVar6 + 0xd4) == 4 || (*(byte *)(plVar6 + 0x15) != 0));
          plVar6 = (long *)*plVar6) {
        bVar4 = bVar4 | *(byte *)(plVar6 + 0x15);
      }
      *(byte *)((long)plVar6 + 0xaf) = bVar4 | *(byte *)((long)plVar6 + 0xaf);
      *(byte *)((long)plVar6 + 0xac) = bVar4 | *(byte *)((long)plVar6 + 0xac);
      return 0;
    }
  }
  return 1;
}

