// 功能：功能未能确认；可见对 strncmp、opendir 的调用。
// rea decompile_all
// name: FUN_00138e60
// address: 0x138e60
// body: available
// range: 0x138e60-0x13910b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00138e60(long *param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  DIR *__dirp;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  char *local_10;
  undefined8 local_8;
  
LAB_00138e8c:
  do {
    uVar1 = FUN_001389e0(param_1);
    uVar6 = (ulong)uVar1;
    if (uVar1 == 0x3c) {
      uVar1 = FUN_00138b00(&local_10,0x3e,param_1);
      pcVar3 = local_10;
      uVar6 = (ulong)uVar1;
      if (-1 < (int)uVar1) {
        iVar2 = strncmp(local_10,"searchdir:",10);
        if (iVar2 == 0) {
          pcVar3 = (char *)FUN_00138d04(pcVar3 + 10);
          free(local_10);
          if (pcVar3 == (char *)0x0) {
            return 0xfffffff4;
          }
          local_10 = pcVar3;
          __dirp = opendir(pcVar3);
          if (__dirp == (DIR *)0x0) {
            (*(code *)snd_lib_error)
                      ("conf.c",0x31a,"get_char_skip_comments",0,"Invalid search dir %s",local_10);
            free(local_10);
            return 0xffffffea;
          }
          closedir(__dirp);
          pcVar3 = local_10;
          lVar7 = *param_1;
          puVar4 = calloc(1,0x18);
          if (puVar4 == (undefined8 *)0x0) {
            (*(code *)snd_lib_error)
                      ("conf.c",0x322,"get_char_skip_comments",0,"Cannot add search dir %s",pcVar3);
            pcVar3 = local_10;
LAB_00138fb4:
            free(pcVar3);
            return 0xfffffff4;
          }
          puVar5 = *(undefined8 **)(lVar7 + 0x28);
          *puVar4 = pcVar3;
          *puVar5 = puVar4 + 1;
          puVar4[2] = puVar5;
          puVar4[1] = lVar7 + 0x20;
          *(undefined8 **)(lVar7 + 0x28) = puVar4 + 1;
          goto LAB_00138e8c;
        }
        iVar2 = strncmp(pcVar3,"confdir:",8);
        if (iVar2 == 0) {
          pcVar3 = (char *)FUN_00138d04(pcVar3 + 8);
          free(local_10);
          if (pcVar3 == (char *)0x0) {
            return 0xfffffff4;
          }
          local_10 = pcVar3;
          uVar1 = snd_input_stdio_open(&local_8,pcVar3,&DAT_001b25e1);
        }
        else {
          uVar1 = FUN_00138d6c(&local_8,pcVar3,*param_1 + 0x20);
        }
        pcVar3 = local_10;
        uVar6 = (ulong)uVar1;
        if (-1 < (int)uVar1) {
          puVar4 = malloc(0x30);
          if (puVar4 == (undefined8 *)0x0) goto LAB_00138fb4;
          *puVar4 = pcVar3;
          puVar4[1] = local_8;
          puVar4[3] = *param_1;
          *param_1 = (long)puVar4;
          puVar4[2] = 1;
          puVar4[4] = puVar4 + 4;
          puVar4[5] = puVar4 + 4;
          goto LAB_00138e8c;
        }
        (*(code *)snd_lib_error)
                  ("conf.c",0x337,"get_char_skip_comments",0,"Cannot access file %s",local_10);
        free(local_10);
      }
    }
    else if (uVar1 == 0x23) {
      do {
        uVar1 = FUN_001389e0(param_1);
        uVar6 = (ulong)uVar1;
        if ((int)uVar1 < 0) goto LAB_00139070;
      } while (uVar1 != 10);
      goto LAB_00138e8c;
    }
LAB_00139070:
    if (0x20 < (uint)uVar6) {
      return uVar6;
    }
    if ((1L << (uVar6 & 0x3f) & 0x100003600U) == 0) {
      return uVar6;
    }
  } while( true );
}

