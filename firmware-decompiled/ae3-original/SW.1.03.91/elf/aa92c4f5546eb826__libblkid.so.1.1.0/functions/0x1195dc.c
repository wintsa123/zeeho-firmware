// 功能：功能未能确认；可见对 __errno_location、getpid 的调用。
// rea decompile_all
// name: FUN_001195dc
// address: 0x1195dc
// body: available
// range: 0x1195dc-0x11977f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001195dc(undefined8 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  short sVar3;
  FILE *param0;
  int iVar4;
  int iVar5;
  __pid_t param2;
  long lVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  short *psVar11;
  
  lVar6 = FUN_0011015c(param_1,0x1d);
  if (lVar6 == 0) {
    piVar7 = __errno_location();
    if (*piVar7 != 0) {
      return -*piVar7;
    }
  }
  else if (*(int *)(lVar6 + 0x9c) == 0x600ddeee) {
    iVar4 = FUN_00117774(param_1);
    if (iVar4 == 0) {
      lVar8 = FUN_00117344(param_1);
      if (lVar8 == 0) {
        return 1;
      }
      lVar9 = FUN_00117760();
      lVar10 = FUN_00117540(lVar8,"unixware",0x3a00);
      if (lVar10 == 0) {
        return -0xc;
      }
      psVar11 = (short *)(lVar6 + 0xe4);
      iVar4 = 1;
      do {
        sVar3 = *psVar11;
        if ((sVar3 != 0 && sVar3 != 5) && (psVar11[1] == 0x200)) {
          uVar1 = *(undefined4 *)(psVar11 + 2);
          uVar2 = *(undefined4 *)(psVar11 + 4);
          if ((lVar9 == 0) ||
             (iVar5 = FUN_001181b4(lVar9,uVar1,uVar2), param0 = _stderr, iVar5 != 0)) {
            lVar6 = FUN_0011763c(lVar8,lVar10,uVar1,uVar2);
            if (lVar6 == 0) {
              return -0xc;
            }
            FUN_00117e68(lVar6,sVar3);
            FUN_00118658(lVar6,0x200);
          }
          else if ((DAT_00150b0c >> 8 & 1) != 0) {
            param2 = getpid();
            fprintf(param0,"%d: %s: %8s: ",param2,"libblkid","LOWPROBE");
            FUN_0011953c("WARNING: unixware partition (%d) overflow detected, ignore",iVar4);
          }
        }
        iVar4 = iVar4 + 1;
        psVar11 = psVar11 + 6;
      } while (iVar4 != 0x10);
    }
    return 0;
  }
  return 1;
}

