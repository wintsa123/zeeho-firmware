// 功能：功能未能确认；可见对 fflush、ioctl 的调用。
// rea decompile_all
// name: FUN_00401154
// address: 0x401154
// body: available
// range: 0x401154-0x4014eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a0cf6b62d93cdd73b71a350bc76a7a4531e56d4bb909026b586ef8f9476a7b71
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x401300 to 0x4009a0 <EXTERNAL>::exit (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00401154(ulong param_1,void *param_2,void *param_3,int param_4)

{
  uint param2;
  ulong uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ssize_t sVar5;
  long lVar6;
  int param2_00;
  ulong local_18 [2];
  undefined4 local_8;
  uint local_4;
  
  local_18[0] = param_1;
  printf("\r%08x: erasing... ",(uint)param_1);
  fflush(stdout);
  local_8 = (undefined4)local_18[0];
  local_4 = DAT_0041211c;
  iVar2 = ioctl(DAT_004120e8,0x40084d02,&local_8);
  if (iVar2 != 0) {
    pcVar4 = "MEMERASE";
LAB_004011d8:
    perror(pcVar4);
    if (DAT_004120e4 != 0) {
      printf("Mark block bad at %08lx\n",local_18[0]);
      ioctl(DAT_004120e8,0x40084d0c,local_18);
    }
    return 1;
  }
  iVar2 = 0;
  printf("\r%08x: writing...",(uint)local_18[0]);
  fflush(stdout);
  sVar5 = pwrite64(DAT_004120e8,param_2,(ulong)DAT_0041211c,local_18[0]);
  if (sVar5 < 0) {
    putchar(10);
    pcVar4 = "write";
    goto LAB_004011d8;
  }
  param2_00 = 1;
  if (sVar5 < (long)(ulong)DAT_0041211c) {
    putchar(10);
    pcVar4 = "Short write (%zd bytes)\n";
  }
  else {
    while( true ) {
      if (param_4 < param2_00) {
        if (iVar2 == 0) {
          return 0;
        }
        fprintf(stderr,"read/check %d of %d failed. seed %d\n",iVar2,param_4,DAT_004120ec);
        return 1;
      }
      printf("\r%08x: reading (%d of %d)...",(uint)local_18[0],param2_00,param_4);
      fflush(stdout);
      uVar1 = local_18[0];
      sVar5 = pread64(DAT_004120e8,param_3,(ulong)DAT_0041211c,local_18[0]);
      if (sVar5 < (long)(ulong)DAT_0041211c) break;
      iVar3 = ioctl(DAT_004120e8,0x80104d12,&DAT_004120f0);
      if (iVar3 != 0) {
        putchar(10);
        perror("ECCGETSTATS");
        close(DAT_004120e8);
        goto LAB_004012fc;
      }
      param2 = (uint)uVar1;
      if (DAT_00412100 < DAT_004120f0) {
        printf("\n %d bit(s) ECC corrected at %08x\n",DAT_004120f0 - DAT_00412100,param2);
        DAT_00412100 = DAT_004120f0;
      }
      if (DAT_00412104 < DAT_004120f4) {
        printf("\nECC failed at %08x\n",param2);
        DAT_00412104 = DAT_004120f4;
      }
      printf("\r%08x: checking...",param2);
      fflush(stdout);
      iVar3 = memcmp(param_2,param_3,(ulong)DAT_0041211c);
      if (iVar3 != 0) {
        putchar(10);
        fprintf(stderr,"compare failed. seed %d\n",DAT_004120ec);
        for (lVar6 = 0; (uint)lVar6 < DAT_0041211c; lVar6 = lVar6 + 1) {
          if ((uint)*(byte *)((long)param_2 + lVar6) != (uint)*(byte *)((long)param_3 + lVar6)) {
            printf("Byte 0x%x is %02x should be %02x\n",(uint)lVar6,
                   (uint)*(byte *)((long)param_3 + lVar6),(uint)*(byte *)((long)param_2 + lVar6));
          }
        }
        iVar2 = iVar2 + 1;
      }
      param2_00 = param2_00 + 1;
    }
    putchar(10);
    if (sVar5 == 0) {
      perror("read");
      goto LAB_004012fc;
    }
    pcVar4 = "Short read (%zd bytes)\n";
  }
  fprintf(stderr,pcVar4,sVar5);
LAB_004012fc:
                    /* WARNING: Subroutine does not return */
  exit(1);
}

