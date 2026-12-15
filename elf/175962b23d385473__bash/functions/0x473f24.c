// 功能：功能未能确认；可见对 sh_single_quote、strcmp 的调用。
// rea decompile_all
// name: FUN_00473f24
// address: 0x473f24
// body: available
// range: 0x473f24-0x4743c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00473f24(char *param_1,long param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  
  printf("complete ");
  uVar3 = (uint)*(undefined8 *)(param_2 + 0x10);
  if ((uVar3 >> 6 & 1) != 0) {
    printf("-o %s ","bashdefault");
  }
  if ((uVar3 >> 1 & 1) != 0) {
    printf("-o %s ","default");
  }
  if ((uVar3 >> 3 & 1) != 0) {
    printf("-o %s ","dirnames");
  }
  if ((uVar3 >> 2 & 1) != 0) {
    printf("-o %s ","filenames");
  }
  if ((uVar3 >> 5 & 1) != 0) {
    printf("-o %s ","nospace");
  }
  if ((uVar3 >> 7 & 1) != 0) {
    printf("-o %s ","plusdirs");
  }
  uVar3 = (uint)*(ulong *)(param_2 + 8);
  if ((*(ulong *)(param_2 + 8) & 1) != 0) {
    printf("%s ",&DAT_00494ab9);
  }
  if ((uVar3 >> 3 & 1) != 0) {
    printf("%s ",&DAT_00494abc);
  }
  if ((uVar3 >> 4 & 1) != 0) {
    printf("%s ",&DAT_0047f422);
  }
  if ((uVar3 >> 5 & 1) != 0) {
    printf("%s ",&DAT_00494abf);
  }
  if ((uVar3 >> 8 & 1) != 0) {
    printf("%s ",&DAT_00482e50);
  }
  if ((uVar3 >> 9 & 1) != 0) {
    printf("%s ",&DAT_00494ac2);
  }
  if ((uVar3 >> 0xb & 1) != 0) {
    printf("%s ",&DAT_00494ac5);
  }
  if ((uVar3 >> 0xe & 1) != 0) {
    printf("%s ",&DAT_00494ac8);
  }
  if ((uVar3 >> 0xf & 1) != 0) {
    printf("%s ",&DAT_00494acb);
  }
  if ((uVar3 >> 0x11 & 1) != 0) {
    printf("%s ",&DAT_004944f8);
  }
  if ((uVar3 >> 0x16 & 1) != 0) {
    printf("%s ",&DAT_004944fb);
  }
  if ((uVar3 >> 0x17 & 1) != 0) {
    printf("%s ",&DAT_00494ace);
  }
  if ((uVar3 >> 1 & 1) != 0) {
    printf("-A %s ","arrayvar");
  }
  if ((uVar3 >> 2 & 1) != 0) {
    printf("-A %s ","binding");
  }
  if ((uVar3 >> 6 & 1) != 0) {
    printf("-A %s ","disabled");
  }
  if ((uVar3 >> 7 & 1) != 0) {
    printf("-A %s ","enabled");
  }
  if ((uVar3 >> 10 & 1) != 0) {
    printf("-A %s ","function");
  }
  if ((uVar3 >> 0xc & 1) != 0) {
    printf("-A %s ","helptopic");
  }
  if ((uVar3 >> 0xd & 1) != 0) {
    printf("-A %s ","hostname");
  }
  if ((uVar3 >> 0x10 & 1) != 0) {
    printf("-A %s ","running");
  }
  if ((uVar3 >> 0x12 & 1) != 0) {
    printf("-A %s ","setopt");
  }
  if ((uVar3 >> 0x13 & 1) != 0) {
    printf("-A %s ","shopt");
  }
  if ((uVar3 >> 0x14 & 1) != 0) {
    printf("-A %s ","signal");
  }
  if ((uVar3 >> 0x15 & 1) != 0) {
    printf("-A %s ","stopped");
  }
  if (*(long *)(param_2 + 0x18) != 0) {
    pcVar2 = (char *)sh_single_quote();
    printf("%s %s ","-G",pcVar2);
    free(pcVar2);
  }
  if (*(long *)(param_2 + 0x20) != 0) {
    pcVar2 = (char *)sh_single_quote();
    printf("%s %s ","-W",pcVar2);
    free(pcVar2);
  }
  if (*(long *)(param_2 + 0x28) != 0) {
    pcVar2 = (char *)sh_single_quote();
    printf("%s %s ","-P",pcVar2);
    free(pcVar2);
  }
  if (*(long *)(param_2 + 0x30) != 0) {
    pcVar2 = (char *)sh_single_quote();
    printf("%s %s ","-S",pcVar2);
    free(pcVar2);
  }
  if (*(long *)(param_2 + 0x50) != 0) {
    pcVar2 = (char *)sh_single_quote();
    printf("%s %s ","-X",pcVar2);
    free(pcVar2);
  }
  if (*(long *)(param_2 + 0x40) != 0) {
    pcVar2 = (char *)sh_single_quote();
    printf("%s %s ","-C",pcVar2);
    free(pcVar2);
  }
  if (*(char **)(param_2 + 0x38) != (char *)0x0) {
    printf("%s %s ","-F",*(char **)(param_2 + 0x38));
  }
  if (*param_1 == '_') {
    iVar1 = strcmp(param_1,"_EmptycmD_");
    if (iVar1 == 0) {
      param_1 = "-E";
    }
    else {
      iVar1 = strcmp(param_1,"_DefaultCmD_");
      if (iVar1 == 0) {
        param_1 = "-D";
      }
    }
  }
  puts(param_1);
  return 0;
}

