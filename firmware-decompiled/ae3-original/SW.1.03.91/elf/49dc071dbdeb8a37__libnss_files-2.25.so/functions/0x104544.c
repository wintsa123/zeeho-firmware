// 功能：功能未能确认；可见对 __assert_fail、__strcasecmp 的调用。
// rea decompile_all
// name: FUN_00104544
// address: 0x104544
// body: available
// range: 0x104544-0x104547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 3ec034e38dfffd46d4b15a80bab34675f418cd7e329f4b43c6c255d50785c70d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00104544(undefined8 param_1,long *param_2,long *param_3,ulong param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  long *plVar1;
  undefined8 uVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  int iStack_44;
  FILE *pFStack_28;
  undefined8 uStack_20;
  long *plStack_18;
  undefined4 uStack_10;
  int iStack_c;
  undefined8 *puStack_8;
  
  pFStack_28 = (FILE *)0x0;
  iVar6 = FUN_001039a0(&pFStack_28);
  if (iVar6 != 1) {
    puVar3 = PTR_00119fa8;
    lVar9 = tpidr_el0;
    *param_5 = *(undefined4 *)(puVar3 + lVar9);
    if (iVar6 == -2) {
      *param_6 = 2;
    }
    else {
      *param_6 = 4;
    }
    return iVar6;
  }
  bVar4 = false;
  do {
    while( true ) {
      uVar10 = -(long)param_3 & 7;
      uVar11 = param_4 - uVar10;
      if (param_4 <= uVar10) {
        uVar11 = 0;
      }
      param_3 = (long *)((long)param_3 + uVar10);
      iStack_44 = FUN_001033f8(pFStack_28,&uStack_20,param_3,uVar11,param_5,param_6,0,0);
      uVar2 = uStack_20;
      if (iStack_44 != 1) {
        if ((iStack_44 == 0 && bVar4) && (iStack_44 = 1, (_fsetpos >> 4 & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
          __assert_fail("(_res_hconf.flags & HCONF_FLAG_MULTI) != 0","nss_files/files-hosts.c",0x1e8
                        ,"_nss_files_gethostbyname4_r");
        }
        goto joined_r0x00104764;
      }
      iVar6 = __strcasecmp(param_1,uStack_20);
      plVar13 = plStack_18;
      lVar9 = *plStack_18;
      if (iVar6 == 0) break;
      if (lVar9 != 0) {
        lVar12 = 1;
        do {
          iVar7 = __strcasecmp(param_1);
          iVar6 = (int)lVar12;
          lVar9 = plVar13[lVar12];
          if (iVar7 == 0) goto joined_r0x00104720;
          lVar12 = lVar12 + 1;
        } while (lVar9 != 0);
      }
      param_4 = uVar11;
    }
    lVar12 = 0;
    iVar6 = 0;
joined_r0x00104720:
    if (lVar9 == 0) {
      lVar12 = lVar12 + 1;
    }
    else {
      lVar12 = (long)iVar6 + 1;
      do {
        plVar1 = plVar13 + lVar12;
        lVar12 = lVar12 + 1;
      } while (*plVar1 != 0);
    }
    plVar13 = plVar13 + lVar12;
    if (uVar11 < (ulong)((long)plVar13 - (long)param_3)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("buflen >= bufferend - buffer","nss_files/files-hosts.c",0x1b7,
                    "_nss_files_gethostbyname4_r");
    }
    param_4 = uVar11 - ((long)plVar13 - (long)param_3);
    if (puStack_8[1] != 0) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("result.h_addr_list[1] == NULL","nss_files/files-hosts.c",0x1c0,
                    "_nss_files_gethostbyname4_r");
    }
    puVar8 = (undefined8 *)*param_2;
    if (puVar8 == (undefined8 *)0x0) {
      uVar11 = -(long)plVar13 & 7;
      puVar8 = (undefined8 *)((long)plVar13 + uVar11);
      if ((param_4 <= uVar11) || (param_4 - uVar11 < 0x28)) {
        *param_5 = 0x22;
        iStack_44 = -2;
        *param_6 = 0xffffffff;
        goto joined_r0x00104764;
      }
      plVar13 = puVar8 + 5;
      param_4 = (param_4 - uVar11) - 0x28;
      *param_2 = (long)puVar8;
    }
    if (bVar4) {
      uVar2 = 0;
    }
    *puVar8 = 0;
    lVar9 = *param_2;
    *(undefined8 *)(lVar9 + 8) = uVar2;
    *(undefined4 *)(lVar9 + 0x10) = uStack_10;
    memcpy((void *)(lVar9 + 0x14),(void *)*puStack_8,(long)iStack_c);
    uVar5 = _fsetpos;
    param_2 = (long *)*param_2;
    *(undefined4 *)((long)param_2 + 0x24) = 0;
    if ((uVar5 >> 4 & 1) == 0) {
      iStack_44 = 1;
joined_r0x00104764:
      if (pFStack_28 == (FILE *)0x0) {
        return iStack_44;
      }
      fclose(pFStack_28);
      return iStack_44;
    }
    bVar4 = true;
    param_3 = plVar13;
  } while( true );
}

