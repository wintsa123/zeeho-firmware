// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// rea decompile_all
// name: FUN_00403998
// address: 0x403998
// body: available
// range: 0x403998-0x403c53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 69954377bb851782305a781a0ada30d3a924b81131b14bbd6a867b875b3298fc
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403998(long param_1,char *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  size_t sVar6;
  char *pcVar7;
  FILE *param0;
  undefined8 uVar8;
  ulong unaff_x19;
  ulong unaff_x23;
  char acStack_180 [128];
  uint local_a0;
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  uint local_94;
  int local_90;
  undefined1 auStack_80 [16];
  uint local_70;
  ulonglong local_60;
  
  iVar2 = FUN_00402b80();
  if (iVar2 != 2) {
    if (iVar2 == 1) {
      piVar5 = __errno_location();
      *piVar5 = 0x13;
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  sVar6 = strlen(*(char **)(param_1 + 0x80));
  lVar1 = -(sVar6 + 0x73 & 0xfffffffffffffff0);
  iVar2 = FUN_00403e68(param_2,auStack_80);
  if (iVar2 == 0) {
    if ((local_70 & 0xf000) == 0x2000) {
      uVar3 = gnu_dev_major(local_60);
      uVar4 = gnu_dev_minor(local_60);
      if (uVar4 != 0) {
        iVar2 = FUN_00402804(param_1,auStack_98);
        if (iVar2 == 0) {
          piVar5 = __errno_location();
          for (; unaff_x19 = (ulong)local_94, (int)local_94 <= local_90; local_94 = local_94 + 1) {
            iVar2 = FUN_00402150(param_1 + 0x30,unaff_x19,&local_a0,auStack_9c);
            if (iVar2 == 0) {
              if (uVar3 == local_a0) break;
            }
            else if (*piVar5 != 2) goto LAB_00403acc;
          }
          if ((int)local_94 <= local_90) {
            unaff_x23 = (ulong)(uVar4 - 1);
            sprintf(acStack_180 + lVar1 + 0x80,*(char **)(param_1 + 0x80),unaff_x19,unaff_x23);
            iVar2 = open64(acStack_180 + lVar1 + 0x80,0);
            if (iVar2 == -1) {
              *piVar5 = 0x13;
              iVar2 = -1;
              goto LAB_00403bcc;
            }
            iVar2 = close(iVar2);
            if (iVar2 == 0) {
              *piVar5 = 0;
              iVar2 = 0;
              goto LAB_00403bcc;
            }
            iVar2 = *piVar5;
            fprintf(stderr,"%s: error!: close failed on \"%s\"\n","libubi",
                    acStack_180 + lVar1 + 0x80);
            param0 = stderr;
            pcVar7 = strerror(iVar2);
            goto override_prt_403a88_290a9136;
          }
          *piVar5 = 0x13;
        }
        goto LAB_00403acc;
      }
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      pcVar7 = "%s: error!: \"%s\" is not a volume character device\n";
    }
    else {
      piVar5 = __errno_location();
      *piVar5 = 0x16;
      pcVar7 = "%s: error!: \"%s\" is not a character device\n";
    }
    fprintf(stderr,pcVar7,"libubi",param_2);
  }
  else {
    piVar5 = __errno_location();
    iVar2 = *piVar5;
    fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libubi",param_2);
    param0 = stderr;
    pcVar7 = strerror(iVar2);
override_prt_403a88_290a9136:
    fprintf(param0,"%*serror %d (%s)\n",8,"",iVar2,pcVar7);
  }
LAB_00403acc:
  iVar2 = -1;
LAB_00403bcc:
  if (iVar2 == 0) {
    uVar8 = FUN_0040372c(param_1,unaff_x19 & 0xffffffff,unaff_x23 & 0xffffffff,param_3);
    return uVar8;
  }
  return 0xffffffff;
}

