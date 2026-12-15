// 功能：功能未能确认；可见对 open64、close 的调用。
// rea decompile_all
// name: FUN_00480df0
// address: 0x480df0
// body: available
// range: 0x480df0-0x48107b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00480df0(long *param_1,char *param_2,undefined8 param_3,uint param_4)

{
  int *piVar1;
  uint __fd;
  int iVar2;
  int __fd_00;
  int iVar3;
  long lVar4;
  ulonglong uVar5;
  int __oflag;
  char *__file;
  uint param2;
  char acStack_180 [24];
  undefined1 auStack_168 [16];
  uint local_158;
  undefined1 auStack_e8 [24];
  undefined8 local_d0;
  uint local_b4;
  undefined1 auStack_b0 [176];
  
  __oflag = (uint)((param_4 & 1) == 0) << 1;
  while (__fd = open64(param_2,__oflag), (int)__fd < 0) {
    if (__oflag == 0) {
      return -*DAT_004be030;
    }
    __oflag = 0;
  }
  __file = (char *)*param_1;
  if (__file == (char *)0x0) {
    __file = acStack_180;
  }
  iVar3 = -1;
  __fd_00 = -1;
  param2 = 0;
  do {
    if (iVar3 == 0 || 0xfffff < (int)param2) {
LAB_00480eb8:
      close(__fd);
      if ((iVar3 == 0) && (iVar3 = __fd_00, *param_1 == 0)) {
        lVar4 = FUN_00408bb4(acStack_180);
        *param_1 = lVar4;
      }
      return iVar3;
    }
    sprintf(acStack_180,"/dev/loop%u",param2);
    piVar1 = DAT_004be030;
    *DAT_004be030 = 0;
    iVar2 = FUN_004076b0(__file,auStack_168);
    if ((iVar2 != 0) || ((local_158 & 0xf000) != 0x6000)) {
      if ((*piVar1 == 2) && (__file == acStack_180)) {
        uVar5 = gnu_dev_makedev(7,param2);
        iVar2 = FUN_004076e0(__file,0x61a4,uVar5);
        if (iVar2 == 0) goto LAB_00480f18;
      }
LAB_00481024:
      iVar3 = -1;
      goto LAB_00480eb8;
    }
LAB_00480f18:
    __fd_00 = open64(__file,__oflag);
    if (__fd_00 < 0) {
      if (*piVar1 == 0x1e) {
        __oflag = 0;
        __fd_00 = open64(__file,0);
        if (-1 < __fd_00) goto LAB_00480f2c;
      }
      if (*piVar1 != 6) goto LAB_0048105c;
      goto LAB_00481024;
    }
LAB_00480f2c:
    iVar3 = ioctl(__fd_00,0x4c05,auStack_e8);
    if ((iVar3 == 0) || (*piVar1 != 6)) {
      iVar3 = -1;
LAB_00480fe4:
      close(__fd_00);
    }
    else {
      iVar2 = ioctl(__fd_00,0x4c00,(ulong)__fd);
      if (iVar2 != 0) goto LAB_00480fe4;
      memset(auStack_e8,0,0xe8);
      FUN_00484bb8(auStack_b0,param_2,0x40);
      local_b4 = param_4 & 0xfffffffe;
      local_d0 = param_3;
      iVar3 = ioctl(__fd_00,0x4c04,auStack_e8);
      if (iVar3 != 0) {
        if ((local_b4 >> 2 & 1) != 0) {
          local_b4 = local_b4 - 4;
          iVar3 = ioctl(__fd_00,0x4c04,auStack_e8);
          if (iVar3 == 0) goto LAB_0048105c;
        }
        ioctl(__fd_00,0x4c01,0);
        goto LAB_00480fe4;
      }
    }
LAB_0048105c:
    if (*param_1 != 0) goto LAB_00480eb8;
    param2 = param2 + 1;
  } while( true );
}

