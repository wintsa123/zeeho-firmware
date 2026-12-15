// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: h265UpdateParaReg
// address: 0x1452a8
// body: available
// range: 0x1452a8-0x145c7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: f32e23e59658910e612abc4b2c059c3912f86d4aa73f41cc597fa4f298ee5c28
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint h265UpdateParaReg(long param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
  uint uVar7;
  uint local_c;
  undefined2 local_8;
  uint local_4;
  
  iVar2 = *(int *)(param_1 + 0x10c);
  lVar1 = param_1 + 0x118;
  if (*(int *)(param_1 + 0x6e38) != 2) {
    if ((*(int *)(lVar1 + (long)iVar2 * 0x7c) == 2) ||
       (*(int *)(lVar1 + (long)iVar2 * 0x7c) == 0x12)) {
      *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xef;
      *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xf3;
      *(uint *)(param_1 + 0xe8) =
           *(uint *)(param_1 + 0xe8) & 0xfffc0000 | *(uint *)(param_1 + 0x98) & 0x3ffff;
      *(short *)(param_1 + 0xec) = (short)*(undefined4 *)(param_1 + 0x9c);
      *(uint *)(param_1 + 0xf0) =
           *(uint *)(param_1 + 0xf0) & 0xfffc0000 | *(uint *)(param_1 + 0xa0) & 0x3ffff;
    }
    else {
      *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) | 0x10;
      *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xf3;
      *(uint *)(param_1 + 0xe8) =
           *(uint *)(param_1 + 0xe8) & 0xfffc0000 | *(uint *)(param_1 + 0xa4) & 0x3ffff;
      *(short *)(param_1 + 0xec) = (short)*(undefined4 *)(param_1 + 0xa8);
      *(uint *)(param_1 + 0xf0) =
           *(uint *)(param_1 + 0xf0) & 0xfffc0000 | *(uint *)(param_1 + 0xac) & 0x3ffff;
    }
    goto LAB_00145640;
  }
  if (*(int *)(param_1 + 0x7880) == 0) {
    *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_1 + 0x98);
    *(undefined4 *)(param_1 + 0xb4) = *(undefined4 *)(param_1 + 0x9c);
    *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0xa0);
  }
  else if (*(int *)(param_1 + 0x7880) == 1) {
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + 0xa4);
    *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xa8);
    *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_1 + 0xac);
  }
  if (*(int *)(param_1 + 0x5fb0) == 0) {
    *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) & 0xef;
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xf3;
    local_4 = *(uint *)(param_1 + 0xb0);
    local_8 = (undefined2)*(undefined4 *)(param_1 + 0xb4);
    local_c = *(uint *)(param_1 + 0xb8);
  }
  else if (*(int *)(param_1 + 0x5fb0) == 1) {
LAB_0014543c:
    *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) | 0x10;
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xf3;
    local_4 = *(uint *)(param_1 + 0xbc);
    local_8 = (undefined2)*(undefined4 *)(param_1 + 0xc0);
    local_c = *(uint *)(param_1 + 0xc4);
  }
  else {
    if ((*(int *)(param_1 + 0x7d34) == 5) || (*(int *)(param_1 + 0x7d34) == 6)) {
      iVar3 = *(int *)(param_1 + 0x77ac);
      iVar4 = 0;
      if (iVar3 != 0) {
        iVar4 = *(int *)(param_1 + 0x5fb0) / iVar3;
      }
      if (*(int *)(param_1 + 0x5fb0) == iVar4 * iVar3) goto LAB_0014543c;
    }
    *(byte *)(param_1 + 0xe0) = *(byte *)(param_1 + 0xe0) | 0x10;
    *(byte *)(param_1 + 0xe1) = *(byte *)(param_1 + 0xe1) & 0xf3;
    local_4 = *(uint *)(param_1 + 0xa4);
    local_8 = (undefined2)*(undefined4 *)(param_1 + 0xa8);
    local_c = *(uint *)(param_1 + 0xac);
  }
  *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) & 0xfffc0000 | local_4 & 0x3ffff;
  *(undefined2 *)(param_1 + 0xec) = local_8;
  *(uint *)(param_1 + 0xf0) = *(uint *)(param_1 + 0xf0) & 0xfffc0000 | local_c & 0x3ffff;
LAB_00145640:
  if (_GLOBAL_LOG_LEVEL < 3) {
    printf("%s: %s <%s:%u>: lambda:%d, lambda_sqrt:%d, lambda_c:%d\n",_BitStreamReset,"cedarc",
           "h265UpdateParaReg",0x2e0,*(uint *)(param_1 + 0xe8) & 0x3ffff,
           (uint)*(ushort *)(param_1 + 0xec),*(uint *)(param_1 + 0xf0) & 0x3ffff);
  }
  *(byte *)(param_1 + 0xe2) =
       *(byte *)(param_1 + 0xe2) & 0xf0 |
       (byte)*(undefined4 *)(lVar1 + (long)iVar2 * 0x7c + 0xc) & 0xf;
  *(byte *)(param_1 + 0xe2) =
       *(byte *)(param_1 + 0xe2) & 0xf |
       (char)*(undefined4 *)(lVar1 + (long)iVar2 * 0x7c + 0x10) << 4;
  *(byte *)(param_1 + 0xe0) =
       *(byte *)(param_1 + 0xe0) & 0x80 |
       *(byte *)(param_1 + 0xe0) & 0x3f | (*(byte *)(param_1 + 200) & 1) << 6;
  *(byte *)(param_1 + 0xe0) =
       *(byte *)(param_1 + 0xe0) & 0x7f | (*(char *)(param_1 + 0x7388) == '\0') << 7;
  *(byte *)(param_1 + 0xe4) =
       *(byte *)(param_1 + 0xe4) & 0xc0 | (byte)*(undefined4 *)(param_1 + 0x6ca8) & 0x3f;
  if ((*(char *)(lVar1 + (long)iVar2 * 0x7c + 0x3c) == '\0') ||
     (*(int *)(param_1 + 0x656c) == *(int *)(param_1 + 0x6570))) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  *(byte *)(param_1 + 0xe5) =
       *(byte *)(param_1 + 0xe5) & 0x80 | *(byte *)(param_1 + 0xe5) & 0x3f | cVar6 << 6;
  *(byte *)(param_1 + 0xe5) = *(byte *)(param_1 + 0xe5) & 0x7f;
  *(byte *)(param_1 + 0xe6) =
       *(byte *)(param_1 + 0xe6) & 0xc0 |
       *(byte *)(param_1 + 0xe6) & 0x1f | (*(byte *)(param_1 + 0x6ce8) & 1) << 5;
  if (*(char *)(param_1 + 0x6ce8) != '\0') {
    uVar7 = 0;
    if (*(int *)(param_1 + 0x6cf4) != 0) {
      uVar7 = *(int *)(param_1 + 0x6cf0) / *(int *)(param_1 + 0x6cf4);
    }
    if (_GLOBAL_LOG_LEVEL < 3) {
      printf("%s: %s <%s:%u>: src_fr:%d, dst_fr:%d, frame_num:%d, frameRateRatio:%d\n\n",
             _BitStreamReset,"cedarc","h265UpdateParaReg",0x2f4,*(int *)(param_1 + 0x6cf0),
             *(int *)(param_1 + 0x6cf4),*(int *)(param_1 + 0x7880),uVar7);
    }
    if (0 < (int)uVar7) {
      uVar5 = 0;
      if (uVar7 != 0) {
        uVar5 = *(uint *)(param_1 + 0x7880) / uVar7;
      }
      if (*(uint *)(param_1 + 0x7880) == uVar5 * uVar7) {
        *(byte *)(param_1 + 0xe6) = *(byte *)(param_1 + 0xe6) & 0xdf;
      }
    }
  }
  *(char *)(param_1 + 0xee) = (char)*(undefined4 *)(param_1 + 0x94);
  *(char *)(param_1 + 0xef) = (char)*(undefined4 *)(param_1 + 0x90);
  if (*(uint *)(param_1 + 0x66a0) < 0x21010) {
    *(byte *)(param_1 + 0xf8) =
         *(byte *)(param_1 + 0xf8) & 0xf0 | (char)*(undefined4 *)(param_1 + 0x75e8) - 0x11U & 0xf;
    *(byte *)(param_1 + 0xf8) =
         *(byte *)(param_1 + 0xf8) & 0xf |
         ((char)*(undefined4 *)(param_1 + 0x75e4) + -0x11) * '\x10';
    *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) & 0xfffe00ff;
    *(byte *)(param_1 + 0xfa) =
         *(byte *)(param_1 + 0xfa) & 0xc0 |
         *(byte *)(param_1 + 0xfa) & 1 | ((byte)*(undefined4 *)(param_1 + 0x75d4) & 0x1f) << 1;
    *(ushort *)(param_1 + 0xfa) =
         *(ushort *)(param_1 + 0xfa) & 0xf800 |
         *(ushort *)(param_1 + 0xfa) & 0x3f |
         (ushort)((byte)*(undefined4 *)(param_1 + 0x75d0) & 0x1f) << 6;
    uVar7 = *(byte *)(param_1 + 0xfb) & 0xffffff07 |
            (uint)((byte)*(undefined4 *)(param_1 + 0x75cc) & 0x1f) << 3;
    *(char *)(param_1 + 0xfb) = (char)uVar7;
  }
  else {
    *(byte *)(param_1 + 0xf4) =
         *(byte *)(param_1 + 0xf4) & 0xc0 | (byte)*(undefined4 *)(param_1 + 0x75e0) & 0x3f;
    *(ushort *)(param_1 + 0xf4) =
         *(ushort *)(param_1 + 0xf4) & 0xf000 |
         *(ushort *)(param_1 + 0xf4) & 0x3f |
         (ushort)((byte)(*(int *)(param_1 + 0x75e0) * *(int *)(param_1 + 0x75dc) + 0x10U >> 5) &
                 0x3f) << 6;
    *(uint *)(param_1 + 0xf4) =
         *(uint *)(param_1 + 0xf4) & 0xfffe0000 |
         *(uint *)(param_1 + 0xf4) & 0xfff |
         (uint)((char)*(undefined4 *)(param_1 + 0x75d8) - 5U & 0x1f) << 0xc;
    uVar7 = *(uint *)(param_1 + 0x5fa4);
    if (uVar7 == 0) {
      *(byte *)(param_1 + 0xf7) =
           *(byte *)(param_1 + 0xf7) & 7 | (char)*(undefined4 *)(param_1 + 0x75cc) << 3;
      *(ushort *)(param_1 + 0xf6) =
           *(ushort *)(param_1 + 0xf6) & 0xf800 |
           *(ushort *)(param_1 + 0xf6) & 0x3f |
           (ushort)((byte)*(undefined4 *)(param_1 + 0x75d0) & 0x1f) << 6;
      *(byte *)(param_1 + 0xf6) =
           *(byte *)(param_1 + 0xf6) & 0xc0 |
           *(byte *)(param_1 + 0xf6) & 1 | ((byte)*(undefined4 *)(param_1 + 0x75d4) & 0x1f) << 1;
      uVar7 = _GLOBAL_LOG_LEVEL;
      if (_GLOBAL_LOG_LEVEL < 3) {
        uVar7 = printf("%s: %s <%s:%u>: frame:%d, tend_to_inter:%d, tend_to_skip:%d,tend_to_merge_sub5:%d, intra_coef0-1-2[%d,%d,%d]\n\n"
                       ,_BitStreamReset,"cedarc","h265UpdateParaReg",0x314,
                       *(int *)(param_1 + 0x7880),*(int *)(param_1 + 0x75e0),
                       (uint)((byte)(*(ushort *)(param_1 + 0xf4) >> 6) & 0x3f),
                       (uint)((byte)(*(uint *)(param_1 + 0xf4) >> 0xc) & 0x1f),
                       (uint)(*(byte *)(param_1 + 0xf7) >> 3),
                       (uint)((byte)(*(ushort *)(param_1 + 0xf6) >> 6) & 0x1f),
                       (uint)(*(byte *)(param_1 + 0xf6) >> 1 & 0x1f));
      }
    }
  }
  return uVar7;
}

