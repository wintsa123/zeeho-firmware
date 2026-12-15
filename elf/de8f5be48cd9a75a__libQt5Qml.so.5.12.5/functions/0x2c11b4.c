// 功能：QQmlEngine：移除 ImageProvider。
// rea decompile_all
// name: QQmlEngine::removeImageProvider
// address: 0x2c11b4
// body: available
// range: 0x2c11b4-0x2c12e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QQmlEngine::removeImageProvider(QString const&) */

void __thiscall QQmlEngine::removeImageProvider(QQmlEngine *this,QString *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  lVar3 = *(long *)(this + 8);
  FUN_002a403c(auStack_30,lVar3 + 0x70);
  QString::toLower_helper(param_1);
  if (*(int *)(*(long *)(lVar3 + 200) + 0x14) != 0) {
    FUN_002c8144(lVar3 + 200);
    plVar2 = (long *)FUN_002c8254(lVar3 + 200,auStack_28,0);
    plVar4 = (long *)*plVar2;
    if (plVar4 != (long *)*(long *)(lVar3 + 200)) {
      local_10 = plVar4[3];
      lVar5 = *plVar4;
      local_8 = plVar4[4];
      plVar4[4] = 0;
      plVar4[3] = 0;
      FUN_002c42cc();
      FUN_001be5ec(plVar4 + 2);
      QHashData::freeNode(*(void **)(lVar3 + 200));
      *plVar2 = lVar5;
      lVar3 = *(long *)(lVar3 + 200);
      iVar1 = *(int *)(lVar3 + 0x14) + -1;
      *(int *)(lVar3 + 0x14) = iVar1;
      if (iVar1 <= *(int *)(lVar3 + 0x20) >> 3) {
        FUN_002bef24();
      }
      local_20 = local_10;
      local_18 = local_8;
      local_8 = 0;
      local_10 = 0;
      FUN_002c42cc();
      goto LAB_002c1204;
    }
  }
  local_20 = 0;
  local_18 = 0;
LAB_002c1204:
  FUN_002c42cc(&local_20);
  FUN_001be5ec(auStack_28);
  FUN_002a4078(auStack_30);
  return;
}

