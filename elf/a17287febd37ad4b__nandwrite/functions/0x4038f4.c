// 功能：功能未能确认；可见对 gnu_dev_major、gnu_dev_minor 的调用。
// rea decompile_all
// name: FUN_004038f4
// address: 0x4038f4
// body: available
// range: 0x4038f4-0x403aa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 40c853d8469d0d7d348b7ae07cc7fb578f6a2f4e1cedbf0f3f4d8c7eafe7336e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_004038f4(long param_1,char *param_2,undefined8 param_3)

{
  FILE *param0;
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  int *piVar5;
  char *param5;
  uint local_98;
  uint local_94;
  undefined1 auStack_90 [4];
  int local_8c;
  int local_88;
  undefined1 auStack_80 [16];
  uint local_70;
  ulonglong local_60;
  
  if ((*(byte *)(param_1 + 0x68) & 1) == 0) {
    uVar4 = FUN_00404e64(param_2,param_3);
  }
  else {
    iVar1 = FUN_00405430(param_2,auStack_80);
    if (iVar1 == 0) {
      if ((local_70 & 0xf000) == 0x2000) {
        uVar2 = gnu_dev_major(local_60);
        uVar3 = gnu_dev_minor(local_60);
        iVar1 = FUN_0040339c(param_1,auStack_90);
        if (iVar1 == 0) {
          piVar5 = __errno_location();
          for (; local_8c <= local_88; local_8c = local_8c + 1) {
            iVar1 = FUN_00402c28(param_1 + 0x10,local_8c,&local_98,&local_94);
            if (iVar1 == 0) {
              if ((uVar2 == local_98) && (uVar3 == local_94)) {
                *piVar5 = 0;
                uVar4 = FUN_004033b4(param_1,local_8c,param_3);
                return uVar4;
              }
            }
            else if (*piVar5 != 2) {
              if (*piVar5 != 0) goto LAB_004039ac;
              break;
            }
          }
          *piVar5 = 0x13;
        }
      }
      else {
        fprintf(stderr,"%s: error!: \"%s\" is not a character device\n","libmtd",param_2);
        piVar5 = __errno_location();
        *piVar5 = 0x16;
      }
    }
    else {
      piVar5 = __errno_location();
      iVar1 = *piVar5;
      fprintf(stderr,"%s: error!: cannot get information about \"%s\"\n","libmtd",param_2);
      param0 = stderr;
      param5 = strerror(iVar1);
      fprintf(param0,"%*serror %d (%s)\n",8,"",iVar1,param5);
    }
LAB_004039ac:
    uVar4 = 0xffffffff;
  }
  return uVar4;
}

