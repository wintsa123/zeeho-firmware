// 功能：功能未能确认；可见将 0xd 写入 param_1 偏移 0xc 处的操作。
// rea decompile_all
// name: FUN_003748a8
// address: 0x3748a8
// body: available
// range: 0x3748a8-0x374a37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 433ee70e5c8a78c7f6707f264eb41d03a73d9447c6b90b31f0ee580b95433fe0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_003748a8(long param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  cVar1 = FUN_00373e6c(param_1,0x75);
  if (cVar1 != '\0') {
    if ((*(char *)(param_1 + 0x20) == '\0') || (cVar1 = FUN_00373e6c(param_1,0x7b), cVar1 == '\0'))
    {
      uVar2 = FUN_00374064(param_1,4);
      if (uVar2 != 0xffffffff) {
        if ((uVar2 & 0xfffffc00) != 0xd800) {
          return uVar2;
        }
        if (*(char *)(param_1 + 0x20) == '\0') {
          return uVar2;
        }
        iVar5 = *(int *)(param_1 + 0x1c);
        if ((uint)(*(int *)(param_1 + 0x18) - iVar5) < 6) {
          return uVar2;
        }
        iVar3 = FUN_00373d24(param_1);
        if (iVar3 != 0x5c) {
          return uVar2;
        }
        FUN_00373d34(param_1);
        cVar1 = FUN_00373e6c(param_1,0x75);
        if ((cVar1 == '\0') || (uVar4 = FUN_00374064(param_1,4), (uVar4 & 0xfffffc00) != 0xdc00)) {
          *(int *)(param_1 + 0x1c) = iVar5;
          return uVar2;
        }
        return uVar2 * 0x400 + -0x35fdc00 + uVar4;
      }
    }
    else {
      uVar2 = 0;
      do {
        if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
LAB_003749e0:
          *(undefined1 *)(param_1 + 0xc) = 0xd;
          return 0xffffffff;
        }
        FUN_00373d24(param_1);
        cVar1 = FUN_003708f4();
        if (cVar1 == '\0') goto LAB_003749e0;
        FUN_00373d34(param_1);
        uVar4 = FUN_0037091c();
        uVar2 = uVar2 << 4 | uVar4;
        if (0x10ffff < (int)uVar2) goto LAB_003749e0;
        if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
          if (*(char *)(param_1 + 0xc) == '\0') {
            *(undefined1 *)(param_1 + 0xc) = 0xd;
          }
          goto LAB_00374a24;
        }
        iVar5 = FUN_00373d24(param_1);
      } while (iVar5 != 0x7d);
      FUN_00373d34(param_1);
LAB_00374a24:
      if (*(char *)(param_1 + 0xc) == '\0') {
        return uVar2;
      }
    }
  }
  return 0xffffffff;
}

