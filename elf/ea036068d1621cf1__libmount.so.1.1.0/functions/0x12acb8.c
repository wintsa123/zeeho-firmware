// 功能：功能未能确认；可见对 setmntent、__errno_location 的调用。
// rea decompile_all
// name: FUN_0012acb8
// address: 0x12acb8
// body: available
// range: 0x12acb8-0x12af57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 89e214a17852332178f707372a787447fbadb898312a67b62b5c7e245200f46b
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0012acb8(undefined8 param_1,char *param_2,uint *param_3,char *param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  undefined8 *puVar5;
  long lVar6;
  char *__s2;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong local_80;
  long local_78;
  uint local_70;
  ulonglong local_60;
  
  *param_3 = 0;
  lVar3 = setmntent(param_1,&DAT_0013fb37);
  if (lVar3 == 0) {
    piVar4 = __errno_location();
    return *piVar4;
  }
  iVar1 = FUN_0013bd40(param_2,&local_80);
  if (iVar1 == 0) {
    if ((local_70 & 0xf000) == 0x6000) {
      uVar7 = local_60;
      goto LAB_0012ad50;
    }
    uVar7 = 0;
    uVar8 = local_80;
    lVar6 = local_78;
  }
  else {
    uVar7 = 0;
LAB_0012ad50:
    uVar8 = 0;
    lVar6 = 0;
  }
  do {
    while( true ) {
      do {
        do {
          puVar5 = (undefined8 *)getmntent(lVar3);
          if (puVar5 == (undefined8 *)0x0) {
            if (((uVar7 == 0) || (iVar1 = FUN_0013bd40(&DAT_001403cd,&local_80), iVar1 != 0)) ||
               (local_80 != uVar7)) goto LAB_0012ad8c;
            *param_3 = 1;
            if (param_4 != (char *)0x0) {
              strncpy(param_4,"/",(long)param_5);
            }
            goto LAB_0012ae9c;
          }
          __s2 = (char *)*puVar5;
        } while (*__s2 != '/');
        iVar1 = strcmp(param_2,__s2);
        if (iVar1 == 0) goto LAB_0012ae1c;
        iVar1 = FUN_0013bd40(__s2,&local_80);
      } while (iVar1 != 0);
      if ((local_70 & 0xf000) != 0x6000) break;
      if (((uVar7 != 0) && (local_60 == uVar7)) ||
         ((uVar8 != 0 &&
          ((uVar2 = gnu_dev_major(local_60), uVar2 == 7 &&
           (iVar1 = FUN_00136834(*puVar5,param_2,0,0,0), iVar1 != 0)))))) goto LAB_0012ae1c;
    }
  } while (((uVar8 == 0) || (local_80 != uVar8)) || (local_78 != lVar6));
LAB_0012ae1c:
  iVar1 = FUN_0013bd40(puVar5[1],&local_80);
  if (iVar1 < 0) {
    piVar4 = __errno_location();
    iVar1 = *piVar4;
    if (iVar1 != 2) goto LAB_0012ae3c;
  }
  else if ((uVar7 == 0) || (local_80 == uVar7)) {
    *param_3 = 1;
    lVar6 = hasmntopt(puVar5,"ro");
    if (lVar6 != 0) {
      *param_3 = *param_3 | 4;
    }
    if (param_4 != (char *)0x0) {
      strncpy(param_4,(char *)puVar5[1],(long)param_5);
    }
    iVar1 = strcmp((char *)puVar5[1],"/");
    if (iVar1 == 0) {
LAB_0012ae9c:
      *param_3 = *param_3 | 2;
      iVar1 = open64("/.ismount-test-file",0x80042,0x180);
      if (iVar1 < 0) {
        piVar4 = __errno_location();
        if (*piVar4 == 0x1e) {
          *param_3 = *param_3 | 4;
        }
      }
      else {
        close(iVar1);
      }
      unlink("/.ismount-test-file");
    }
  }
LAB_0012ad8c:
  iVar1 = 0;
LAB_0012ae3c:
  endmntent(lVar3);
  return iVar1;
}

