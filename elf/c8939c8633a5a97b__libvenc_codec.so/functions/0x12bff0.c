// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: h264IspUpdateRoi
// address: 0x12bff0
// body: available
// range: 0x12bff0-0x12d25b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0012c490) */
/* WARNING: Removing unreachable block (ram,0x0012c93c) */
/* WARNING: Removing unreachable block (ram,0x0012d1cc) */
/* WARNING: Removing unreachable block (ram,0x0012c944) */
/* WARNING: Removing unreachable block (ram,0x0012cf54) */
/* WARNING: Removing unreachable block (ram,0x0012cfc0) */
/* WARNING: Removing unreachable block (ram,0x0012d080) */
/* WARNING: Removing unreachable block (ram,0x0012d068) */
/* WARNING: Removing unreachable block (ram,0x0012d050) */
/* WARNING: Removing unreachable block (ram,0x0012d038) */
/* WARNING: Removing unreachable block (ram,0x0012d020) */
/* WARNING: Removing unreachable block (ram,0x0012d008) */
/* WARNING: Removing unreachable block (ram,0x0012cff0) */
/* WARNING: Removing unreachable block (ram,0x0012cfd8) */
/* WARNING: Removing unreachable block (ram,0x0012c964) */
/* WARNING: Removing unreachable block (ram,0x0012c978) */
/* WARNING: Removing unreachable block (ram,0x0012cac8) */
/* WARNING: Removing unreachable block (ram,0x0012cad4) */
/* WARNING: Removing unreachable block (ram,0x0012cec0) */
/* WARNING: Removing unreachable block (ram,0x0012ce34) */
/* WARNING: Removing unreachable block (ram,0x0012cda8) */
/* WARNING: Removing unreachable block (ram,0x0012cd1c) */
/* WARNING: Removing unreachable block (ram,0x0012cc90) */
/* WARNING: Removing unreachable block (ram,0x0012cc04) */
/* WARNING: Removing unreachable block (ram,0x0012cb78) */
/* WARNING: Removing unreachable block (ram,0x0012caec) */
/* WARNING: Removing unreachable block (ram,0x0012cf50) */
/* WARNING: Removing unreachable block (ram,0x0012d09c) */
/* WARNING: Removing unreachable block (ram,0x0012d0c4) */
/* WARNING: Removing unreachable block (ram,0x0012d1a0) */
/* WARNING: Removing unreachable block (ram,0x0012d184) */
/* WARNING: Removing unreachable block (ram,0x0012d168) */
/* WARNING: Removing unreachable block (ram,0x0012d14c) */
/* WARNING: Removing unreachable block (ram,0x0012d130) */
/* WARNING: Removing unreachable block (ram,0x0012d114) */
/* WARNING: Removing unreachable block (ram,0x0012d0f8) */
/* WARNING: Removing unreachable block (ram,0x0012d0dc) */
/* WARNING: Removing unreachable block (ram,0x0012d1c0) */
/* WARNING: Removing unreachable block (ram,0x0012d1d8) */
/* WARNING: Removing unreachable block (ram,0x0012c4b8) */
/* WARNING: Removing unreachable block (ram,0x0012c904) */
/* WARNING: Removing unreachable block (ram,0x0012c4c0) */
/* WARNING: Removing unreachable block (ram,0x0012c75c) */
/* WARNING: Removing unreachable block (ram,0x0012c7c8) */
/* WARNING: Removing unreachable block (ram,0x0012c828) */
/* WARNING: Removing unreachable block (ram,0x0012c810) */
/* WARNING: Removing unreachable block (ram,0x0012c7f8) */
/* WARNING: Removing unreachable block (ram,0x0012c7e0) */
/* WARNING: Removing unreachable block (ram,0x0012c4e0) */
/* WARNING: Removing unreachable block (ram,0x0012c63c) */
/* WARNING: Removing unreachable block (ram,0x0012c714) */
/* WARNING: Removing unreachable block (ram,0x0012c6d4) */
/* WARNING: Removing unreachable block (ram,0x0012c694) */
/* WARNING: Removing unreachable block (ram,0x0012c654) */
/* WARNING: Removing unreachable block (ram,0x0012c758) */
/* WARNING: Removing unreachable block (ram,0x0012c844) */
/* WARNING: Removing unreachable block (ram,0x0012c86c) */
/* WARNING: Removing unreachable block (ram,0x0012c8d8) */
/* WARNING: Removing unreachable block (ram,0x0012c8bc) */
/* WARNING: Removing unreachable block (ram,0x0012c8a0) */
/* WARNING: Removing unreachable block (ram,0x0012c884) */
/* WARNING: Removing unreachable block (ram,0x0012c8f8) */
/* WARNING: Removing unreachable block (ram,0x0012c910) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h264IspUpdateRoi(uint *param_1)

{
  int param11;
  long lVar1;
  int local_4;
  
  lVar1 = *(long *)(param_1 + 4);
  if ((char)param_1[0x686] == '\0') {
    for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
      if (((char)param_1[0x63f] == '\0') || (*(char *)((long)param_1 + 0x1901) == '\0')) {
        if (param_1[0x5bd] != 0) {
          memcpy(param_1 + ((long)local_4 + 0x85) * 8 + 2,param_1 + (long)local_4 * 8 + 0x5be,0x20);
        }
      }
      else {
        memcpy(param_1 + ((long)local_4 + 0x85) * 8 + 2,param_1 + ((long)local_4 + 200) * 8 + 3,0x20
              );
      }
    }
  }
  else if ((int)param_1[0xf7] < 2) {
    *(byte *)((long)param_1 + 0xff9) = *(byte *)((long)param_1 + 0xff9) & 0xfe;
  }
  else {
    for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
      if ((*(char *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 9) == '\0') &&
         (*(char *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 0xb) == '\0')) {
        param_1[((long)local_4 + 0x85) * 8 + 2] = 0;
      }
      else {
        param_1[((long)local_4 + 0x85) * 8 + 2] = 1;
        param_1[((long)local_4 + 0x85) * 8 + 4] = 0;
        param11 = ((*(byte *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 9) + 1) -
                  (uint)(byte)param_1[(long)local_4 + 0x40a]) *
                  ((*(byte *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 0xb) + 1) -
                  (uint)*(byte *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 10));
        param_1[0x6c5] = param_1[0x6c5] + param11;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: frame:%d, roi_%d[(%d,%d), (%d,%d)], mb16_num:%d\n",_BitStreamReset
                 ,"cedarc","h264IspUpdateRoi",0xc8e,param_1[0xf8],local_4,
                 (uint)(byte)param_1[(long)local_4 + 0x40a] << 4,
                 (uint)*(byte *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 9) << 4,
                 (uint)*(byte *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 10) << 4,
                 (uint)*(byte *)((long)param_1 + ((long)local_4 + 0x408) * 4 + 0xb) << 4,param11);
        }
      }
    }
  }
  *(byte *)((long)param_1 + 0xfe2) = *(byte *)((long)param_1 + 0xfe2) & 0xfd;
  if (0x2100f < *param_1) {
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 1;
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 2;
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 4;
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 8;
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 0x10;
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 0x20;
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 0x40;
    *(byte *)((long)param_1 + 0x1013) = *(byte *)((long)param_1 + 0x1013) | 0x80;
    *(uint *)(lVar1 + 0x70) = param_1[0x404];
  }
  return;
}

