// 功能：解析 mb_skip。
// rea decompile_all
// name: parse_mb_skip
// address: 0x10f0cc
// body: available
// range: 0x10f0cc-0x10f3e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: c42250973d6acff8f255fa069c3831b7ad2fac637c3fdff2a6cb8e9080e068c1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void parse_mb_skip(Mp4Stream *ld,Mp4Divx311DecState *s)

{
  s32 *__s;
  byte bVar1;
  int iVar2;
  Mp4Divx311DecState *s_local;
  Mp4Stream *ld_local;
  u8 skip_type;
  s32 *mb_type;
  s32 mb_y;
  s32 mb_x;
  
  __s = s->pDivx311Inf->mb_skip;
  bVar1 = Mp4Getbits(ld,2);
  memset(__s,0,0x4000);
  if (bVar1 == 1) {
    for (mb_y = 0; mb_y < s->mb_height; mb_y = mb_y + 1) {
      for (mb_x = 0; mb_x < s->mb_width; mb_x = mb_x + 1) {
        iVar2 = Mp4Getbits1(ld);
        __s[s->mb_width * mb_y + mb_x] = (uint)(iVar2 != 0);
      }
    }
  }
  else if (1 < bVar1) {
    if (bVar1 == 2) {
      for (mb_y = 0; mb_y < s->mb_height; mb_y = mb_y + 1) {
        iVar2 = Mp4Getbits1(ld);
        if (iVar2 == 0) {
          for (mb_x = 0; mb_x < s->mb_width; mb_x = mb_x + 1) {
            iVar2 = Mp4Getbits1(ld);
            __s[s->mb_width * mb_y + mb_x] = (uint)(iVar2 != 0);
          }
        }
        else {
          for (mb_x = 0; mb_x < s->mb_width; mb_x = mb_x + 1) {
            __s[s->mb_width * mb_y + mb_x] = 1;
          }
        }
      }
    }
    else if (bVar1 == 3) {
      for (mb_x = 0; mb_x < s->mb_width; mb_x = mb_x + 1) {
        iVar2 = Mp4Getbits1(ld);
        if (iVar2 == 0) {
          for (mb_y = 0; mb_y < s->mb_height; mb_y = mb_y + 1) {
            iVar2 = Mp4Getbits1(ld);
            __s[s->mb_width * mb_y + mb_x] = (uint)(iVar2 != 0);
          }
        }
        else {
          for (mb_y = 0; mb_y < s->mb_height; mb_y = mb_y + 1) {
            __s[s->mb_width * mb_y + mb_x] = 1;
          }
        }
      }
    }
  }
  return;
}

