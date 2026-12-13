// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_004017f0
// address: 0x4017f0
// body: available
// range: 0x4017f0-0x401c23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 211495b4138f4392163bdeb92e5ae368ce6c299fd32c96da6876aeb9f48a2c97
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004017f0(undefined8 param_1,long param_2,int param_3)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  undefined8 local_128;
  undefined8 local_120;
  int local_118;
  int local_10c;
  int local_100;
  int local_fc;
  int iStack_f8;
  int local_f4;
  char acStack_f0 [65];
  char acStack_af [135];
  undefined8 local_28;
  uint local_20;
  uint local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_8;
  byte local_4;
  
  iVar2 = FUN_004038c8(param_1,param_3,&local_100);
  if (iVar2 != 0) {
    piVar4 = __errno_location();
    iVar2 = *piVar4;
    if (iVar2 == 0x13) {
      fprintf(stderr,"%s: error!: mtd%d does not correspond to any existing MTD device\n","mtdinfo",
              param_3);
    }
    else {
      fprintf(stderr,"%s: error!: cannot get information about MTD device %d\n","mtdinfo",param_3);
      pFVar1 = stderr;
      pcVar5 = strerror(iVar2);
      fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar2,pcVar5);
    }
    return 0xffffffff;
  }
  printf("mtd%d\n",local_100);
  printf("Name:                           %s\n",acStack_af);
  printf("Type:                           %s\n",acStack_f0);
  printf("Eraseblock size:                ");
  FUN_00404da8((long)(int)local_1c,0);
  putchar(10);
  printf("Amount of eraseblocks:          %d (",local_20);
  FUN_00404da8(local_28,0);
  puts(")");
  pcVar5 = "byte";
  if (1 < local_18) {
    pcVar5 = "bytes";
  }
  printf("Minimum input/output unit size: %d %s\n",local_18,pcVar5);
  if ((*(byte *)(param_2 + 0xc) & 1) == 0) {
    if (local_f4 == 4 || local_f4 == 8) {
      puts("Sub-page size:                  unknown");
    }
  }
  else {
    pcVar5 = "byte";
    if (1 < local_14) {
      pcVar5 = "bytes";
    }
    printf("Sub-page size:                  %d %s\n",local_14,pcVar5);
  }
  if (0 < local_10) {
    printf("OOB size:                       %d bytes\n",local_10);
  }
  if (0 < local_8) {
    printf("Additional erase regions:       %d\n",local_10);
  }
  if ((*(byte *)(param_2 + 0xc) & 1) != 0) {
    printf("Character device major/minor:   %d:%d\n",local_fc,iStack_f8);
  }
  pcVar5 = "false";
  if ((local_4 & 2) != 0) {
    pcVar5 = "true";
  }
  printf("Bad blocks are allowed:         %s\n",pcVar5);
  pcVar5 = "false";
  if ((local_4 & 1) != 0) {
    pcVar5 = "true";
  }
  printf("Device is writable:             %s\n",pcVar5);
  if ((DAT_00418168 >> 1 & 1) != 0) {
    if ((*(byte *)(param_2 + 0xc) & 1) == 0) {
      fprintf(stderr,"%s: error!: cannot provide UBI info, becasue sub-page size is not known\n",
              "mtdinfo");
    }
    else {
      FUN_00401dd4(&local_128,local_1c,local_18,local_14,0,1,0);
      printf("Default UBI VID header offset:  %d\n",local_120._4_4_);
      printf("Default UBI data offset:        %d\n",local_118);
      printf("Default UBI LEB size:           ");
      FUN_00404da8((long)(int)(uint)local_128,0);
      putchar(10);
      printf("Maximum UBI volumes count:      %d\n",local_10c);
    }
  }
  if ((DAT_00418170 != (char *)0x0) && (((DAT_00418168 >> 2 & 1) != 0 || (local_8 != 0)))) {
    local_128 = 0;
    local_120 = 0;
    iVar2 = open64(DAT_00418170,0x80000);
    if (iVar2 == -1) {
      piVar4 = __errno_location();
      iVar6 = *piVar4;
      fprintf(stderr,"%s: error!: couldn\'t open MTD dev: %s\n","mtdinfo",DAT_00418170);
      pFVar1 = stderr;
      pcVar5 = strerror(iVar6);
      fprintf(pFVar1,"%*serror %d (%s)\n",9,"",iVar6,pcVar5);
      if (local_8 != 0) goto LAB_00401b84;
    }
    if (local_8 == 0) {
      local_128 = (ulong)local_1c << 0x20;
      local_120 = (ulong)local_20;
      FUN_00401598(&local_100,iVar2,&local_128);
    }
    else {
      for (iVar6 = 0; iVar6 < local_8; iVar6 = iVar6 + 1) {
        printf("Eraseblock region %i: ",iVar6);
        iVar3 = FUN_00404144(iVar2,iVar6,&local_128);
        if (iVar3 == 0) {
          printf(" offset: %#x size: %#x numblocks: %#x\n",(uint)local_128,local_128._4_4_,
                 (uint)local_120);
          if ((DAT_00418168 >> 2 & 1) != 0) {
            FUN_00401598(&local_100,iVar2,&local_128);
          }
        }
        else {
          puts(" info is unavailable");
        }
      }
    }
    if (iVar2 != -1) {
      close(iVar2);
    }
  }
LAB_00401b84:
  putchar(10);
  return 0;
}

