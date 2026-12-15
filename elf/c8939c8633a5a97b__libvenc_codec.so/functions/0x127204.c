// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1f60 处的操作。
// rea decompile_all
// name: flm_flag_advanced_ref
// address: 0x127204
// body: available
// range: 0x127204-0x127913 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void flm_flag_advanced_ref(long param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  int local_4;
  
  bVar3 = false;
  bVar4 = false;
  if (*(int *)(param_1 + 0x3dc) == 0) {
    *(undefined4 *)(param_1 + 0x1f60) = 0;
    *(undefined4 *)(param_1 + 0x1f64) = 0;
    *(undefined1 *)(param_1 + 0x1f6c) = 0;
    *(undefined1 *)(param_1 + 0x1f6d) = 0;
    *(int *)(param_1 + 0x1f68) = *(int *)(param_1 + 0x1f48) + *(int *)(param_1 + 0x1f4c);
    if (*(int *)(param_1 + 0x1684) == 0) {
      for (local_4 = 0; local_4 < *(int *)(param_1 + 0x11d4); local_4 = local_4 + 1) {
        if ((*(uint *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) & 1) == 0) {
          *(undefined4 *)(param_1 + ((long)local_4 + 0x498) * 4 + 4) = 0;
          *(undefined4 *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) =
               *(undefined4 *)(param_1 + ((long)local_4 + 0x498) * 4 + 4);
        }
        else {
          *(int *)(param_1 + 0x1288) = local_4;
          *(undefined4 *)(param_1 + 0x130c) = *(undefined4 *)(param_1 + 0x1288);
        }
      }
      for (local_4 = 0; local_4 < *(int *)(param_1 + 0x11d4); local_4 = local_4 + 1) {
        if (*(int *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) == 0) {
          *(int *)(param_1 + 0x128c) = local_4;
          *(undefined4 *)(param_1 + 0x1310) = *(undefined4 *)(param_1 + 0x128c);
          *(undefined4 *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) = 1;
          *(uint *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) =
               *(uint *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) | 2;
          *(undefined4 *)(param_1 + ((long)local_4 + 0x498) * 4 + 4) =
               *(undefined4 *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8);
          break;
        }
      }
      uVar1 = *(uint *)(param_1 + 0x130c);
      uVar2 = *(uint *)(param_1 + 0x130c);
      *(undefined4 *)(param_1 + ((ulong)uVar2 + 0x498) * 4 + 4) = 0;
      *(undefined4 *)(param_1 + ((ulong)uVar1 + 0x4b8) * 4 + 8) =
           *(undefined4 *)(param_1 + ((ulong)uVar2 + 0x498) * 4 + 4);
      *(undefined4 *)(param_1 + 0x12fc) = *(undefined4 *)(param_1 + 0x130c);
      *(undefined4 *)(param_1 + 0x1278) = *(undefined4 *)(param_1 + 0x12fc);
      *(undefined4 *)(param_1 + 0x1300) = *(undefined4 *)(param_1 + 0x1310);
      *(undefined4 *)(param_1 + 0x127c) = *(undefined4 *)(param_1 + 0x1300);
    }
    else {
      memset((void *)(param_1 + 0x1264),0,0x2c);
      memset((void *)(param_1 + 0x12e8),0,0x2c);
      *(undefined4 *)(param_1 + 0x128c) = 0;
      *(undefined4 *)(param_1 + 0x1310) = *(undefined4 *)(param_1 + 0x128c);
      *(undefined4 *)(param_1 + 0x1264) = 1;
      *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x1264);
      *(uint *)(param_1 + 0x1264) = *(uint *)(param_1 + 0x1264) | 2;
      *(undefined4 *)(param_1 + 0x12e8) = *(undefined4 *)(param_1 + 0x1264);
    }
  }
  else {
    uVar1 = *(int *)(param_1 + 0x1f4c) + *(int *)(param_1 + 0x1f48);
    uVar2 = 0;
    if (uVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 0x3dc) / uVar1;
    }
    if (*(uint *)(param_1 + 0x3dc) == uVar2 * uVar1) {
      *(int *)(param_1 + 0x1f60) = *(int *)(param_1 + 0x1f60) + 1;
      *(undefined1 *)(param_1 + 0x1f6c) = 1;
      *(undefined1 *)(param_1 + 0x1f6d) = 0;
      if (*(uint *)(param_1 + 0x1f48) < *(uint *)(param_1 + 0x1f60)) {
        *(undefined4 *)(param_1 + 0x1f60) = 1;
      }
    }
    else {
      *(int *)(param_1 + 0x1f64) = *(int *)(param_1 + 0x1f64) + 1;
      *(undefined1 *)(param_1 + 0x1f6d) = 1;
      *(undefined1 *)(param_1 + 0x1f6c) = 0;
      if (*(uint *)(param_1 + 0x1f4c) < *(uint *)(param_1 + 0x1f64)) {
        *(undefined4 *)(param_1 + 0x1f64) = 1;
      }
    }
    for (local_4 = 0; local_4 < *(int *)(param_1 + 0x11d4); local_4 = local_4 + 1) {
      if (*(char *)(param_1 + 0x1f6d) == '\0') {
        if (((*(char *)(param_1 + 0x1f6c) != '\0') && (!bVar3)) &&
           ((*(uint *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) & 2) != 0)) {
          *(int *)(param_1 + 0x1288) = local_4;
          *(undefined4 *)(param_1 + 0x130c) = *(undefined4 *)(param_1 + 0x1288);
          bVar3 = true;
        }
      }
      else if ((!bVar3) && ((*(uint *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) & 1) != 0)) {
        *(int *)(param_1 + 0x1288) = local_4;
        *(undefined4 *)(param_1 + 0x130c) = *(undefined4 *)(param_1 + 0x1288);
        bVar3 = true;
      }
      if ((!bVar4) && (*(int *)(param_1 + ((long)local_4 + 0x4b8) * 4 + 8) == 0)) {
        *(int *)(param_1 + 0x128c) = local_4;
        *(undefined4 *)(param_1 + 0x1310) = *(undefined4 *)(param_1 + 0x128c);
        bVar4 = true;
      }
    }
    if (((*(int *)(param_1 + 0x3dc) == 1) || (*(char *)(param_1 + 0x1f6c) != '\0')) ||
       ((*(char *)(param_1 + 0x1f6d) != '\0' &&
        (((*(int *)(param_1 + 0x1f64) == 1 && (*(char *)(param_1 + 0x1f50) != '\0')) &&
         (*(int *)(param_1 + 0x1f60) == *(int *)(param_1 + 0x1f48))))))) {
      *(undefined4 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x130c) + 0x4b8) * 4 + 8) = 2;
    }
    else {
      *(undefined4 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x130c) + 0x4b8) * 4 + 8) = 0;
    }
    *(undefined4 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x1310) + 0x4b8) * 4 + 8) = 1;
    if (((*(int *)(param_1 + 0x3dc) != *(int *)(param_1 + 0xf70) + -1) &&
        (*(char *)(param_1 + 0x1f6d) != '\0')) &&
       (*(int *)(param_1 + 0x1f64) == *(int *)(param_1 + 0x1f4c))) {
      *(undefined4 *)(param_1 + ((ulong)*(uint *)(param_1 + 0x1310) + 0x4b8) * 4 + 8) = 0;
    }
    *(undefined4 *)(param_1 + 0x12fc) = *(undefined4 *)(param_1 + 0x130c);
    *(undefined4 *)(param_1 + 0x1278) = *(undefined4 *)(param_1 + 0x12fc);
    *(undefined4 *)(param_1 + 0x1300) = *(undefined4 *)(param_1 + 0x1310);
    *(undefined4 *)(param_1 + 0x127c) = *(undefined4 *)(param_1 + 0x1300);
  }
  return;
}

