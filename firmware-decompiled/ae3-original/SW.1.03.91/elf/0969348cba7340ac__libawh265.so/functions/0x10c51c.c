// 功能：功能未能确认；可见对 printf 的调用。
// rea decompile_all
// name: HevcSettingRegDebug
// address: 0x10c51c
// body: available
// range: 0x10c51c-0x10c8c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea1e67fa5826f73968de1b140fc171800c0d77dcdc23aa90a0bc3302e2b8656e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void HevcSettingRegDebug(HevcContex *pHevcDec)

{
  size_addr sVar1;
  size_addr sVar2;
  HevcContex *pHevcDec_local;
  u32 *base;
  size_addr RegTopAddr;
  size_addr RegBaseAddr;
  s32 i;
  
  sVar1 = pHevcDec->HevcDecRegBaseAddr;
  sVar2 = pHevcDec->HevcTopRegBaseAddr;
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ---------------- num: %d poc: %d. top register infomation start ------_-----\n"
           ,___gmon_start__,"cedarc","HevcSettingRegDebug",0x163,pHevcDec->nDecCountHevc,
           pHevcDec->nPoc);
  }
  for (i = 0; i < 0x10; i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: i=%d, 0x%08x  0x%08x  0x%08x  0x%08x \n",___gmon_start__,"cedarc",
             "HevcSettingRegDebug",0x167,i,*(uint *)(sVar2 + (long)i * 0x10),
             *(uint *)(sVar2 + (long)i * 0x10 + 4),*(uint *)(sVar2 + (long)i * 0x10 + 8),
             *(uint *)(sVar2 + (long)i * 0x10 + 0xc));
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ---------------- num: %d poc: %d. top register infomation end --------------\n"
           ,___gmon_start__,"cedarc","HevcSettingRegDebug",0x16a,pHevcDec->nDecCountHevc,
           pHevcDec->nPoc);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>:  \n",___gmon_start__,"cedarc","HevcSettingRegDebug",0x16c);
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ---------------- num: %d poc: %d. hevc register(%08x) infomation start ------\n"
           ,___gmon_start__,"cedarc","HevcSettingRegDebug",0x16f,pHevcDec->nDecCountHevc,
           pHevcDec->nPoc,(uint)sVar1);
  }
  for (i = 0; i < 0x10; i = i + 1) {
    if (_GLOBAL_LOG_LEVEL < 4) {
      printf("%s: %s <%s:%u>: i=%d, 0x%08x  0x%08x  0x%08x  0x%08x \n",___gmon_start__,"cedarc",
             "HevcSettingRegDebug",0x173,i,*(uint *)(sVar1 + (long)i * 0x10),
             *(uint *)(sVar1 + (long)i * 0x10 + 4),*(uint *)(sVar1 + (long)i * 0x10 + 8),
             *(uint *)(sVar1 + (long)i * 0x10 + 0xc));
    }
  }
  if (_GLOBAL_LOG_LEVEL < 4) {
    printf("%s: %s <%s:%u>: ---------------- num: %d poc: %d. hevc register infomation end --------------\n"
           ,___gmon_start__,"cedarc","HevcSettingRegDebug",0x176,pHevcDec->nDecCountHevc,
           pHevcDec->nPoc);
  }
  return;
}

