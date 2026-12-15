// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: pixman_f_transform_invert
// address: 0x13b404
// body: available
// range: 0x13b404-0x13b53f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 82789753a54fa9577bb4d109357ec1c33344d63e93941ef4dc0ec9685be01dc3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 pixman_f_transform_invert(void *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  double dVar7;
  double dVar8;
  undefined1 local_48 [72];
  
  dVar8 = 0.0;
  lVar3 = 0;
  do {
    lVar5 = param_2 + (long)(int)(&DAT_00144b08)[lVar3] * 0x18;
    lVar4 = param_2 + (long)(int)(&DAT_00144b14)[lVar3] * 0x18;
    dVar7 = (*(double *)(lVar5 + 0x10) * *(double *)(lVar4 + 8) -
            *(double *)(lVar5 + 8) * *(double *)(lVar4 + 0x10)) *
            *(double *)(param_2 + lVar3 * 0x18);
    if (lVar3 == 1) {
      dVar7 = -dVar7;
    }
    lVar3 = lVar3 + 1;
    dVar8 = dVar8 + dVar7;
  } while (lVar3 != 3);
  if (dVar8 == 0.0) {
    return 0;
  }
  lVar3 = 0;
  puVar6 = local_48;
  do {
    lVar4 = 0;
    iVar1 = (&DAT_00144b14)[lVar3];
    iVar2 = (&DAT_00144b08)[lVar3];
    do {
      dVar7 = *(double *)(param_2 + ((long)(int)(&DAT_00144b08)[lVar4] * 3 + (long)iVar2) * 8) *
              *(double *)(param_2 + ((long)(int)(&DAT_00144b14)[lVar4] * 3 + (long)iVar1) * 8) -
              *(double *)(param_2 + ((long)(int)(&DAT_00144b08)[lVar4] * 3 + (long)iVar1) * 8) *
              *(double *)(param_2 + ((long)(int)(&DAT_00144b14)[lVar4] * 3 + (long)iVar2) * 8);
      if (((int)lVar3 + (int)lVar4 & 1U) != 0) {
        dVar7 = -dVar7;
      }
      *(double *)(puVar6 + lVar4 * 8) = dVar7 * (1.0 / dVar8);
      lVar4 = lVar4 + 1;
    } while (lVar4 != 3);
    lVar3 = lVar3 + 1;
    puVar6 = puVar6 + 0x18;
  } while (lVar3 != 3);
  memcpy(param_1,local_48,0x48);
  return 1;
}

