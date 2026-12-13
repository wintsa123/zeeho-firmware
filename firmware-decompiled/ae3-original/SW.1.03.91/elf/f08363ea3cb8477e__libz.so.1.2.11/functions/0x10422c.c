// 功能：功能未能确认；可见对 deflateResetKeep 的调用。
// rea decompile_all
// name: deflateReset
// address: 0x10422c
// body: available
// range: 0x10422c-0x1042d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d9465669c36e24316e5b7fa5953bba36ebbca91a15073d456dd774501b931e22
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int deflateReset(long param_1)

{
  ushort uVar1;
  int iVar2;
  void *__s;
  long lVar3;
  size_t __n;
  long lVar4;
  
  iVar2 = deflateResetKeep();
  if (iVar2 == 0) {
    lVar4 = *(long *)(param_1 + 0x38);
    *(ulong *)(lVar4 + 0x68) = (ulong)*(uint *)(lVar4 + 0x50) << 1;
    __n = (ulong)(*(int *)(lVar4 + 0x84) - 1) * 2;
    __s = *(void **)(lVar4 + 0x78);
    *(undefined2 *)((long)__s + __n) = 0;
    memset(__s,0,__n);
    *(undefined4 *)(lVar4 + 0x80) = 0;
    *(undefined8 *)(lVar4 + 0x98) = 0;
    lVar3 = (long)*(int *)(lVar4 + 0xc4) * 0x10;
    *(undefined8 *)(lVar4 + 0xa8) = 0;
    *(undefined4 *)(lVar4 + 0x172c) = 0;
    *(uint *)(lVar4 + 0xcc) = (uint)*(ushort *)(&DAT_00120c78 + lVar3);
    *(uint *)(lVar4 + 0xd0) = (uint)*(ushort *)(&DAT_00120c7c + lVar3);
    uVar1 = *(ushort *)(&DAT_00120c7a + lVar3);
    *(uint *)(lVar4 + 0xbc) = (uint)*(ushort *)(&DAT_00120c7e + lVar3);
    *(undefined8 *)(lVar4 + 0xb4) = 0x200000000;
    *(undefined4 *)(lVar4 + 0xa0) = 2;
    *(uint *)(lVar4 + 0xc0) = (uint)uVar1;
  }
  return iVar2;
}

