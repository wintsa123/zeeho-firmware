// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x38 处的操作。
// rea decompile_all
// name: H264SetIspInfo
// address: 0x11c1a0
// body: available
// range: 0x11c1a0-0x11ca67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 H264SetIspInfo(undefined4 *param_1,long param_2)

{
  int iVar1;
  
  if ((param_1[0x5a0] == 1) || (param_1[0xf6] != 0)) {
    *(undefined4 *)(param_2 + 0x38) = 0;
  }
  if ((*(int *)(param_2 + 0x38) == 0) ||
     ((param_1[0x3b9] == *(int *)(param_2 + 0x44) && (param_1[0x3ba] == *(int *)(param_2 + 0x48)))))
  {
    if ((param_1[0x4e] == 0) && (param_1[0xf8] == 0)) {
      if (param_1[0x3e2] == 0) {
        if (param_1[0x3cd] != param_1[0x3cf]) {
          param_1[0x3cd] = param_1[0x3cd] + -1;
        }
      }
      else if (((param_1[0x3e2] == 0xb4) || (param_1[0x3e2] == 0x5a)) || (param_1[0x3e2] == 0x10e))
      {
        param_1[0x3cd] = param_1[0x3cd] + -1;
      }
    }
    iVar1 = param_1[0xf6];
    if (iVar1 == 1) {
      param_1[0x13] = param_1[0x3cc];
      param_1[0x14] = (uint)param_1[0x3cd] >> 1;
      *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x20);
      *(ulong *)(param_1 + 0x20) =
           *(long *)(param_2 + 0x20) + (ulong)((uint)(param_1[0x3db] * param_1[0x3ba]) >> 2);
    }
    else if (iVar1 == 2) {
      param_1[0x13] = param_1[0x3cc];
      param_1[0x14] = (uint)param_1[0x3cd] >> 1;
      *(long *)(param_1 + 0x1c) = *(long *)(param_2 + 0x18) + (long)(int)param_1[0x3db];
      *(long *)(param_1 + 0x1e) = *(long *)(param_2 + 0x20) + (long)(int)param_1[0x3db];
      *(ulong *)(param_1 + 0x20) =
           *(long *)(param_2 + 0x20) +
           (long)(int)param_1[0x3db] + (ulong)((uint)(param_1[0x3db] * param_1[0x3ba]) >> 2);
    }
    else if (iVar1 == 0) {
      param_1[0x13] = param_1[0x3cc];
      param_1[0x14] = param_1[0x3cd];
      *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x20);
      *(ulong *)(param_1 + 0x20) =
           *(long *)(param_2 + 0x20) + (ulong)((uint)(param_1[0x3db] * param_1[0x3ba]) >> 2);
    }
    param_1[0x2a] = param_1[0xf6];
  }
  else {
    if (((((int)param_1[0x3b9] < *(int *)(param_2 + 0x3c) + *(int *)(param_2 + 0x44)) ||
         ((int)param_1[0x3ba] < *(int *)(param_2 + 0x40) + *(int *)(param_2 + 0x48))) ||
        ((*(int *)(param_2 + 0x44) < 0x20 ||
         ((*(int *)(param_2 + 0x48) < 0x20 || ((int)param_1[0x3b9] < *(int *)(param_2 + 0x3c)))))))
       || ((int)param_1[0x3ba] < *(int *)(param_2 + 0x40))) {
      if (_GLOBAL_LOG_LEVEL < 7) {
        printf("%s: %s <%s:%u>: \x1b[40;31mcrop param error! crop_start=[%d,%d],crop_size=[%d,%d],src_sizet=[%d,%d]\n\x1b[0m\n"
               ,CONCAT44(uRam000000000017c0f4,_GLOBAL_LOG_LEVEL),"cedarc","H264SetIspInfo",0x5c5,
               (ulong)*(uint *)(param_2 + 0x3c),(ulong)*(uint *)(param_2 + 0x40),
               (ulong)*(uint *)(param_2 + 0x44),*(undefined4 *)(param_2 + 0x48),param_1[0x3b9],
               param_1[0x3ba]);
      }
      return 0xffffffff;
    }
    param_1[0x51] = *(undefined4 *)(param_2 + 0x3c);
    param_1[0x52] = *(undefined4 *)(param_2 + 0x40);
    param_1[0x53] = *(uint *)(param_2 + 0x44) & 0xfffffff0;
    param_1[0x54] = *(uint *)(param_2 + 0x48) & 0xfffffff0;
    param_1[0x26] = param_1[0x51] & 0xf;
    param_1[0x27] = param_1[0x52] & 0xf;
    if ((int)param_1[0x3b9] < (int)(param_1[0x51] + param_1[0x53])) {
      param_1[0x53] = *(uint *)(param_2 + 0x44) & 0xfffffff0;
    }
    if ((int)param_1[0x3ba] < (int)(param_1[0x52] + param_1[0x54])) {
      param_1[0x54] = *(uint *)(param_2 + 0x48) & 0xfffffff0;
    }
    param_1[0x13] = (int)param_1[0x53] >> 4;
    param_1[0x14] = (int)param_1[0x54] >> 4;
    *(long *)(param_1 + 0x1c) =
         *(long *)(param_2 + 0x18) +
         (long)(int)((param_1[0x52] & 0xfffffff0) * param_1[0x3db]) +
         (long)(int)(param_1[0x51] & 0xfffffff0);
    *(long *)(param_1 + 0x1e) =
         *(long *)(param_2 + 0x20) +
         (long)((int)((param_1[0x52] & 0xfffffff0) * param_1[0x3db]) / 2) +
         (long)(int)(param_1[0x51] & 0xfffffff0);
    *(ulong *)(param_1 + 0x20) =
         *(long *)(param_2 + 0x20) +
         (ulong)((uint)(param_1[0x3db] * param_1[0x3ba]) >> 2) +
         (long)((int)((param_1[0x52] & 0xfffffff0) * param_1[0x3db]) / 2) +
         (long)(int)(param_1[0x51] & 0xfffffff0);
  }
  iVar1 = param_1[0xf6];
  if (iVar1 == 0) {
    param_1[0x15] = param_1[0x3ce];
    param_1[0x16] = param_1[0x3cf];
    param_1[0x17] = (int)param_1[0x3db] >> 4;
  }
  else if ((-1 < iVar1) && (iVar1 < 3)) {
    param_1[0x15] = param_1[0x3ce];
    param_1[0x16] = (uint)param_1[0x3cf] >> 1;
    param_1[0x17] = ((int)param_1[0x3db] >> 4) << 1;
  }
  param_1[0x18] = param_1[0x55];
  param_1[0x12] = (uint)param_1[0x3e2] / 0x5a;
  param_1[0x28] = param_1[0x56];
  param_1[0x29] = param_1[0x57];
  if (param_1[0x5a0] == 1) {
    param_1[0x1a] = 0x10;
    param_1[0x13] = param_1[0x3ce];
    param_1[0x14] = param_1[0x3cf];
    param_1[0x15] = param_1[0x3ce];
    param_1[0x16] = param_1[0x3cf];
    param_1[0x17] = param_1[0x3ce];
    param_1[0x12] = 0;
    param_1[0x28] = 0;
    param_1[0x29] = 0;
  }
  else if (*(char *)(param_2 + 0x160) == '\0') {
    param_1[0x1a] = param_1[0x3be];
  }
  else {
    param_1[0x1a] = *(undefined4 *)(param_2 + 0x164);
  }
  param_1[0x2b] = *param_1;
  *(undefined1 *)((long)param_1 + 0x119) = *(undefined1 *)(param_1 + 0x3d8);
  if (param_1[0x3d6] != 0) {
    param_1[0x18] = 1;
    param_1[0x19] = param_1[0x3d6];
    *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_1 + 0x590);
    *(undefined8 *)(param_1 + 0x24) = *(undefined8 *)(param_1 + 0x594);
  }
  return 0;
}

