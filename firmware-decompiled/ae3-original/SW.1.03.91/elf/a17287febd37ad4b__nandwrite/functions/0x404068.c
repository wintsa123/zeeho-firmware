// 功能：功能未能确认；可见对 lseek64、write 的调用。
// rea decompile_all
// name: FUN_00404068
// address: 0x404068
// body: available
// range: 0x404068-0x40440f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 40c853d8469d0d7d348b7ae07cc7fb578f6a2f4e1cedbf0f3f4d8c7eafe7336e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00404068(undefined8 param_1,uint *param_2,int param_3,int param_4,uint param_5,void *param_6
                ,uint param_7,void *param_8,int param_9,char param_10)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  FILE *param0;
  int iVar4;
  int *piVar5;
  void *__dest;
  __off64_t _Var6;
  ssize_t sVar7;
  char *pcVar8;
  int *piVar9;
  long __offset;
  size_t __size;
  long local_f8;
  long lStack_f0;
  size_t local_e8;
  void *local_e0;
  void *local_d8;
  undefined8 local_d0;
  int local_c8;
  int local_c4;
  int aiStack_c0 [48];
  
  local_f8 = 0;
  lStack_f0 = 0;
  local_e8 = 0;
  local_e0 = (void *)0x0;
  local_d8 = (void *)0x0;
  local_d0 = 0;
  iVar4 = FUN_00402b34(*param_2,param_2[0x38],param_4);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar1 = param_2[0x39];
  if (((int)param_5 < 0) || ((int)uVar1 < (int)(param_5 + param_7))) {
    fprintf(stderr,"%s: error!: bad offset %d or length %d, mtd%d eraseblock size is %d\n","libmtd",
            param_5,param_7,*param_2,uVar1);
    goto LAB_0040410c;
  }
  uVar2 = param_2[0x3b];
  iVar4 = 0;
  if (uVar2 != 0) {
    iVar4 = (int)param_5 / (int)uVar2;
  }
  if (param_5 == iVar4 * uVar2) {
    iVar4 = 0;
    if (uVar2 != 0) {
      iVar4 = (int)param_7 / (int)uVar2;
    }
    if (param_7 == iVar4 * uVar2) {
      __offset = (long)(int)param_5 + (long)param_4 * (long)(int)uVar1;
      if (param_8 == (void *)0x0) {
LAB_00404368:
        if (param_6 == (void *)0x0) {
          return 0;
        }
        _Var6 = lseek64(param_3,__offset,0);
        if (_Var6 == __offset) {
          sVar7 = write(param_3,param_6,(long)(int)param_7);
          if (param_7 == (uint)sVar7) {
            return 0;
          }
          piVar5 = __errno_location();
          iVar4 = *piVar5;
          fprintf(stderr,"%s: error!: cannot write %d bytes to mtd%d (eraseblock %d, offset %d)\n",
                  "libmtd",param_7,*param_2,param_4,param_5);
        }
        else {
          piVar5 = __errno_location();
          iVar4 = *piVar5;
          fprintf(stderr,"%s: error!: cannot seek mtd%d to offset %ld\n","libmtd",*param_2,__offset)
          ;
        }
      }
      else {
        lStack_f0 = (long)(int)param_7;
        __size = (size_t)param_9;
        local_d0 = CONCAT71(local_d0._1_7_,param_10);
        local_f8 = __offset;
        local_e8 = __size;
        local_e0 = param_6;
        local_d8 = param_8;
        iVar4 = ioctl(param_3,0xc0304d18,&local_f8);
        if (iVar4 == 0) {
          return 0;
        }
        piVar5 = __errno_location();
        if (*piVar5 != 0x5f && *piVar5 != 0x19) {
          iVar4 = FUN_00402b90(*param_2,param_4,"MEMWRITE");
          return iVar4;
        }
        if (param_10 == '\x01') {
          iVar4 = ioctl(param_3,0x80c84d0a,&local_c8);
          if (iVar4 == 0) {
            __dest = malloc(__size);
            memcpy(__dest,param_8,__size);
            if (local_c8 == 2) {
              iVar4 = 0;
              for (piVar9 = aiStack_c0; iVar3 = piVar9[1], iVar3 != 0; piVar9 = piVar9 + 2) {
                memcpy((void *)((long)param_8 + (long)*piVar9),(void *)((long)__dest + (long)iVar4),
                       (long)iVar3);
                iVar4 = iVar4 + iVar3;
              }
            }
            else {
              memcpy((void *)((long)param_8 + (long)local_c4),
                     (void *)((long)__dest + (long)local_c4),(long)(int)(param_2[0x3c] - local_c4));
            }
            goto LAB_004042cc;
          }
          iVar4 = *piVar5;
          pcVar8 = "%s: error!: MEMGETOOBSEL failed\n";
        }
        else {
LAB_004042cc:
          iVar4 = FUN_00404054(param_1,param_2,param_3,__offset,__size,param_8);
          if (-1 < iVar4) goto LAB_00404368;
          pcVar8 = "%s: error!: cannot write to OOB\n";
          iVar4 = *piVar5;
        }
        fprintf(stderr,pcVar8,"libmtd");
      }
      param0 = stderr;
      pcVar8 = strerror(iVar4);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar4,pcVar8);
      return -1;
    }
    pcVar8 = "%s: error!: write length %d is not aligned to mtd%d min. I/O size %d\n";
    uVar1 = *param_2;
  }
  else {
    uVar1 = *param_2;
    pcVar8 = "%s: error!: write offset %d is not aligned to mtd%d min. I/O size %d\n";
    param_7 = param_5;
  }
  fprintf(stderr,pcVar8,"libmtd",(ulong)param_7,(ulong)uVar1);
LAB_0040410c:
  piVar5 = __errno_location();
  *piVar5 = 0x16;
  return -1;
}

