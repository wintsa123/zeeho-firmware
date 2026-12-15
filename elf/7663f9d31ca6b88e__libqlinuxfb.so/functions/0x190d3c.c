// 功能：功能未能确认；可见对 open64、strlen 的调用。
// rea decompile_all
// name: FUN_00190d3c
// address: 0x190d3c
// body: available
// range: 0x190d3c-0x190e13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00190d3c(char param_1)

{
  int __fd;
  int iVar1;
  int *piVar2;
  size_t sVar3;
  long lVar4;
  char *pcVar5;
  undefined1 local_20;
  undefined1 uStack_1f;
  undefined1 uStack_1e;
  undefined1 uStack_1d;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  lVar4 = 0;
  local_20 = DAT_001d33f8;
  uStack_1f = DAT_001d33f9;
  uStack_1e = DAT_001d33fa;
  uStack_1d = DAT_001d33fb;
  uStack_1c = DAT_001d33fc;
  uStack_1b = DAT_001d33fd;
  uStack_1a = DAT_001d33fe;
  uStack_19 = DAT_001d33ff;
  uStack_18 = DAT_001d3400;
  uStack_17 = DAT_001d3401;
  uStack_16 = DAT_001d3402;
  uStack_15 = DAT_001d3403;
  uStack_14 = DAT_001d3404;
  uStack_13 = DAT_001d3405;
  uStack_12 = DAT_001d3406;
  uStack_11 = DAT_001d3407;
  uStack_10 = DAT_001d3408;
  uStack_f = DAT_001d3409;
  uStack_e = DAT_001d340a;
  uStack_d = DAT_001d340b;
  uStack_c = DAT_001d340c;
  uStack_b = DAT_001d340d;
  uStack_a = DAT_001d340e;
  uStack_9 = DAT_001d340f;
  uStack_8 = DAT_001d3410;
  uStack_7 = DAT_001d3411;
  uStack_6 = DAT_001d3412;
  uStack_5 = DAT_001d3413;
  uStack_4 = DAT_001d3414;
  uStack_3 = DAT_001d3415;
  uStack_2 = DAT_001d3416;
  uStack_1 = DAT_001d3417;
  do {
    pcVar5 = *(char **)(&local_20 + lVar4);
    if (pcVar5 == (char *)0x0) {
      return;
    }
    do {
      __fd = open64(pcVar5,0x80002,0x1ff);
      if (__fd != -1) {
        pcVar5 = "\x1b[9;15]\x1b[?33h\x1b[?25h\x1b[?0c";
        if (param_1 == '\0') {
          pcVar5 = "\x1b[9;0]\x1b[?33l\x1b[?25l\x1b[?1c";
        }
        sVar3 = strlen(pcVar5);
        FUN_00190cb4(__fd,pcVar5,sVar3 + 1);
        do {
          iVar1 = close(__fd);
          if (iVar1 != -1) {
            return;
          }
          piVar2 = __errno_location();
        } while (*piVar2 == 4);
        return;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
    lVar4 = lVar4 + 8;
  } while( true );
}

