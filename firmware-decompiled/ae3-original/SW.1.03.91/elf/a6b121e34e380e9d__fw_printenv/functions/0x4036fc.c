// 功能：功能未能确认；可见向文件流写入数据的操作。
// rea decompile_all
// name: FUN_004036fc
// address: 0x4036fc
// body: available
// range: 0x4036fc-0x4036ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 45fe37d181fbe170daca2036046e0f7534db795f55de05808aa1a140b1d6d6e2
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004036fc(int param_1,undefined8 *param_2,int param_3,undefined **param_4)

{
  undefined8 *puVar1;
  char *pcVar2;
  undefined **ppuVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  
  if (param_3 == 0 || param_1 == 1) {
    ppuVar3 = &PTR_s__etc_fw_env_config_004177a0;
    if (param_4 != (undefined **)0x0) {
      ppuVar3 = param_4;
    }
    iVar4 = FUN_00403030(ppuVar3);
    if (iVar4 == 0) {
      if (param_1 == 0) {
        pcVar5 = DAT_00417878;
        if (*DAT_00417878 == '\0') {
          if (DAT_00417878 < DAT_00417878 + DAT_00417890) {
            do {
              pcVar5 = pcVar5 + 1;
              if (*pcVar5 != '\0') goto LAB_00403858;
            } while (pcVar5 != DAT_00417878 + DAT_00417890);
          }
          fwrite("## Error: environment is empty\n",1,0x1f,stderr);
          return 0xffffffff;
        }
LAB_00403858:
        do {
          if (DAT_00417878 + DAT_00417890 <= pcVar5) {
LAB_00403910:
            fwrite("## Error: environment not terminated\n",1,0x25,stderr);
            return 0xffffffff;
          }
          pcVar6 = pcVar5;
          while (pcVar2 = pcVar6 + 1, pcVar6[1] != '\0') {
            pcVar6 = pcVar2;
            if (pcVar2 == DAT_00417878 + DAT_00417890) goto LAB_00403910;
          }
          puts(pcVar5);
          pcVar5 = pcVar6 + 2;
        } while (pcVar6[2] != '\0');
        if (DAT_00417860 != (void *)0x0) {
          free(DAT_00417860);
        }
        uVar8 = 0;
        DAT_00417860 = (void *)0x0;
      }
      else {
        uVar8 = 0;
        if (0 < param_1) {
          puVar1 = param_2 + (ulong)(param_1 - 1) + 1;
          do {
            while( true ) {
              uVar7 = *param_2;
              pcVar5 = (char *)FUN_00402a30(uVar7);
              if (pcVar5 != (char *)0x0) break;
              param_2 = param_2 + 1;
              uVar8 = 0xffffffff;
              fprintf(stderr,"## Error: \"%s\" not defined\n",uVar7);
              if (puVar1 == param_2) goto LAB_004037e4;
            }
            if (param_3 != 0) {
              puts(pcVar5);
              break;
            }
            param_2 = param_2 + 1;
            printf("%s=%s\n",uVar7,pcVar5);
          } while (puVar1 != param_2);
        }
LAB_004037e4:
        if (DAT_00417860 != (void *)0x0) {
          free(DAT_00417860);
        }
        DAT_00417860 = (void *)0x0;
      }
    }
    else {
      uVar8 = 0xffffffff;
    }
  }
  else {
    uVar8 = 0xffffffff;
    fwrite("## Error: `-n\'/`--noheader\' option requires exactly one argument\n",1,0x41,stderr);
  }
  return uVar8;
}

