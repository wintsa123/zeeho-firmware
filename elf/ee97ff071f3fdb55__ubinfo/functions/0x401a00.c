// 功能：功能未能确认；可见对 putchar、__errno_location 的调用。
// rea decompile_all
// name: FUN_00401a00
// address: 0x401a00
// body: available
// range: 0x401a00-0x401d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e853f72f6959d586022af6389727a56e1f3b328063b29ff8fb3ec10babf330b6
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00401a00(undefined8 param_1,undefined8 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  FILE *pFVar6;
  uint uVar7;
  int local_110 [2];
  int local_108;
  uint local_104;
  int local_100;
  int local_fc;
  int iStack_f8;
  int local_f4;
  int local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  int local_d8;
  int local_d4;
  longlong local_d0;
  int local_c8;
  int local_c4;
  int local_c0;
  undefined1 auStack_b8 [184];
  
  iVar2 = FUN_00403888(param_1,param_2,local_110);
  if (iVar2 == 0) {
    printf("ubi%d\n",local_110[0]);
    printf("Volumes count:                           %d\n",local_108);
    printf("Logical eraseblock size:                 ");
    FUN_00401ee8((long)local_d4,0);
    putchar(10);
    printf("Total amount of logical eraseblocks:     %d (",local_f4);
    FUN_00401ee8(local_e8,0);
    puts(")");
    printf("Amount of available logical eraseblocks: %d (",local_f0);
    FUN_00401ee8(local_e0,0);
    puts(")");
    printf("Maximum count of volumes                 %d\n",local_c4);
    printf("Count of bad physical eraseblocks:       %d\n",local_d8);
    printf("Count of reserved physical eraseblocks:  %d\n",local_c8);
    printf("Current maximum erase counter value:     %lld\n",local_d0);
    pcVar5 = "bytes";
    if (local_c0 < 2) {
      pcVar5 = "byte";
    }
    printf("Minimum input/output unit size:          %d %s\n",local_c0,pcVar5);
    printf("Character device major/minor:            %d:%d\n",local_fc,iStack_f8);
    if (local_108 != 0) {
      printf("Present volumes:                         ");
      bVar1 = true;
      for (uVar7 = local_104; (int)uVar7 <= local_100; uVar7 = uVar7 + 1) {
        iVar2 = FUN_00403dac(param_1,local_110[0],uVar7,auStack_b8);
        if (iVar2 == -1) {
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          if (iVar2 != 2) {
            fprintf(stderr,"%s: error!: libubi failed to probe volume %d on ubi%d\n","ubinfo",uVar7,
                    local_110[0]);
            pFVar6 = stderr;
            pcVar5 = strerror(iVar2);
            fprintf(pFVar6,"%*serror %d (%s)\n",8,"",iVar2,pcVar5);
            return -1;
          }
        }
        else if (bVar1) {
          bVar1 = false;
          printf("%d",(ulong)uVar7);
        }
        else {
          printf(", %d",(ulong)uVar7);
        }
      }
      putchar(10);
      if (param_3 != 0) {
        putchar(10);
        iVar2 = 1;
        for (uVar7 = local_104; (int)uVar7 <= local_100; uVar7 = uVar7 + 1) {
          if (iVar2 == 0) {
            puts("-----------------------------------");
          }
          iVar3 = FUN_00403dac(param_1,local_110[0],uVar7,auStack_b8);
          if (iVar3 == -1) {
            piVar4 = __errno_location();
            iVar3 = *piVar4;
            if (iVar3 != 2) {
              fprintf(stderr,"%s: error!: libubi failed to probe volume %d on ubi%d\n","ubinfo",
                      uVar7,local_110[0]);
              pFVar6 = stderr;
              pcVar5 = strerror(iVar3);
              goto LAB_00401a84;
            }
          }
          else {
            iVar2 = FUN_0040187c(param_1,local_110[0],uVar7);
            if (iVar2 != 0) {
              return iVar2;
            }
          }
        }
      }
    }
    iVar2 = 0;
  }
  else {
    piVar4 = __errno_location();
    iVar3 = *piVar4;
    fprintf(stderr,"%s: error!: cannot get information about UBI device %d\n","ubinfo",(int)param_2)
    ;
    pFVar6 = stderr;
    pcVar5 = strerror(iVar3);
LAB_00401a84:
    iVar2 = -1;
    fprintf(pFVar6,"%*serror %d (%s)\n",8,"",iVar3,pcVar5);
  }
  return iVar2;
}

