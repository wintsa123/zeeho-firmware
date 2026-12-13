// 功能：功能未能确认；可见对 getpagesize、readdir64 的调用。
// rea decompile_all
// name: FUN_004822b0
// address: 0x4822b0
// body: available
// range: 0x4822b0-0x48259f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_004822b0(undefined8 *param_1,uint param_2)

{
  char *__dest;
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  dirent64 *pdVar4;
  char *pcVar5;
  char *pcVar6;
  long lVar7;
  undefined1 uVar8;
  uint local_454;
  long local_450;
  ulong local_448;
  ulong uStack_440;
  char acStack_438 [56];
  char acStack_400 [24];
  undefined4 local_3e8;
  undefined4 local_3e4;
  
  if (param_1 == (undefined8 *)0x0) {
    uVar1 = getpagesize();
    param_1 = (undefined8 *)FUN_00408b94(0x80);
    uVar3 = FUN_004091e8("/proc");
    *param_1 = uVar3;
    while( true ) {
      uVar1 = uVar1 >> 1;
      if (uVar1 == 0) break;
      *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
    }
    *(char *)((long)param_1 + 9) = *(char *)(param_1 + 1) + -10;
  }
LAB_00482324:
  do {
    pdVar4 = readdir64((DIR *)*param_1);
    if (pdVar4 == (dirent64 *)0x0) {
      FUN_00482284(param_1);
      return (undefined8 *)0x0;
    }
    uVar1 = FUN_0040a420(pdVar4->d_name,0,10);
  } while (*DAT_004be030 != 0);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *(uint *)(param_1 + 9) = uVar1;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  if ((param_2 & 0xfffffffe) == 0) {
    return param_1;
  }
  iVar2 = sprintf(acStack_438,"/proc/%u/",uVar1);
  __dest = acStack_438 + iVar2;
  if ((param_2 >> 4 & 1) != 0) {
    iVar2 = FUN_004076b0(acStack_438,acStack_400);
    if (iVar2 != 0) goto LAB_00482324;
    *(undefined4 *)(param_1 + 0xb) = local_3e8;
    *(undefined4 *)((long)param_1 + 0x5c) = local_3e4;
  }
  if ((param_2 & 0x47e2e) == 0) goto LAB_00482500;
  strcpy(__dest,"stat");
  iVar2 = FUN_004821b8(acStack_438,acStack_400);
  if (-1 < iVar2) {
    pcVar5 = strrchr(acStack_400,0x29);
    *pcVar5 = '\0';
    pcVar6 = strchr(acStack_400,0x28);
    FUN_00484bb8((long)param_1 + 0x6c,pcVar6 + 1,0x10);
    iVar2 = sscanf(pcVar5 + 2,
                   "%c %u %u %u %d %*s %*s %*s %*s %*s %*s %lu %lu %*s %*s %*s %ld %*s %*s %lu %lu %lu "
                   ,(uchar *)(param_1 + 0xd),(uint *)((long)param_1 + 0x4c),(uint *)(param_1 + 10),
                   (uint *)((long)param_1 + 0x54),(int *)&local_454,param_1 + 7,param_1 + 6,
                   &local_450,param_1 + 8,&local_448,&uStack_440);
    if (10 < iVar2) {
      param_1[4] = local_448 >> 10;
      param_1[5] = uStack_440 << ((ulong)*(byte *)((long)param_1 + 9) & 0x3f);
      *(uint *)(param_1 + 0xc) = local_454 >> 8 & 0xfff;
      *(uint *)((long)param_1 + 100) = (int)local_454 >> 0xc & 0xfff00U | local_454 & 0xff;
      *(undefined2 *)((long)param_1 + 0x69) = 0x2020;
      if ((local_448 >> 10 == 0) && (*(char *)(param_1 + 0xd) != 'Z')) {
        *(undefined1 *)((long)param_1 + 0x69) = 0x57;
        lVar7 = 2;
      }
      else {
        lVar7 = 1;
      }
      if (local_450 != 0) {
        if (local_450 < 0) {
          uVar8 = 0x3c;
        }
        else {
          uVar8 = 0x4e;
        }
        *(undefined1 *)((long)param_1 + lVar7 + 0x68) = uVar8;
      }
LAB_00482500:
      if ((param_2 >> 8 & 1) != 0) {
        strcpy(__dest,"exe");
        free((void *)param_1[3]);
        uVar3 = FUN_0040956c(acStack_438);
        param_1[3] = uVar3;
      }
      if ((param_2 & 0x10080) != 0) {
        free((void *)param_1[2]);
        param_1[2] = 0;
        strcpy(__dest,"cmdline");
        iVar2 = FUN_004821b8(acStack_438,acStack_400);
        if (0 < iVar2) {
          if ((param_2 >> 0x10 & 1) == 0) {
            *(undefined2 *)((long)param_1 + 10) = 0;
            uVar3 = FUN_00408bb4(acStack_400);
          }
          else {
            *(short *)((long)param_1 + 10) = (short)iVar2;
            uVar3 = FUN_00408c28(acStack_400,iVar2 + 1);
          }
          param_1[2] = uVar3;
        }
      }
      return param_1;
    }
  }
  goto LAB_00482324;
}

