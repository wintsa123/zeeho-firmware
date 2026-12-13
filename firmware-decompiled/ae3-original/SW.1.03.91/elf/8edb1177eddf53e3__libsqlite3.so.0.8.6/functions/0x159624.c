// 功能：功能未能确认；可见将 param_1 写入 lVar3 偏移 0x28 处的操作。
// rea decompile_all
// name: FUN_00159624
// address: 0x159624
// body: available
// range: 0x159624-0x1597d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00159624(long param_1,uint param_2,long *param_3,uint param_4)

{
  long lVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  int local_c;
  long local_8;
  
  local_c = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      iVar2 = FUN_00142210(0xd969);
      return iVar2;
    }
  }
  else if ((*(char *)(param_1 + 0x14) == '\x01') || ((param_4 >> 1 & 1) != 0)) {
    if ((*(long *)(param_1 + 0x120) != 0) &&
       (iVar2 = FUN_0014f3c4(*(long *)(param_1 + 0x120),param_2,&local_c), iVar2 != 0)) {
LAB_0015969c:
      *param_3 = 0;
      return iVar2;
    }
    if (local_c == 0) {
      uVar4 = (ulong)(param_2 - 1);
      local_8 = 0;
      iVar2 = (**(code **)(**(long **)(param_1 + 0x48) + 0x88))
                        (*(long **)(param_1 + 0x48),(long)*(int *)(param_1 + 0xbc) * uVar4,
                         *(undefined4 *)(param_1 + 0xbc));
      if (iVar2 != 0) goto LAB_0015969c;
      if (local_8 != 0) {
        if (((*(byte *)(param_1 + 0x14) < 2) && (*(char *)(param_1 + 0x10) == '\0')) ||
           (lVar3 = FUN_00128fac(param_1 + 0x118,param_2), lVar3 == 0)) {
          lVar1 = local_8;
          lVar3 = *(long *)(param_1 + 0xa8);
          if (lVar3 == 0) {
            lVar3 = FUN_001260a0((ulong)*(ushort *)(param_1 + 0xb0) + 0x48);
            if (lVar3 == 0) {
              iVar2 = 7;
              FUN_00112b9c(*(undefined8 *)(param_1 + 0x48),(long)*(int *)(param_1 + 0xbc) * uVar4,
                           lVar1);
              goto LAB_0015969c;
            }
            *(long *)(lVar3 + 0x10) = lVar3 + 0x48;
            *(long *)(lVar3 + 0x28) = param_1;
            *(undefined4 *)(lVar3 + 0x34) = 0x10020;
          }
          else {
            *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(lVar3 + 0x20);
            *(undefined8 *)(lVar3 + 0x20) = 0;
            **(undefined8 **)(lVar3 + 0x10) = 0;
          }
          iVar2 = *(int *)(param_1 + 0x98);
          *(long *)(lVar3 + 8) = lVar1;
          *(uint *)(lVar3 + 0x30) = param_2;
          *(int *)(param_1 + 0x98) = iVar2 + 1;
        }
        else {
          FUN_00112b9c(*(undefined8 *)(param_1 + 0x48),(long)*(int *)(param_1 + 0xbc) * uVar4,
                       local_8);
        }
        *param_3 = lVar3;
        return 0;
      }
    }
  }
  iVar2 = FUN_001593ec(param_1,param_2,param_3,param_4);
  return iVar2;
}

