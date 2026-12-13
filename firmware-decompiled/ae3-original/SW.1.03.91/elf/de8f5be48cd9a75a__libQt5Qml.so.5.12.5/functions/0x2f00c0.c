// 功能：功能未能确认；可见调用方 QQmlTypeLoader::Blob::updateQmldir。
// rea decompile_all
// name: FUN_002f00c0
// address: 0x2f00c0
// body: available
// range: 0x2f00c0-0x2f01bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f00c0(long *param_1,long *param_2)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long local_8;
  
  iVar3 = *(int *)(*param_1 + 4);
  uVar8 = *(uint *)(*param_1 + 8);
  cVar4 = FUN_001bd1f8();
  uVar2 = iVar3 + 1;
  uVar8 = uVar8 & 0x7fffffff;
  if ((cVar4 == '\0') && (uVar2 <= uVar8)) {
    lVar7 = *param_1;
    lVar1 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
    if (lVar7 + lVar1 != 0) {
      lVar5 = *param_2;
      *(long *)(lVar7 + lVar1) = lVar5;
      if (lVar5 != 0) {
        FUN_001c0a20(lVar5 + 8);
      }
    }
  }
  else {
    local_8 = *param_2;
    if (local_8 != 0) {
      FUN_001c0a20(local_8 + 8);
    }
    iVar3 = *(int *)(*param_1 + 4);
    if (uVar8 > uVar2 || uVar2 == uVar8) {
      uVar6 = *(uint *)(*param_1 + 8) & 0x7fffffff;
    }
    else {
      uVar6 = iVar3 + 1;
    }
    FUN_002efef0(param_1,iVar3,uVar6,(ulong)(uVar8 <= uVar2 && uVar2 != uVar8) << 3);
    lVar7 = local_8;
    lVar5 = *param_1;
    lVar1 = *(long *)(lVar5 + 0x10) + (long)*(int *)(lVar5 + 4) * 8;
    if (lVar5 + lVar1 != 0) {
      local_8 = 0;
      *(long *)(lVar5 + lVar1) = lVar7;
    }
    FUN_002ed714(&local_8);
  }
  *(int *)(*param_1 + 4) = *(int *)(*param_1 + 4) + 1;
  return;
}

