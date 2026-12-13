// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: h265IspUpdateRoi
// address: 0x145d94
// body: available
// range: 0x145d94-0x1469ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h265IspUpdateRoi(long param_1)

{
  int param11;
  bool bVar1;
  int local_4;
  
  bVar1 = false;
  if (*(char *)(param_1 + 0x7638) == '\0') {
    for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
      if ((*(char *)(param_1 + 0x6ce8) == '\0') || (*(char *)(param_1 + 0x6ced) == '\0')) {
        if (*(int *)(param_1 + 0x6414) != 0) {
          memcpy((void *)(param_1 + (long)local_4 * 0x20 + 0x6ef8),
                 (void *)(param_1 + (long)local_4 * 0x20 + 0x6418),0x20);
        }
      }
      else {
        memcpy((void *)(param_1 + (long)local_4 * 0x20 + 0x6ef8),
               (void *)(param_1 + ((long)local_4 + 0x367) * 0x20 + 0x18),0x20);
      }
      if (*(int *)(param_1 + (long)local_4 * 0x20 + 0x6ef8) != 0) {
        bVar1 = true;
      }
    }
  }
  else if (*(int *)(param_1 + 0x5fb0) < 2) {
    *(byte *)(param_1 + 0x7629) = *(byte *)(param_1 + 0x7629) & 0xfe;
    bVar1 = false;
  }
  else {
    for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
      if ((*(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) == '\0') &&
         (*(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) == '\0')) {
        *(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6ef8) = 0;
      }
      else {
        bVar1 = true;
        *(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6ef8) = 1;
        *(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) = 0;
        param11 = ((*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) + 1) -
                  (uint)*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4)) *
                  ((*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) + 1) -
                  (uint)*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 2));
        *(int *)(param_1 + 0x7d0c) = *(int *)(param_1 + 0x7d0c) + param11;
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>: frame:%d, roi_%d[(%d,%d), (%d,%d)], mb16_num:%d\n",_BitStreamReset
                 ,"cedarc","h265IspUpdateRoi",0x395,*(int *)(param_1 + 0x7880),local_4,
                 (uint)*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4) << 4,
                 (uint)*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) << 4,
                 (uint)*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 2) << 4,
                 (uint)*(byte *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) << 4,param11);
        }
      }
    }
  }
  if (bVar1) {
    *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) | 2;
    for (local_4 = 0; local_4 < 8; local_4 = local_4 + 1) {
      if (*(int *)(param_1 + (long)local_4 * 0x20 + 0x6ef8) == 0) {
        *(undefined1 *)(param_1 + ((long)local_4 + 0x1cc0) * 4) = 0;
        *(undefined1 *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) = 0;
        *(undefined1 *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 2) = 0;
        *(undefined1 *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) = 0;
        switch(local_4) {
        case 0:
          *(byte *)(param_1 + 0x72f8) = *(byte *)(param_1 + 0x72f8) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 1;
          break;
        case 1:
          *(byte *)(param_1 + 0x72f9) = *(byte *)(param_1 + 0x72f9) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 2;
          break;
        case 2:
          *(byte *)(param_1 + 0x72fa) = *(byte *)(param_1 + 0x72fa) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 4;
          break;
        case 3:
          *(byte *)(param_1 + 0x72fb) = *(byte *)(param_1 + 0x72fb) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 8;
          break;
        case 4:
          *(byte *)(param_1 + 0x72fc) = *(byte *)(param_1 + 0x72fc) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x10;
          break;
        case 5:
          *(byte *)(param_1 + 0x72fd) = *(byte *)(param_1 + 0x72fd) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x20;
          break;
        case 6:
          *(byte *)(param_1 + 0x72fe) = *(byte *)(param_1 + 0x72fe) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x40;
          break;
        case 7:
          *(byte *)(param_1 + 0x72ff) = *(byte *)(param_1 + 0x72ff) & 0x80;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) | 0x80;
        }
      }
      else {
        if (*(char *)(param_1 + 0x7638) == '\0') {
          *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4) =
               (char)(*(int *)(param_1 + ((long)local_4 + 0x378) * 0x20 + 8) >> 4);
          *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 1) =
               (char)(*(int *)(param_1 + ((long)local_4 + 0x378) * 0x20 + 8) >> 4) +
               (char)(*(int *)(param_1 + ((long)local_4 + 0x378) * 0x20 + 0x10) >> 4) + -1;
          *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 2) =
               (char)(*(int *)(param_1 + ((long)local_4 + 0x378) * 0x20 + 0xc) >> 4);
          *(char *)(param_1 + ((long)local_4 + 0x1cc0) * 4 + 3) =
               (char)(*(int *)(param_1 + ((long)local_4 + 0x378) * 0x20 + 0xc) >> 4) +
               (char)(*(int *)(param_1 + ((long)local_4 + 0x378) * 0x20 + 0x14) >> 4) + -1;
        }
        switch(local_4) {
        case 0:
          *(byte *)(param_1 + 0x72f8) =
               *(byte *)(param_1 + 0x72f8) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72f8) =
               *(byte *)(param_1 + 0x72f8) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0xfe;
          break;
        case 1:
          *(byte *)(param_1 + 0x72f9) =
               *(byte *)(param_1 + 0x72f9) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72f9) =
               *(byte *)(param_1 + 0x72f9) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0xfd;
          break;
        case 2:
          *(byte *)(param_1 + 0x72fa) =
               *(byte *)(param_1 + 0x72fa) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72fa) =
               *(byte *)(param_1 + 0x72fa) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0xfb;
          break;
        case 3:
          *(byte *)(param_1 + 0x72fb) =
               *(byte *)(param_1 + 0x72fb) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72fb) =
               *(byte *)(param_1 + 0x72fb) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0xf7;
          break;
        case 4:
          *(byte *)(param_1 + 0x72fc) =
               *(byte *)(param_1 + 0x72fc) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72fc) =
               *(byte *)(param_1 + 0x72fc) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0xef;
          break;
        case 5:
          *(byte *)(param_1 + 0x72fd) =
               *(byte *)(param_1 + 0x72fd) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72fd) =
               *(byte *)(param_1 + 0x72fd) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0xdf;
          break;
        case 6:
          *(byte *)(param_1 + 0x72fe) =
               *(byte *)(param_1 + 0x72fe) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72fe) =
               *(byte *)(param_1 + 0x72fe) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0xbf;
          break;
        case 7:
          *(byte *)(param_1 + 0x72ff) =
               *(byte *)(param_1 + 0x72ff) & 0x7f |
               *(char *)(param_1 + (long)local_4 * 0x20 + 0x6f04) << 7;
          *(byte *)(param_1 + 0x72ff) =
               *(byte *)(param_1 + 0x72ff) & 0x80 |
               (byte)*(undefined4 *)(param_1 + (long)local_4 * 0x20 + 0x6f00) & 0x7f;
          *(byte *)(param_1 + 0xf3) = *(byte *)(param_1 + 0xf3) & 0x7f;
        }
      }
    }
  }
  else {
    *(byte *)(param_1 + 0x75f2) = *(byte *)(param_1 + 0x75f2) & 0xfd;
  }
  return;
}

