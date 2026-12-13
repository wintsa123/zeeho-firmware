// 功能：功能未能确认；可见对 ioctl、__errno_location 的调用。
// rea decompile_all
// name: FUN_00406594
// address: 0x406594
// body: available
// range: 0x406594-0x406837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0a697ac8263763d48c37f76dd379590bf5435cfed862b55ff4444cb9e5d7ea4b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00406594(long param_1,int *param_2,int param_3,ulong param_4,ulong param_5,
                undefined8 param_6,uint param_7,uint param_8)

{
  uint param5;
  int __errnum;
  ulong uVar1;
  FILE *pFVar2;
  int iVar3;
  ulonglong param6;
  int *piVar4;
  char *pcVar5;
  char *pcVar6;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  local_28 = 0;
  local_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_8 = 0;
  if (param_7 == 0xc0184d16) {
    pcVar5 = "MEMREADOOB";
    pcVar6 = "MEMREADOOB64";
  }
  else {
    pcVar5 = "MEMWRITEOOB";
    pcVar6 = "MEMWRITEOOB64";
  }
  param6 = (long)param_2[0x38] * (long)param_2[0x39];
  if (param_4 < param6) {
    param5 = param_2[0x3a] - 1U & (uint)param_4;
    if (((ulong)(long)param_2[0x3c] < param_5 + (long)(int)param5) || (param_5 == 0)) {
      fprintf(stderr,
              "%s: error!: Cannot write %lu OOB bytes to address %lu (OOB offset %u) - mtd%d OOB size is only %d bytes\n"
              ,"libmtd",param_5,param_4,param5,*param_2,param_2[0x3c]);
    }
    else {
      uStack_10 = param_5 << 0x20;
      local_18 = param_4;
      local_8 = param_6;
      if ((*(byte *)(param_1 + 0x68) >> 1 & 1) == 0) {
        iVar3 = ioctl(param_3,(ulong)param_7,&local_18);
        if (iVar3 == 0) {
          return 0;
        }
        piVar4 = __errno_location();
        iVar3 = *piVar4;
        if ((iVar3 != 0x19) || ((*(byte *)(param_1 + 0x68) & 6) != 0)) {
          uVar1 = 0;
          if ((long)param_2[0x39] != 0) {
            uVar1 = param_4 / (ulong)(long)param_2[0x39];
          }
          fprintf(stderr,"%s: error!: %s ioctl failed for mtd%d, offset %lu (eraseblock %lu)\n",
                  "libmtd",pcVar6,*param_2,param_4,uVar1);
          pFVar2 = stderr;
          pcVar6 = strerror(iVar3);
          fprintf(pFVar2,"%*serror %d (%s)\n",8,"",iVar3,pcVar6);
        }
        *(byte *)(param_1 + 0x68) =
             *(byte *)(param_1 + 0x68) & 0xf8 | *(byte *)(param_1 + 0x68) & 1 | 2;
      }
      if (local_18 < 0x100000000) {
        local_28 = CONCAT44(uStack_10._4_4_,(int)local_18);
        local_20 = param_6;
        iVar3 = ioctl(param_3,(ulong)param_8,&local_28);
        if (-1 < iVar3) {
          return iVar3;
        }
        piVar4 = __errno_location();
        __errnum = *piVar4;
        uVar1 = 0;
        if ((long)param_2[0x39] != 0) {
          uVar1 = param_4 / (ulong)(long)param_2[0x39];
        }
        fprintf(stderr,"%s: error!: %s ioctl failed for mtd%d, offset %lu (eraseblock %lu)\n",
                "libmtd",pcVar5,*param_2,param_4,uVar1);
        pFVar2 = stderr;
        pcVar5 = strerror(__errnum);
        fprintf(pFVar2,"%*serror %d (%s)\n",8,"",__errnum,pcVar5);
        return iVar3;
      }
      fprintf(stderr,"%s: error!: this system can address only up to address %lu\n","libmtd",
              0xffffffff);
    }
  }
  else {
    fprintf(stderr,"%s: error!: bad page address %lu, mtd%d has %d eraseblocks (%llu bytes)\n",
            "libmtd",param_4,*param_2,param_2[0x38],param6);
  }
  piVar4 = __errno_location();
  *piVar4 = 0x16;
  return -1;
}

