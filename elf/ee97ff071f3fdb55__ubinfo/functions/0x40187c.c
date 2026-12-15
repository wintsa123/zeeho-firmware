// 功能：功能未能确认；可见对 putchar、__errno_location 的调用。
// rea decompile_all
// name: FUN_0040187c
// address: 0x40187c
// body: available
// range: 0x40187c-0x4019ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e853f72f6959d586022af6389727a56e1f3b328063b29ff8fb3ec10babf330b6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0040187c(undefined8 param_1,int param_2,int param_3)

{
  FILE *param0;
  int iVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  int local_a8;
  int local_a4;
  undefined8 local_a0;
  undefined8 local_98;
  int local_90;
  int local_88;
  char acStack_84 [132];
  
  iVar1 = FUN_00403dac();
  if (iVar1 == 0) {
    uVar4 = 0;
    printf("Volume ID:   %d (on ubi%d)\n",iStack_b4,local_b8);
    pcVar3 = "dynamic";
    if (local_a8 != 3) {
      pcVar3 = "static";
    }
    printf("Type:        %s\n",pcVar3);
    printf("Alignment:   %d\n",local_a4);
    printf("Size:        %d LEBs (",local_90);
    FUN_00401ee8(local_98,0);
    puts(")");
    if (local_a8 == 4) {
      printf("Data bytes:  ");
      FUN_00401ee8(local_a0,1);
      putchar(10);
    }
    pcVar3 = "corrupted";
    if (local_88 == 0) {
      pcVar3 = "OK";
    }
    printf("State:       %s\n",pcVar3);
    printf("Name:        %s\n",acStack_84);
    printf("Character device major/minor: %d:%d\n",local_b0,iStack_ac);
  }
  else {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    fprintf(stderr,"%s: error!: cannot get information about UBI volume %d on ubi%d\n","ubinfo",
            param_3,param_2);
    param0 = stderr;
    pcVar3 = strerror(iVar1);
    uVar4 = 0xffffffff;
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,pcVar3);
  }
  return uVar4;
}

