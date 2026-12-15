// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004092e0
// address: 0x4092e0
// body: available
// range: 0x4092e0-0x4093ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_004092e0(long param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  void *pvVar2;
  long lVar3;
  
  *(undefined2 *)(param_1 + 0x2a) = 9;
  *param_2 = 0x4034b50;
  uVar1 = *(undefined2 *)(param_1 + 2);
  *(char *)(param_2 + 1) = (char)uVar1;
  *(char *)((long)param_2 + 5) = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_1 + 4);
  *(char *)((long)param_2 + 6) = (char)uVar1;
  *(char *)((long)param_2 + 7) = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_1 + 6);
  *(char *)(param_2 + 2) = (char)uVar1;
  *(char *)((long)param_2 + 9) = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_1 + 8);
  *(char *)((long)param_2 + 10) = (char)uVar1;
  *(char *)((long)param_2 + 0xb) = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_1 + 10);
  *(char *)(param_2 + 3) = (char)uVar1;
  *(char *)((long)param_2 + 0xd) = (char)((ushort)uVar1 >> 8);
  FUN_00406f00((long)param_2 + 0xe,*(undefined8 *)(param_1 + 0x10));
  FUN_00406f00((long)param_2 + 0x12,*(undefined8 *)(param_1 + 0x18));
  FUN_00406f00((long)param_2 + 0x16,*(undefined8 *)(param_1 + 0x20));
  uVar1 = *(undefined2 *)(param_1 + 0x28);
  *(char *)((long)param_2 + 0x1a) = (char)uVar1;
  *(char *)((long)param_2 + 0x1b) = (char)((ushort)uVar1 >> 8);
  uVar1 = *(undefined2 *)(param_1 + 0x2a);
  *(char *)(param_2 + 7) = (char)uVar1;
  *(char *)((long)param_2 + 0x1d) = (char)((ushort)uVar1 >> 8);
  pvVar2 = memcpy((void *)((long)param_2 + 0x1e),*(void **)(param_1 + 0x48),
                  (ulong)*(ushort *)(param_1 + 0x28));
  lVar3 = (long)pvVar2 + (ulong)*(ushort *)(param_1 + 0x28);
  *(undefined4 *)((long)pvVar2 + (ulong)*(ushort *)(param_1 + 0x28)) = 0x55455;
  *(undefined1 *)(lVar3 + 4) = 1;
  FUN_00406f00(lVar3 + 5,*(undefined8 *)(param_1 + 0x50));
  return ((int)lVar3 + 9) - (int)param_2;
}

