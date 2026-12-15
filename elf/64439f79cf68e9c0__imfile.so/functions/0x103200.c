// 功能：功能未能确认；可见对 realloc、memmove 的调用。
// rea decompile_all
// name: FUN_00103200
// address: 0x103200
// body: available
// range: 0x103200-0x10337f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 243507aa5abe14ea6c886196a1525e877a1f15279797a6724a7a9bf86eb7b83f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00103200(int param_1,int param_2,long param_3)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  char *pcVar7;
  undefined8 uVar8;
  long lVar9;
  
  iVar2 = DAT_00117860;
  iVar5 = DAT_00117860 + -1;
  piVar6 = (int *)((long)DAT_00117868 + (long)iVar5 * 0x18);
  do {
    if (iVar5 < 0) {
LAB_00103288:
      iVar5 = iVar5 + 1;
      if (DAT_00117860 == DAT_001178ec) {
        iVar1 = DAT_00117860 << 1;
        pvVar4 = realloc(DAT_00117868,(long)iVar1 * 0x18);
        if (pvVar4 == (void *)0x0) {
          return 0xfffffffa;
        }
        DAT_00117868 = pvVar4;
        DAT_001178ec = iVar1;
      }
      pvVar3 = DAT_00117868;
      lVar9 = (long)iVar5 * 0x18;
      pvVar4 = (void *)((long)DAT_00117868 + lVar9);
      if (iVar5 < iVar2) {
        memmove((void *)((long)DAT_00117868 + lVar9 + 0x18),pvVar4,(long)(iVar2 - iVar5) * 0x18);
      }
      *(int *)((long)pvVar3 + lVar9) = param_1;
      DAT_00117860 = iVar2 + 1;
      *(long *)((long)pvVar4 + 8) = param_3;
      *(int *)((long)pvVar4 + 0x10) = param_2;
      if (_Debug != 0) {
        if (param_3 == 0) {
          pcVar7 = "DIRECTORY";
          uVar8 = *(undefined8 *)(DAT_00117880 + (long)param_2 * 0x28);
        }
        else {
          pcVar7 = "FILE";
          uVar8 = *(undefined8 *)(param_3 + 0x18);
        }
        dbgprintf("imfile: enter into wdmap[%d]: wd %d, dir %d, lstn %s:%s\n",iVar5,param_1,param_2,
                  pcVar7,uVar8);
      }
      return 0;
    }
    if (*piVar6 <= param_1) {
      if (*piVar6 == param_1) {
        if (_Debug != 0) {
          dbgprintf("imfile: wd %d already in wdmap!\n",param_1);
        }
        return 0xfffff681;
      }
      goto LAB_00103288;
    }
    iVar5 = iVar5 + -1;
    piVar6 = piVar6 + -6;
  } while( true );
}

