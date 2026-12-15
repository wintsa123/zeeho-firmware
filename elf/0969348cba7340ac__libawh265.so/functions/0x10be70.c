// 功能：功能未能确认；可见对 usleep 的调用。
// rea decompile_all
// name: HevcMd5CheckDiff
// address: 0x10be70
// body: available
// range: 0x10be70-0x10c267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

s32 HevcMd5CheckDiff(u8 *s,u8 *d,char *name)

{
  bool bVar1;
  s32 sVar2;
  char *name_local;
  u8 *d_local;
  u8 *s_local;
  u8 *m;
  s32 diff;
  s32 i;
  
  bVar1 = false;
  i = 0;
  do {
    if (0xf < i) {
LAB_0010bee4:
      if (bVar1) {
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  %s parsed   md5: %3d %3d %3d %3d %3d %3d %3d %3d   %3d %3d %3d %3d %3d %3d %3d %3d\n"
                 ,_cdc_malloc,"cedarc","HevcMd5CheckDiff",0x120,name,(uint)*s,(uint)s[1],(uint)s[2],
                 (uint)s[3],(uint)s[4],(uint)s[5],(uint)s[6],(uint)s[7],(uint)s[8],(uint)s[9],
                 (uint)s[10],(uint)s[0xb],(uint)s[0xc],(uint)s[0xd],(uint)s[0xe],(uint)s[0xf]);
        }
        if (_GLOBAL_LOG_LEVEL < 3) {
          printf("%s: %s <%s:%u>:  %s caculate md5: %3d %3d %3d %3d %3d %3d %3d %3d   %3d %3d %3d %3d %3d %3d %3d %3d\n"
                 ,_cdc_malloc,"cedarc","HevcMd5CheckDiff",0x125,name,(uint)*d,(uint)d[1],(uint)d[2],
                 (uint)d[3],(uint)d[4],(uint)d[5],(uint)d[6],(uint)d[7],(uint)d[8],(uint)d[9],
                 (uint)d[10],(uint)d[0xb],(uint)d[0xc],(uint)d[0xd],(uint)d[0xe],(uint)d[0xf]);
        }
        if (_GLOBAL_LOG_LEVEL < 7) {
          printf("%s: %s <%s:%u>: \x1b[40;31m %s md5 error\x1b[0m\n",_FbmDestroy,"cedarc",
                 "HevcMd5CheckDiff",0x126,name);
        }
        usleep(50000);
        sVar2 = 1;
      }
      else {
        sVar2 = 0;
      }
      return sVar2;
    }
    if (s[i] != d[i]) {
      bVar1 = true;
      goto LAB_0010bee4;
    }
    i = i + 1;
  } while( true );
}

