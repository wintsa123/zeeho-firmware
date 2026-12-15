// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_00343f18
// address: 0x343f18
// body: available
// range: 0x343f18-0x3440eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00343f18(long param_1)

{
  undefined *puVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  size_t sVar5;
  
  if (*(long *)(param_1 + 0xef0) == 0) {
    lVar3 = *(long *)(param_1 + 0xed0);
    if (lVar3 != 0) {
      if ((*(byte *)(param_1 + 0xf10) & 1) != 0) goto LAB_00343f38;
LAB_00343f60:
      iVar2 = FUN_0034af98(lVar3,0,param_1 + 0xcd8,0);
      if (iVar2 == 0) goto LAB_00343f94;
    }
    FUN_0033cde0(param_1,"No URL set!");
    uVar4 = 3;
  }
  else {
    if ((*(byte *)(param_1 + 0xf10) & 1) != 0) {
LAB_00343f38:
      (*(code *)PTR_free_004f1838)();
      *(undefined8 *)(param_1 + 0xef0) = 0;
      lVar3 = *(long *)(param_1 + 0xed0);
      *(byte *)(param_1 + 0xf10) = *(byte *)(param_1 + 0xf10) & 0xfe;
      if (lVar3 != 0) goto LAB_00343f60;
    }
LAB_00343f94:
    *(undefined8 *)(param_1 + 0xef0) = *(undefined8 *)(param_1 + 0xcd8);
    *(undefined8 *)(param_1 + 0x6b0) = 0;
    *(undefined4 *)(param_1 + 0x14f0) = 0;
    puVar1 = PTR_free_004f1838;
    *(byte *)(param_1 + 0x15b4) =
         *(byte *)(param_1 + 0x15b4) & 0x55 | (*(byte *)(param_1 + 0xeec) >> 5) << 7;
    *(undefined8 *)(param_1 + 0x11f8) = *(undefined8 *)(param_1 + 0x698);
    *(undefined8 *)(param_1 + 0x1218) = *(undefined8 *)(param_1 + 0x6a0);
    (*(code *)puVar1)(*(undefined8 *)(param_1 + 0x1600));
    *(undefined8 *)(param_1 + 0x1600) = 0;
    iVar2 = *(int *)(param_1 + 0xa20);
    if (iVar2 == 5) {
      *(undefined8 *)(param_1 + 0x1528) = *(undefined8 *)(param_1 + 0x7c0);
    }
    else if (iVar2 == 1 || iVar2 == 6) {
      *(undefined8 *)(param_1 + 0x1528) = 0;
    }
    else {
      *(long *)(param_1 + 0x1528) = *(long *)(param_1 + 0x6d8);
      if (*(char **)(param_1 + 0x6c8) != (char *)0x0 && *(long *)(param_1 + 0x6d8) == -1) {
        sVar5 = strlen(*(char **)(param_1 + 0x6c8));
        *(size_t *)(param_1 + 0x1528) = sVar5;
      }
    }
    if (*(long *)(param_1 + 0xf00) != 0) {
      FUN_00336c00(param_1);
    }
    if ((*(long *)(param_1 + 0xf08) != 0) && (uVar4 = FUN_00333818(param_1), (int)uVar4 != 0)) {
      return uVar4;
    }
    *(byte *)(param_1 + 0x15b4) = *(byte *)(param_1 + 0x15b4) | 0x10;
    FUN_00341ed0(param_1);
    FUN_003341f0(param_1);
    FUN_003344f8(param_1);
    uVar4 = 0;
    *(ulong *)(param_1 + 0x1200) = *(ulong *)(param_1 + 0x1200) & *(ulong *)(param_1 + 0x11f8);
    *(ulong *)(param_1 + 0x1220) = *(ulong *)(param_1 + 0x1220) & *(ulong *)(param_1 + 0x1218);
  }
  return uVar4;
}

