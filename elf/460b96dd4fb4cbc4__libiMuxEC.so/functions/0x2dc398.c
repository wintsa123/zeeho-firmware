// 功能：功能未能确认。
// rea decompile_all
// name: UTF8_putc
// address: 0x2dc398
// body: available
// range: 0x2dc398-0x2dc577 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int UTF8_putc(uchar *str,int len,ulong value)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  if (str != (uchar *)0x0) {
    if (0 < len) {
      uVar4 = (uint)value;
      bVar1 = (byte)value;
      if (value < 0x80) {
        *str = bVar1;
        return 1;
      }
      if (value < 0x800) {
        if (len != 1) {
          *str = (byte)(value >> 6) | 0xc0;
          str[1] = bVar1 & 0x3f | 0x80;
          return 2;
        }
      }
      else if (value < 0x10000) {
        if (2 < len) {
          *str = (byte)(value >> 0xc) | 0xe0;
          str[1] = (byte)(uVar4 >> 6) & 0x3f | 0x80;
          str[2] = bVar1 & 0x3f | 0x80;
          return 3;
        }
      }
      else if (value < 0x200000) {
        if (3 < len) {
          *str = (byte)(value >> 0x12) | 0xf0;
          str[1] = (byte)(uVar4 >> 0xc) & 0x3f | 0x80;
          str[2] = (byte)(uVar4 >> 6) & 0x3f | 0x80;
          str[3] = bVar1 & 0x3f | 0x80;
          return 4;
        }
      }
      else {
        bVar2 = (byte)(value >> 0x18);
        if (value < 0x4000000) {
          if (4 < len) {
            *str = bVar2 | 0xf8;
            str[1] = (byte)(uVar4 >> 0x12) & 0x3f | 0x80;
            str[2] = (byte)(uVar4 >> 0xc) & 0x3f | 0x80;
            str[3] = (byte)(uVar4 >> 6) & 0x3f | 0x80;
            str[4] = bVar1 & 0x3f | 0x80;
            return 5;
          }
        }
        else if (5 < len) {
          *str = bVar2 >> 6 & 1 | 0xfc;
          str[1] = bVar2 & 0x3f | 0x80;
          str[2] = (byte)(uVar4 >> 0x12) & 0x3f | 0x80;
          str[3] = (byte)(uVar4 >> 0xc) & 0x3f | 0x80;
          str[4] = (byte)(uVar4 >> 6) & 0x3f | 0x80;
          str[5] = bVar1 & 0x3f | 0x80;
          return 6;
        }
      }
    }
    return -1;
  }
  iVar3 = 1;
  if ((((value < 0x80) || (iVar3 = 2, value < 0x800)) || (iVar3 = 3, value < 0x10000)) ||
     (iVar3 = 4, value < 0x200000)) {
    return iVar3;
  }
  return (0x3ffffff < value) + 5;
}

