// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_003dea10
// address: 0x3dea10
// body: available
// range: 0x3dea10-0x3deb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003dea10(long param_1,long *param_2,ushort param_3,char param_4)

{
  undefined8 *__dest;
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar2 = *(uint *)(*param_2 + 0x20) >> 1 & 1;
  __dest = (undefined8 *)FUN_003de8c4(param_1,param_3,uVar2);
  uVar4 = *__dest;
  uVar3 = __dest[1];
  memcpy(__dest,(void *)*param_2,0xf8);
  *__dest = uVar4;
  __dest[1] = uVar3;
  __dest[0x1e] = __dest + 0x1f;
  *(ushort *)(__dest + 0x1d) = param_3;
  lVar1 = *param_2;
  if ((param_4 != '\0') && (*(ushort *)(lVar1 + 0xe8) <= param_3)) {
    memcpy(__dest + 0x1f,*(void **)(lVar1 + 0xf0),(ulong)*(ushort *)(lVar1 + 0xe8));
    lVar1 = *param_2;
  }
  *(undefined8 *)(lVar1 + 0xe0) = 0;
  *(undefined2 *)(lVar1 + 0xde) = 0;
  lVar1 = *(long *)(param_1 + 0x18);
  *(undefined8 *)(*param_2 + 0xd0) = 0;
  if (lVar1 == *param_2) {
    FUN_003de9bc(param_1,lVar1,uVar2);
    *(undefined8 **)(param_1 + 0x18) = __dest;
    *param_2 = (long)__dest;
    return;
  }
  FUN_003de9bc(param_1,*param_2,uVar2);
  *param_2 = (long)__dest;
  return;
}

