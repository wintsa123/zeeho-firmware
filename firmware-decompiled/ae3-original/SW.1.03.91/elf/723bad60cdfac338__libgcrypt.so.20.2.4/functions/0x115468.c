// 功能：功能未能确认；可见对 fopen64、fread 的调用。
// rea decompile_all
// name: FUN_00115468
// address: 0x115468
// body: available
// range: 0x115468-0x11573b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00115468(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  size_t sVar3;
  char *__haystack;
  char *pcVar4;
  ulong uVar5;
  undefined **ppuVar6;
  uint uVar7;
  long lVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int local_464;
  int local_460;
  int local_45c;
  int local_458;
  int local_454;
  char *local_450;
  int *local_448;
  char *local_440;
  int *local_438;
  char *local_430;
  int *local_428;
  char *local_420;
  int *local_418;
  char *local_410;
  int *local_408;
  char local_400 [1024];
  
  uVar7 = DAT_001aa77c;
  local_450 = "CPU implementer";
  local_448 = &local_464;
  local_440 = "CPU architecture";
  local_438 = &local_460;
  local_430 = "CPU variant";
  local_428 = &local_45c;
  local_420 = "CPU part";
  local_418 = &local_458;
  local_410 = "CPU revision";
  local_408 = &local_454;
  if (DAT_001aa774 == 0) {
    __stream = fopen64("/proc/cpuinfo","r");
    if (__stream != (FILE *)0x0) {
      memset(local_400,0,0x400);
      sVar3 = fread(local_400,1,0x400,__stream);
      fclose(__stream);
      if ((int)sVar3 - 1U < 0x400) {
        local_400[0x3ff] = 0;
        DAT_001aa774 = 1;
        DAT_001aa778 = 0;
        DAT_001aa77c = 0;
        __haystack = strstr(local_400,"Features");
        if (__haystack != (char *)0x0) {
          lVar8 = 0;
          do {
            pcVar10 = *(char **)((long)&local_450 + lVar8);
            puVar9 = *(undefined4 **)(local_400 + lVar8 + -0x48);
            *puVar9 = 0xffffffff;
            pcVar4 = strstr(local_400,pcVar10);
            if ((pcVar4 != (char *)0x0) && (pcVar4 = strstr(pcVar4,": "), pcVar4 != (char *)0x0)) {
              iVar1 = strcmp(pcVar10,"CPU architecture");
              if ((iVar1 == 0) && (iVar1 = strcmp(pcVar4 + 2,"AArch64"), iVar1 == 0)) {
                uVar2 = 8;
              }
              else {
                uVar5 = strtoul(pcVar4 + 2,(char **)0x0,0);
                uVar2 = (undefined4)uVar5;
              }
              *puVar9 = uVar2;
            }
            lVar8 = lVar8 + 0x10;
          } while (lVar8 != 0x50);
          lVar8 = 0;
          do {
            if (local_400[lVar8] == '\n') {
              local_400[lVar8] = '\0';
            }
            lVar8 = lVar8 + 1;
          } while (lVar8 != 0x400);
          for (ppuVar6 = &PTR_s_asimd_001a4cd0; uVar7 = DAT_001aa77c,
              ppuVar6 != (undefined **)&DAT_001a4d48; ppuVar6 = ppuVar6 + 3) {
            pcVar10 = *ppuVar6;
            pcVar4 = strstr(__haystack,pcVar10);
            if ((pcVar4 != (char *)0x0) && (sVar3 = strlen(pcVar10), (pcVar4[sVar3] & 0xdfU) == 0))
            {
              DAT_001aa77c = *(uint *)(ppuVar6 + 1) | uVar7;
            }
          }
          if ((((local_464 == 0x51) && (local_460 == 7)) && (local_45c == 1)) &&
             ((local_458 == 0x4d && (local_454 == 0)))) {
            DAT_001aa778 = 0x8000;
          }
          *param_1 = *param_1 | DAT_001aa778;
          return uVar7;
        }
      }
    }
    uVar7 = 0;
  }
  else {
    *param_1 = *param_1 | DAT_001aa778;
  }
  return uVar7;
}

