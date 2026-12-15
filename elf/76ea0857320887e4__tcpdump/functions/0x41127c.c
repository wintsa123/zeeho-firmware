// 功能：功能未能确认；可见对 __errno_location、strlen 的调用。
// rea decompile_all
// name: FUN_0041127c
// address: 0x41127c
// body: available
// range: 0x41127c-0x4114db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_0041127c(long param_1,char *param_2,ulong param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  size_t sVar5;
  char *param0;
  int iVar6;
  int iVar7;
  int iVar8;
  ushort local_10 [8];
  
  lVar2 = 0;
  do {
    *(ushort *)((long)local_10 + lVar2) =
         CONCAT11(*(undefined1 *)(param_1 + lVar2),*(undefined1 *)(param_1 + lVar2 + 1));
    lVar2 = lVar2 + 2;
  } while (lVar2 != 0x10);
  iVar6 = -1;
  iVar7 = -1;
  lVar2 = 0;
  iVar1 = 0;
  iVar8 = 0;
  do {
    if (local_10[lVar2] == 0) {
      if (iVar6 == -1) {
        iVar6 = (int)lVar2;
        iVar1 = 1;
      }
      else {
        iVar1 = iVar1 + 1;
      }
    }
    else if (iVar6 != -1) {
      if (iVar7 == -1) {
LAB_00411338:
        iVar7 = iVar6;
        iVar8 = iVar1;
      }
      else if (iVar8 < iVar1) goto LAB_00411338;
      iVar6 = -1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 8);
  if (iVar6 == -1) {
    if (iVar7 != -1) goto LAB_0041135c;
  }
  else {
    if (iVar7 != -1) {
      if (iVar1 <= iVar8) goto LAB_0041135c;
    }
    iVar7 = iVar6;
    iVar8 = iVar1;
LAB_0041135c:
    if (iVar8 < 2) {
      iVar7 = -1;
    }
  }
  lVar2 = 0;
  param0 = param_2;
  do {
    iVar1 = (int)lVar2;
    if (((iVar7 == -1) || (iVar1 < iVar7)) || (iVar7 + iVar8 <= iVar1)) {
      if (lVar2 != 0) {
        if (param_3 == 0) goto LAB_004113a4;
        *param0 = ':';
        param0 = param0 + 1;
        param_3 = param_3 - 1;
        if (((iVar1 == 6) && (iVar7 == 0)) &&
           ((iVar8 == 6 || ((iVar8 == 5 && (local_10[5] == -1)))))) {
          lVar2 = FUN_0041119c(param_1 + 0xc,param0,param_3);
          if (lVar2 == 0) {
            piVar3 = __errno_location();
            *piVar3 = 0x1c;
            return (char *)0x0;
          }
          sVar5 = strlen(param0);
          param0 = param0 + sVar5;
          param_3 = param_3 - sVar5;
          goto LAB_004114b0;
        }
      }
      iVar1 = snprintf(param0,param_3,"%x",(uint)local_10[lVar2]);
      uVar4 = (ulong)iVar1;
      if (param_3 <= uVar4) goto LAB_004113a4;
      param0 = param0 + uVar4;
      param_3 = param_3 - uVar4;
    }
    else if (iVar1 == iVar7) {
      if (param_3 == 0) goto LAB_004113a4;
      *param0 = ':';
      param_3 = param_3 - 1;
      param0 = param0 + 1;
    }
    lVar2 = lVar2 + 1;
  } while (lVar2 != 8);
  if (iVar7 != -1) {
LAB_004114b0:
    if (iVar7 + iVar8 == 8) {
      if (param_3 == 0) goto LAB_004113a4;
      param_3 = param_3 - 1;
      *param0 = ':';
      param0 = param0 + 1;
    }
  }
  if (param_3 != 0) {
    *param0 = '\0';
    return param_2;
  }
LAB_004113a4:
  piVar3 = __errno_location();
  *piVar3 = 0x1c;
  return (char *)0x0;
}

