// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0010a00c
// address: 0x10a00c
// body: available
// range: 0x10a00c-0x10a143 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0010a00c(long param_1,void *param_2,size_t param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  byte bVar4;
  long lVar5;
  
  uVar1 = *(uint *)(param_1 + 0x1734);
  uVar3 = (ushort)((param_4 & 0xffff) << (ulong)(uVar1 & 0x1f)) | *(ushort *)(param_1 + 0x1730);
  *(ushort *)(param_1 + 0x1730) = uVar3;
  if ((int)uVar1 < 0xe) {
    *(uint *)(param_1 + 0x1734) = uVar1 + 3;
  }
  else {
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar5) = (char)uVar3;
    lVar5 = *(long *)(param_1 + 0x28);
    *(long *)(param_1 + 0x28) = lVar5 + 1;
    *(char *)(*(long *)(param_1 + 0x10) + lVar5) =
         (char)((ushort)*(undefined2 *)(param_1 + 0x1730) >> 8);
    iVar2 = *(int *)(param_1 + 0x1734);
    *(int *)(param_1 + 0x1734) = iVar2 + -0xd;
    *(short *)(param_1 + 0x1730) = (short)((int)(param_4 & 0xffff) >> (0x10U - iVar2 & 0x1f));
  }
  FUN_00109ed4(param_1);
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(byte *)(*(long *)(param_1 + 0x10) + lVar5) = (byte)param_3;
  bVar4 = (byte)(param_3 >> 8);
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(byte *)(*(long *)(param_1 + 0x10) + lVar5) = bVar4;
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(byte *)(*(long *)(param_1 + 0x10) + lVar5) = ~(byte)param_3;
  lVar5 = *(long *)(param_1 + 0x28);
  *(long *)(param_1 + 0x28) = lVar5 + 1;
  *(byte *)(*(long *)(param_1 + 0x10) + lVar5) = ~bVar4;
  memcpy((void *)(*(long *)(param_1 + 0x10) + *(long *)(param_1 + 0x28)),param_2,param_3);
  *(size_t *)(param_1 + 0x28) = *(long *)(param_1 + 0x28) + param_3;
  return;
}

