// 功能：功能未能确认；可见对 __errno_location、strerror 的调用。
// rea decompile_all
// name: FUN_0040459c
// address: 0x40459c
// body: available
// range: 0x40459c-0x404a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 74f72bb7efc66d8f8b86381e066311d3aeb41f15496900c0447be9669a939670
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0040459c(char *param_1,uint *param_2)

{
  ulong param5;
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  FILE *pFVar8;
  ulong uVar9;
  undefined4 uVar10;
  undefined8 local_158;
  byte local_150 [4];
  uint local_14c;
  uint local_148;
  uint uStack_144;
  uint local_140;
  uint uStack_13c;
  undefined1 auStack_130 [16];
  uint local_120;
  ulonglong local_110;
  uint local_b0 [4];
  char acStack_a0 [160];
  
  local_158 = 0;
  iVar2 = FUN_00404b68(param_1,auStack_130);
  if (iVar2 != 0) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar8 = stderr;
    pcVar7 = strerror(iVar2);
    fprintf(pFVar8,"%*serror %d (%s)\n",8,"",iVar2,pcVar7);
    if (*piVar6 == 2) {
      printf("%s: MTD subsystem is old and does not support sysfs, so MTD character device nodes have to exist\n"
             ,"libmtd");
    }
  }
  if ((local_120 & 0xf000) != 0x2000) {
    piVar6 = __errno_location();
    *piVar6 = 0x16;
    fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_1);
    goto LAB_00404680;
  }
  memset(param_2,0,0x100);
  uVar3 = gnu_dev_major(local_110);
  param_2[1] = uVar3;
  uVar4 = gnu_dev_minor(local_110);
  param_2[2] = uVar4;
  if (uVar3 != 0x5a) {
    piVar6 = __errno_location();
    *piVar6 = 0x16;
    fprintf(stderr,"%s: error!: \"%s\" has major number %d, MTD devices have major %d\n","libmtd",
            param_1,param_2[1],0x5a);
    goto LAB_00404680;
  }
  *param_2 = (int)uVar4 / 2;
  iVar2 = open64(param_1,0);
  if (iVar2 == -1) {
    piVar6 = __errno_location();
    iVar2 = *piVar6;
    fprintf(stderr,"%s: error!: cannot open \"%s\"\n","libmtd",param_1);
    pFVar8 = stderr;
    pcVar7 = strerror(iVar2);
    fprintf(pFVar8,"%*serror %d (%s)\n",8,"",iVar2,pcVar7);
    return 0xffffffff;
  }
  iVar5 = ioctl(iVar2,0x80204d01,local_150);
  if (iVar5 != 0) {
    piVar6 = __errno_location();
    iVar5 = *piVar6;
    fprintf(stderr,"%s: error!: MEMGETINFO ioctl request failed\n","libmtd");
    pFVar8 = stderr;
    pcVar7 = strerror(iVar5);
override_prt_4047f0_290a9136:
    fprintf(pFVar8,"%*serror %d (%s)\n",8,"",iVar5,pcVar7);
    goto switchD_00404970_caseD_5;
  }
  iVar5 = ioctl(iVar2,0x40084d0b,&local_158);
  if (iVar5 == -1) {
    piVar6 = __errno_location();
    iVar5 = *piVar6;
    if (iVar5 != 0x5f) {
      fprintf(stderr,"%s: error!: MEMGETBADBLOCK ioctl failed\n","libmtd");
      pFVar8 = stderr;
      pcVar7 = strerror(iVar5);
      goto override_prt_4047f0_290a9136;
    }
    *piVar6 = 0;
    bVar1 = (byte)param_2[0x3f] & 0xfd;
  }
  else {
    bVar1 = (byte)param_2[0x3f] | 2;
  }
  *(byte *)(param_2 + 0x3f) = bVar1;
  param5 = (ulong)local_148;
  param_2[3] = (uint)local_150[0];
  *(ulong *)(param_2 + 0x36) = param5;
  param_2[0x39] = uStack_144;
  param_2[0x3a] = local_140;
  param_2[0x3c] = uStack_13c;
  if ((int)local_140 < 1) {
    uVar3 = *param_2;
    pcVar7 = "%s: error!: mtd%d (%s) has insane min. I/O unit size %d\n";
LAB_004048c8:
    fprintf(stderr,pcVar7,"libmtd",(ulong)uVar3,param_1,(ulong)local_140);
    goto switchD_00404970_caseD_5;
  }
  if (((int)uStack_144 < 1) || ((int)uStack_144 < (int)local_140)) {
    pcVar7 = "%s: error!: mtd%d (%s) has insane eraseblock size %d\n";
    uVar3 = *param_2;
    local_140 = uStack_144;
    goto LAB_004048c8;
  }
  if ((param5 == 0) || (uVar9 = (ulong)(int)uStack_144, (long)param5 < (long)uVar9)) {
    fprintf(stderr,"%s: error!: mtd%d (%s) has insane size %lld\n","libmtd",*param_2,param_1,param5)
    ;
    goto switchD_00404970_caseD_5;
  }
  uVar3 = 0;
  if (uVar9 != 0) {
    uVar3 = (uint)(param5 / uVar9);
  }
  param_2[0x38] = uVar3;
  switch(local_150[0]) {
  case 0:
    fprintf(stderr,"%s: error!: mtd%d (%s) is removable and is not present\n","libmtd",*param_2,
            param_1);
  default:
switchD_00404970_caseD_5:
    close(iVar2);
    goto LAB_00404680;
  case 1:
    pcVar7 = "ram";
    break;
  case 2:
    pcVar7 = "rom";
    break;
  case 3:
    pcVar7 = "nor";
    break;
  case 4:
    pcVar7 = "nand";
    break;
  case 6:
    pcVar7 = "dataflash";
    break;
  case 7:
    pcVar7 = "ubi";
    break;
  case 8:
    pcVar7 = "mlc-nand";
  }
  strcpy((char *)(param_2 + 4),pcVar7);
  if ((local_14c >> 10 & 1) != 0) {
    *(byte *)(param_2 + 0x3f) = (byte)param_2[0x3f] | 1;
  }
  param_2[0x3b] = param_2[0x3a];
  close(iVar2);
  uVar3 = FUN_004043a0(param_1);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  param_2[0x3d] = uVar3;
  iVar2 = FUN_00404084(local_b0);
  if (iVar2 == 0) {
    do {
      iVar2 = FUN_00403ee0(local_b0);
      if (iVar2 == 0) {
        fprintf(stderr,"%s: error!: mtd%d not found in \"%s\"\n","libmtd",*param_2,"/proc/mtd");
        piVar6 = __errno_location();
        *piVar6 = 2;
        goto LAB_00404680;
      }
    } while (local_b0[0] != *param_2);
    strcpy((char *)((long)param_2 + 0x51),acStack_a0);
    uVar10 = 0;
  }
  else {
LAB_00404680:
    uVar10 = 0xffffffff;
  }
  return uVar10;
}

