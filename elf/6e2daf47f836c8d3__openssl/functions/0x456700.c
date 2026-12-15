// 功能：功能未能确认；可见对 strlen、BIO_printf 的调用。
// rea decompile_all
// name: FUN_00456700
// address: 0x456700
// body: available
// range: 0x456700-0x45691f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 354d55fc1b3d382f4559e965a8fed1e434fd2197b8d65430f8fdf7ce00a25031
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00456700(undefined8 *param_1)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined3 *puVar8;
  char local_58 [80];
  undefined1 local_8;
  
  iVar7 = 5;
  puVar8 = (undefined3 *)*param_1;
  for (puVar6 = param_1; pcVar1 = (char *)*puVar6, pcVar1 != (char *)0x0; puVar6 = puVar6 + 3) {
    if (pcVar1 != "---") {
      sVar2 = strlen(pcVar1);
      iVar5 = (int)sVar2 + 2;
      if (*(int *)((long)puVar6 + 0xc) != 0x2d) {
        pcVar1 = (char *)FUN_00455764();
        sVar2 = strlen(pcVar1);
        iVar5 = iVar5 + (int)sVar2 + 1;
      }
      if (iVar5 < 0x1e && iVar7 < iVar5) {
        iVar7 = iVar5;
      }
    }
  }
  if (puVar8 != &OPT_HELP_STR) {
    BIO_printf(bio_err,"Usage: %s [options]\nValid options are:\n",&DAT_00494750);
  }
  for (; (undefined3 *)*param_1 != (undefined3 *)0x0; param_1 = param_1 + 3) {
    pcVar1 = (char *)param_1[2];
    if (pcVar1 == (char *)0x0) {
      pcVar1 = "(No additional info)";
    }
    if ((undefined3 *)*param_1 == &OPT_HELP_STR) {
      BIO_printf(bio_err,pcVar1,&DAT_00494750);
    }
    else {
      memset(local_58,0x20,0x50);
      local_8 = 0;
      pcVar4 = (char *)*param_1;
      if (pcVar4 != "---") {
        local_58[0] = ' ';
        local_58[1] = '-';
        if (*pcVar4 == '\0') {
          local_58[2] = 0x2a;
          pcVar4 = local_58 + 3;
        }
        else {
          pcVar4 = strcpy(local_58 + 2,pcVar4);
          sVar2 = strlen(pcVar4);
          pcVar4 = local_58 + 2 + sVar2;
        }
        if (*(int *)((long)param_1 + 0xc) != 0x2d) {
          *pcVar4 = ' ';
          pcVar3 = (char *)FUN_00455764(*(undefined4 *)((long)param_1 + 0xc));
          pcVar3 = strcpy(pcVar4 + 1,pcVar3);
          sVar2 = strlen(pcVar3);
          pcVar4 = pcVar4 + 1 + sVar2;
        }
        if ((int)pcVar4 - (int)local_58 < 0x1e) {
          *pcVar4 = ' ';
        }
        else {
          *pcVar4 = '\0';
          BIO_printf(bio_err,"%s\n",local_58);
          memset(local_58,0x20,0x51);
        }
      }
      local_58[iVar7] = '\0';
      BIO_printf(bio_err,"%s  %s\n",local_58,pcVar1);
    }
  }
  return;
}

