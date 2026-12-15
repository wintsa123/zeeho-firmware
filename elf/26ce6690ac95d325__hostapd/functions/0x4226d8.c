// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_004226d8
// address: 0x4226d8
// body: available
// range: 0x4226d8-0x4227f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: db07ca75c5245fef133f1932fa6e3a3f8f3f36ed553c6fc9c46cbbacfde0aecb
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_004226d8(long param_1,undefined1 *param_2)

{
  int iVar1;
  byte bVar2;
  undefined1 uVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  undefined1 *__dest;
  uint uVar7;
  long lVar8;
  
  lVar4 = *(long *)(param_1 + 0x10);
  __dest = param_2;
  if (((*(int *)(lVar4 + 0x424) != 0) && (*(long *)(lVar4 + 0x450) != 0)) &&
     (*(int *)(lVar4 + 0x448) != 0)) {
    *param_2 = 0x6f;
    uVar7 = *(uint *)(*(long *)(param_1 + 0x10) + 0x448);
    if (uVar7 < 0x103) {
      iVar1 = 0;
      if (2 < uVar7 && uVar7 - 3 != 0) {
        iVar1 = uVar7 - 3;
      }
      uVar3 = (undefined1)iVar1;
    }
    else {
      uVar3 = 0xff;
    }
    param_2[2] = uVar3;
    bVar2 = **(byte **)(*(long *)(param_1 + 0x10) + 0x450);
    param_2[3] = bVar2;
    if (1 < *(uint *)(*(long *)(param_1 + 0x10) + 0x448)) {
      param_2[3] = bVar2 | *(char *)(*(long *)(*(long *)(param_1 + 0x10) + 0x450) + 0x10) << 4;
    }
    __dest = param_2 + 4;
    lVar4 = 0;
    uVar7 = *(uint *)(*(long *)(param_1 + 0x10) + 0x448);
    if (3 < uVar7) {
      uVar7 = 3;
    }
    for (; (uint)lVar4 < uVar7; lVar4 = lVar4 + 1) {
      lVar8 = lVar4 * 0x10;
      lVar5 = *(long *)(*(long *)(param_1 + 0x10) + 0x450);
      pvVar6 = memcpy(__dest,(void *)(lVar5 + lVar8 + 1),(ulong)*(byte *)(lVar5 + lVar8));
      __dest = (undefined1 *)
               ((long)pvVar6 +
               (ulong)*(byte *)(*(long *)(*(long *)(param_1 + 0x10) + 0x450) + lVar8));
    }
    param_2[1] = ((char)__dest - ((char)param_2 + '\x01')) + -1;
  }
  return __dest;
}

