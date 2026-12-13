// 功能：功能未能确认；可见对 __errno_location、blkid_partition_get_start 的调用。
// rea decompile_all
// name: FUN_00118ed8
// address: 0x118ed8
// body: available
// range: 0x118ed8-0x1190e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ca9a1e1f295c2e4e33c7d5209cb06b13f4a09646e49cec06c174313c3b0a03c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00118ed8(undefined8 param_1)

{
  int iVar1;
  FILE *pFVar2;
  __pid_t _Var3;
  int iVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  short *psVar12;
  int iVar13;
  
  lVar7 = FUN_0011015c(param_1,1);
  pFVar2 = _stderr;
  if (lVar7 == 0) {
    piVar8 = __errno_location();
    if (*piVar8 != 0) {
      return -*piVar8;
    }
  }
  else {
    if (*(int *)(lVar7 + 0x10) == 1) {
      iVar4 = FUN_00117774(param_1);
      if (iVar4 == 0) {
        lVar9 = FUN_00117344(param_1);
        if (lVar9 == 0) {
          return 1;
        }
        lVar10 = FUN_00117760();
        lVar11 = FUN_00117540(lVar9,"solaris",0x200);
        if (lVar11 == 0) {
          return -0xc;
        }
        uVar5 = (uint)*(ushort *)(lVar7 + 0x1e);
        if (0x10 < *(ushort *)(lVar7 + 0x1e)) {
          uVar5 = 0x10;
        }
        psVar12 = (short *)(lVar7 + 0x48);
        for (iVar4 = 1; iVar4 < (int)uVar5; iVar4 = iVar4 + 1) {
          iVar1 = *(int *)(psVar12 + 4);
          if ((iVar1 != 0) && (*psVar12 != 5)) {
            iVar13 = *(int *)(psVar12 + 2);
            if (lVar10 != 0) {
              iVar6 = blkid_partition_get_start(lVar10);
              iVar13 = iVar13 + iVar6;
              iVar6 = FUN_001181b4(lVar10,iVar13,iVar1);
              pFVar2 = _stderr;
              if (iVar6 == 0) {
                if ((DAT_00150b0c >> 8 & 1) != 0) {
                  _Var3 = getpid();
                  fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                  FUN_00118e3c("WARNING: solaris partition (%d) overflow detected, ignore",iVar4);
                }
                goto LAB_001190a4;
              }
            }
            lVar7 = FUN_0011763c(lVar9,lVar11,iVar13,iVar1);
            if (lVar7 == 0) {
              return -0xc;
            }
            FUN_00117e68(lVar7,*psVar12);
            FUN_00118658(lVar7,psVar12[1]);
          }
LAB_001190a4:
          psVar12 = psVar12 + 6;
        }
      }
      return 0;
    }
    if ((DAT_00150b0c >> 8 & 1) != 0) {
      _Var3 = getpid();
      fprintf(pFVar2,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_00118e3c("WARNING: unsupported solaris x86 version %d, ignore",
                   *(undefined4 *)(lVar7 + 0x10));
    }
  }
  return 1;
}

