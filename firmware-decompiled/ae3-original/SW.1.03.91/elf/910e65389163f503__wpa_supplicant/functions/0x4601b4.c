// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x14c 处的操作。
// rea decompile_all
// name: FUN_004601b4
// address: 0x4601b4
// body: available
// range: 0x4601b4-0x4602ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004601b4(undefined8 param_1,long param_2,long param_3,long param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (*(int *)(param_3 + 8) == 0) {
    uVar3 = FUN_0047b61c(param_1,*(undefined4 *)(param_3 + 4));
    *(undefined4 *)(param_3 + 8) = uVar3;
  }
  iVar1 = *(int *)(param_3 + 8);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (param_4 != 0) {
    uVar3 = *(undefined4 *)(param_2 + 0x3c);
    uVar4 = FUN_0047ae54(param_1,*(undefined1 *)(param_2 + 0x25));
    iVar5 = FUN_004946f8(param_4,uVar3,uVar4,*(undefined1 *)(param_2 + 0x25),
                         *(undefined4 *)(param_2 + 300),*(undefined4 *)(param_2 + 0x144),
                         *(undefined4 *)(param_2 + 0x130),*(undefined1 *)(param_2 + 0x14c),
                         *(undefined1 *)(param_2 + 0x14d),*(undefined1 *)(param_2 + 0x14e),
                         *(undefined4 *)(param_2 + 0x140));
    if (iVar5 != 0) {
      return 0xffffffff;
    }
  }
  iVar5 = *(int *)(param_3 + 0x20);
  if (iVar5 != 0x28) {
    if (0x28 < iVar5) {
      if (iVar5 == 0x50) {
        uVar2 = 3;
        if (*(int *)(param_3 + 0x1c) == 0) {
          uVar2 = 1;
        }
      }
      else {
        if (iVar5 != 0xa0) {
          return 0xffffffff;
        }
        uVar2 = 2;
      }
      *(undefined1 *)(param_2 + 0x14c) = uVar2;
      goto LAB_00460224;
    }
    if ((iVar5 != 0) && (iVar5 != 0x14)) {
      return 0xffffffff;
    }
  }
  *(undefined1 *)(param_2 + 0x14c) = 0;
LAB_00460224:
  *(char *)(param_2 + 0x25) = (char)iVar1;
  *(undefined4 *)(param_2 + 300) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_2 + 0x130) = *(undefined4 *)(param_3 + 0x10);
  FUN_00493190(*(undefined4 *)(param_3 + 0x18),param_2 + 0x14d);
  FUN_00493190(*(undefined4 *)(param_3 + 0x1c),param_2 + 0x14e);
  return 0;
}

