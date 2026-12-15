// 功能：功能未能确认。
// rea decompile_all
// name: UTF8_getc
// address: 0x2dc0f8
// body: available
// range: 0x2dc0f8-0x2dc393 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UTF8_getc(uchar *str,int len,ulong *val)

{
  byte bVar1;
  int iVar2;
  ulong uVar3;
  
  if (len < 1) {
    return 0;
  }
  bVar1 = *str;
  uVar3 = (ulong)bVar1;
  if ((char)bVar1 < '\0') {
    if ((bVar1 & 0xe0) == 0xc0) {
      if (len == 1) {
        return -1;
      }
      if ((str[1] & 0xc0) != 0x80) {
        return -3;
      }
      uVar3 = (ulong)str[1] & 0x3f | (uVar3 & 0x1f) << 6;
      if (uVar3 < 0x80) {
        return -4;
      }
      iVar2 = 2;
      *val = uVar3;
    }
    else if ((bVar1 & 0xf0) == 0xe0) {
      if (len < 3) {
        return -1;
      }
      if ((str[1] & 0xc0) != 0x80) {
        return -3;
      }
      if ((str[2] & 0xc0) != 0x80) {
        return -3;
      }
      uVar3 = ((ulong)str[1] & 0x3f) << 6 | (ulong)str[2] & 0x3f | (uVar3 & 0xf) << 0xc;
      if (uVar3 < 0x800) {
        return -4;
      }
      iVar2 = 3;
      *val = uVar3;
    }
    else if ((bVar1 & 0xf8) == 0xf0) {
      if (len < 4) {
        return -1;
      }
      if ((str[1] & 0xc0) != 0x80) {
        return -3;
      }
      if ((str[2] & 0xc0) != 0x80) {
        return -3;
      }
      if ((str[3] & 0xc0) != 0x80) {
        return -3;
      }
      uVar3 = (long)(int)((str[1] & 0x3f) << 0xc | (str[2] & 0x3f) << 6) |
              (uVar3 & 7) << 0x12 | (ulong)str[3] & 0x3f;
      if (uVar3 < 0x10000) {
        return -4;
      }
      iVar2 = 4;
      *val = uVar3;
    }
    else if ((bVar1 & 0xfc) == 0xf8) {
      if (len < 5) {
        return -1;
      }
      if ((str[1] & 0xc0) != 0x80) {
        return -3;
      }
      if ((str[2] & 0xc0) != 0x80) {
        return -3;
      }
      if ((str[3] & 0xc0) != 0x80) {
        return -3;
      }
      if ((str[4] & 0xc0) != 0x80) {
        return -3;
      }
      uVar3 = ((ulong)str[3] & 0x3f) << 6 |
              (uVar3 & 3) << 0x18 | ((ulong)str[1] & 0x3f) << 0x12 |
              ((ulong)str[2] & 0x3f) << 0xc | (ulong)str[4] & 0x3f;
      if (uVar3 < 0x200000) {
        return -4;
      }
      iVar2 = 5;
      *val = uVar3;
    }
    else {
      if ((bVar1 & 0xfe) != 0xfc) {
        return -2;
      }
      if (len < 6) {
        return -1;
      }
      if (((((str[1] & 0xc0) != 0x80) || ((str[2] & 0xc0) != 0x80)) || ((str[3] & 0xc0) != 0x80)) ||
         (((str[4] & 0xc0) != 0x80 || ((str[5] & 0xc0) != 0x80)))) {
        return -3;
      }
      uVar3 = ((ulong)str[4] & 0x3f) << 6 | (ulong)str[5] & 0x3f |
              ((ulong)str[2] & 0x3f) << 0x12 | ((ulong)str[3] & 0x3f) << 0xc |
              (uVar3 & 1) << 0x1e | ((ulong)str[1] & 0x3f) << 0x18;
      if (uVar3 < 0x4000000) {
        return -4;
      }
      iVar2 = 6;
      *val = uVar3;
    }
  }
  else {
    iVar2 = 1;
    *val = uVar3;
  }
  return iVar2;
}

