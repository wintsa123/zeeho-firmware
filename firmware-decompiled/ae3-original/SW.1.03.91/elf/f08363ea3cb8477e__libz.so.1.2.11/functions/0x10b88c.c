// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010b88c
// address: 0x10b88c
// body: available
// range: 0x10b88c-0x10ba13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_0010b88c(uint *param_1,void *param_2,ulong param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  uint local_4;
  
  if (param_3 == 0) {
    return 0;
  }
  if (param_1[0x1a] != 0) {
    param_1[0x1a] = 0;
    iVar2 = FUN_0010b804(param_1,*(undefined8 *)(param_1 + 0x18));
    if (iVar2 == -1) {
      return 0;
    }
  }
  lVar3 = 0;
  do {
    while( true ) {
      uVar1 = *param_1;
      local_4 = (uint)param_3;
      if (0xfffffffe < param_3) {
        local_4 = 0xffffffff;
      }
      if (uVar1 == 0) break;
      if (uVar1 < local_4) {
        local_4 = uVar1;
      }
      uVar1 = local_4;
      uVar4 = (ulong)local_4;
      memcpy(param_2,*(void **)(param_1 + 2),uVar4);
      *param_1 = *param_1 - uVar1;
      *(ulong *)(param_1 + 2) = *(long *)(param_1 + 2) + uVar4;
LAB_0010b928:
      uVar4 = (ulong)local_4;
      param_2 = (void *)((long)param_2 + uVar4);
      lVar3 = lVar3 + uVar4;
      *(ulong *)(param_1 + 4) = *(long *)(param_1 + 4) + uVar4;
      param_3 = param_3 - uVar4;
      if (param_3 == 0) {
        return lVar3;
      }
    }
    if ((param_1[0x14] != 0) && (param_1[0x20] == 0)) {
      param_1[0x15] = 1;
      return lVar3;
    }
    if ((param_1[0x11] != 0) && (param_1[10] << 1 <= local_4)) {
      if (param_1[0x11] == 1) {
        iVar2 = FUN_0010b34c(param_1,param_2,local_4,&local_4);
        if (iVar2 == -1) {
          return 0;
        }
      }
      else {
        *(void **)(param_1 + 0x24) = param_2;
        param_1[0x26] = local_4;
        iVar2 = FUN_0010b62c(param_1);
        if (iVar2 == -1) {
          return 0;
        }
        local_4 = *param_1;
        *param_1 = 0;
      }
      goto LAB_0010b928;
    }
    iVar2 = FUN_0010b740(param_1);
    if (iVar2 == -1) {
      return 0;
    }
  } while( true );
}

