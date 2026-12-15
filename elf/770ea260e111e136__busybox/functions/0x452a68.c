// 功能：功能未能确认；可见将 4 写入 param_1 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00452a68
// address: 0x452a68
// body: available
// range: 0x452a68-0x452bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00452a68(long param_1,undefined1 *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  long lVar7;
  
  if (*(int *)(param_1 + 0x2c) < 0) {
    return *(int *)(param_1 + 0x2c);
  }
  iVar5 = *(int *)(param_1 + 0x24);
  uVar6 = *(uint *)(param_1 + 0x30);
  uVar4 = *(uint *)(param_1 + 0x3c);
  lVar7 = *(long *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x20) == 0) goto LAB_00452b6c;
  do {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -1;
LAB_00452aa8:
    param_3 = param_3 + -1;
    if (param_3 < 0) {
      *(uint *)(param_1 + 0x3c) = uVar4;
      *(int *)(param_1 + 0x24) = iVar5;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      *(uint *)(param_1 + 0x30) = uVar6;
      return 0;
    }
    *param_2 = (char)uVar6;
    param_2 = param_2 + 1;
    uVar4 = *(uint *)(param_1 + (ulong)(uVar6 ^ uVar4 >> 0x18) * 4 + 0x58) ^ uVar4 << 8;
  } while (*(int *)(param_1 + 0x20) != 0);
  do {
    while (iVar3 = *(int *)(param_1 + 0x2c) + -1, *(int *)(param_1 + 0x2c) = iVar3, iVar3 < 0) {
      uVar4 = ~uVar4;
      *(uint *)(param_1 + 0x38) =
           uVar4 ^ (*(uint *)(param_1 + 0x38) >> 0x1f | *(uint *)(param_1 + 0x38) << 1);
      *(uint *)(param_1 + 0x3c) = uVar4;
      if (*(uint *)(param_1 + 0x34) != uVar4) {
        *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x34) + 1;
        return -1;
      }
LAB_00452b6c:
      iVar5 = FUN_004523b4(param_1);
      if (iVar5 != 0) {
        *(int *)(param_1 + 0x2c) = iVar5;
        if (iVar5 == -1) {
          iVar5 = param_3;
        }
        return iVar5;
      }
      uVar4 = 0xffffffff;
      iVar5 = *(int *)(param_1 + 0x24);
      uVar6 = *(uint *)(param_1 + 0x30);
    }
    uVar2 = *(uint *)(lVar7 + (long)iVar5 * 4);
    iVar3 = *(int *)(param_1 + 0x28) + -1;
    *(int *)(param_1 + 0x28) = iVar3;
    uVar1 = uVar2 & 0xff;
    iVar5 = (int)uVar2 >> 8;
    if (iVar3 != 0) {
      if (uVar1 != uVar6) {
        *(undefined4 *)(param_1 + 0x28) = 4;
        uVar6 = uVar1;
      }
      goto LAB_00452aa8;
    }
    *(uint *)(param_1 + 0x20) = uVar1;
    *(undefined4 *)(param_1 + 0x28) = 5;
  } while (uVar1 == 0);
  *(uint *)(param_1 + 0x20) = uVar1 - 1;
  goto LAB_00452aa8;
}

