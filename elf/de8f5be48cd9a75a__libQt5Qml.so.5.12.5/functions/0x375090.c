// 功能：功能未能确认；可见将 7 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_00375090
// address: 0x375090
// body: available
// range: 0x375090-0x3751bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00375090(long param_1)

{
  bool bVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 **ppuVar5;
  undefined8 *local_20;
  char local_18;
  undefined8 *local_10;
  char local_8;
  
  FUN_00373d34();
  cVar2 = FUN_00373e6c(param_1,0x3f);
  if (cVar2 == '\0') {
LAB_003751a8:
    local_8 = '\0';
    local_10 = &QArrayData::shared_null;
    ppuVar5 = &local_10;
  }
  else {
    if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
      *(undefined1 *)(param_1 + 0xc) = 7;
      return;
    }
    iVar4 = FUN_00373d34(param_1);
    if (iVar4 == 0x3a) goto LAB_003751a8;
    if (iVar4 < 0x3b) {
      bVar1 = iVar4 == 0x21;
LAB_003750f8:
      if (!bVar1) {
        *(undefined1 *)(param_1 + 0xc) = 7;
      }
      goto LAB_00375104;
    }
    if (iVar4 != 0x3c) {
      bVar1 = iVar4 == 0x3d;
      goto LAB_003750f8;
    }
    ppuVar5 = &local_20;
    FUN_00374a88(ppuVar5,param_1);
    if (local_18 == '\0') {
      uVar3 = 8;
LAB_00375198:
      *(undefined1 *)(param_1 + 0xc) = uVar3;
    }
    else {
      local_10 = local_20;
      FUN_001b9930();
      cVar2 = FUN_00373510(param_1 + 0x28,&local_10);
      FUN_001be5ec(&local_10);
      if (cVar2 == '\0') {
        uVar3 = 9;
        goto LAB_00375198;
      }
      local_10 = local_20;
      FUN_001b9930();
      local_8 = local_18;
      FUN_001be5ec(&local_10);
    }
  }
  FUN_001be5ec(ppuVar5);
LAB_00375104:
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
  return;
}

