// 功能：功能未能确认；可见对 munmap、mmap64 的调用。
// rea decompile_all
// name: FUN_00106e94
// address: 0x106e94
// body: available
// range: 0x106e94-0x10709f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52c929a97b208279f52ebb4bd97d46a770307071fa6605388ae007871981c9fd
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00106e94(long param_1)

{
  long lVar1;
  ushort uVar2;
  uint uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  
  if ((*(short *)(param_1 + 0x32) == 7) ||
     (pvVar4 = *(void **)(param_1 + 0x38), pvVar4 == (void *)0x0)) {
    *(long *)(param_1 + 0x48) = param_1 + 600;
    *(void **)(param_1 + 0x38) = (void *)(param_1 + 0x58);
    *(long *)(param_1 + 0x50) = param_1 + 0x1c658;
    *(undefined2 *)(param_1 + 0x32) = 7;
  }
  else {
    if (pvVar4 != (void *)(param_1 + 0x58)) {
      uVar3 = 1 << (ulong)(*(ushort *)(param_1 + 0x34) + 1 & 0x1f);
      munmap(pvVar4,-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1);
    }
    pvVar4 = *(void **)(param_1 + 0x48);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)(param_1 + 600))) {
      munmap(pvVar4,(long)(1 << (ulong)(*(ushort *)(param_1 + 0x34) & 0x1f)) * 0x388);
    }
    pvVar4 = *(void **)(param_1 + 0x50);
    if ((pvVar4 != (void *)0x0) && (pvVar4 != (void *)(param_1 + 0x1c658))) {
      uVar3 = 1 << (ulong)(*(ushort *)(param_1 + 0x34) & 0x1f);
      munmap(pvVar4,-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4);
    }
    uVar3 = 1 << (ulong)(*(ushort *)(param_1 + 0x32) + 1 & 0x1f);
    pvVar4 = mmap64((void *)0x0,-(ulong)(uVar3 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar3 << 1,3,
                    0x22,-1,0);
    if (pvVar4 == (void *)0xffffffffffffffff) {
      pvVar4 = (void *)0x0;
    }
    *(void **)(param_1 + 0x38) = pvVar4;
    pvVar4 = mmap64((void *)0x0,(long)(1 << (ulong)(*(ushort *)(param_1 + 0x32) & 0x1f)) * 0x388,3,
                    0x22,-1,0);
    if (pvVar4 == (void *)0xffffffffffffffff) {
      pvVar4 = (void *)0x0;
    }
    *(void **)(param_1 + 0x48) = pvVar4;
    uVar3 = 1 << (ulong)(*(ushort *)(param_1 + 0x32) & 0x1f);
    pvVar4 = mmap64((void *)0x0,-(ulong)(uVar3 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar3 << 4,3,
                    0x22,-1,0);
    if (pvVar4 == (void *)0xffffffffffffffff) {
      pvVar4 = (void *)0x0;
    }
    *(void **)(param_1 + 0x50) = pvVar4;
    if (((*(long *)(param_1 + 0x38) == 0) || (*(long *)(param_1 + 0x48) == 0)) ||
       (pvVar4 == (void *)0x0)) {
      return 0xfffffffe;
    }
    *(undefined2 *)(param_1 + 0x34) = *(undefined2 *)(param_1 + 0x32);
  }
  uVar2 = *(ushort *)(param_1 + 0x32);
  *(undefined2 *)(param_1 + 0x30) = 0;
  for (lVar5 = 0; (int)lVar5 < 1 << (ulong)(uVar2 & 0x1f); lVar5 = lVar5 + 1) {
    lVar6 = *(long *)(param_1 + 0x50);
    lVar1 = lVar6 + lVar5 * 0x10;
    *(undefined2 *)(lVar1 + 8) = 0xffff;
    *(undefined8 *)(lVar6 + lVar5 * 0x10) = 0;
    *(byte *)(lVar1 + 0xc) = *(byte *)(lVar1 + 0xc) & 0xfe;
  }
  for (lVar5 = 0; (int)lVar5 < 1 << (ulong)(*(ushort *)(param_1 + 0x32) + 1 & 0x1f);
      lVar5 = lVar5 + 1) {
    *(undefined2 *)(*(long *)(param_1 + 0x38) + lVar5 * 2) = 0xffff;
  }
  return 0;
}

