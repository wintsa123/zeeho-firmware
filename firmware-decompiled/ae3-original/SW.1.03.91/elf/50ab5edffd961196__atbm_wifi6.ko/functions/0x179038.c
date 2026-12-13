// 功能：功能未能确认；可见对 _mcount、sdio_claim_host 的调用。
// rea decompile_all
// name: FUN_00179038
// address: 0x179038
// body: available
// range: 0x179038-0x179313 inclusive
// range: 0x179318-0x17932b inclusive
// range: 0x179330-0x179347 inclusive
// range: 0x17935c-0x179373 inclusive
// range: 0x179378-0x1793e7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: bb992e77e244518d4205f33d61721a8cdc4b56d388481a2bfa9382dd483a34ab
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00179038(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  char cVar6;
  int iVar7;
  long ****pppplVar8;
  long ***ppplVar9;
  int iVar10;
  long ***ppplVar11;
  int iVar12;
  long ***ppplVar13;
  long lVar14;
  long ****local_10;
  long ****local_8;
  
  puVar1 = param_1 + 0x31;
  puVar2 = param_1 + 0x2c;
  _mcount();
  local_10 = (long ****)&local_10;
  local_8 = (long ****)&local_10;
  sdio_claim_host(*param_1);
  _raw_spin_lock_bh(puVar1);
  while( true ) {
    *(undefined1 *)((long)param_1 + 0x18c) = 1;
    if (puVar2 != (undefined8 *)param_1[0x2c]) {
      ppplVar9 = (long ***)*puVar2;
      pppplVar8 = (long ****)param_1[0x2d];
      ppplVar9[1] = (long **)local_8;
      *local_8 = ppplVar9;
      *pppplVar8 = (long ***)&local_10;
      param_1[0x2c] = puVar2;
      param_1[0x2d] = puVar2;
      local_8 = pppplVar8;
    }
    _raw_spin_unlock_bh(puVar1);
    if (&local_10 != (long *****)local_10) break;
LAB_001792c8:
    _raw_spin_lock_bh(puVar1);
    if (puVar2 == (undefined8 *)param_1[0x2c]) {
      *(undefined1 *)((long)param_1 + 0x18c) = 0;
      _raw_spin_unlock_bh(puVar1);
      sdio_release_host(*param_1);
      return;
    }
  }
  do {
    pppplVar8 = local_10;
    iVar12 = 0;
    lVar14 = param_1[1];
LAB_0017912c:
    ppplVar9 = (long ***)0x0;
    if (*(int *)(pppplVar8 + -3) != 0) {
      do {
        ppplVar13 = pppplVar8[(long)*(int *)((long)pppplVar8 + -0xc) + -0x18];
        if (*(int *)((long)pppplVar8 + -0xc) == *(int *)(pppplVar8 + -2)) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1793b4);
          (*pcVar5)();
        }
        iVar10 = 0;
        iVar7 = 0;
        while( true ) {
          cVar6 = atbm_sdio_have_enough_space(lVar14,1);
          ppplVar11 = ppplVar9;
          if (cVar6 == '\0') break;
          iVar3 = *(int *)((long)pppplVar8 + -0xc);
          iVar7 = iVar7 + 1;
          iVar4 = *(int *)((long)pppplVar8 + (long)iVar3 * 4 + -0x110);
          ppplVar11 = pppplVar8[(long)iVar3 + -0x18];
          *(int *)(pppplVar8 + -3) = *(int *)(pppplVar8 + -3) + -1;
          iVar12 = iVar12 + iVar4;
          *(int *)((long)pppplVar8 + -0xc) = iVar3 + 1;
          iVar10 = iVar10 + iVar4;
          _raw_spin_lock_bh(lVar14 + 0xaa8);
          iVar3 = *(int *)(lVar14 + 0x7dc);
          if (iVar3 < 1) {
            printk(&DAT_002c69b8,atbm_log,"atbm_sdio_drv_flush_sg",0x481,iVar3,
                   *(undefined4 *)(lVar14 + 0x7e0),*(undefined4 *)(lVar14 + 0x7e4),
                   *(undefined4 *)(lVar14 + 0x7e8));
                    /* WARNING: Does not return */
            pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1793e0);
            (*pcVar5)();
          }
          *(int *)(lVar14 + 0x7dc) = iVar3 + -1;
          *(int *)(lVar14 + 0x7e4) = *(int *)(lVar14 + 0x7e4) + 1;
          _raw_spin_unlock_bh(lVar14 + 0xaa8);
          if ((ppplVar11 == pppplVar8[-4]) || (ppplVar11 = ppplVar9, *(int *)(pppplVar8 + -3) == 0))
          break;
        }
        if ((*(long *)(lVar14 + 0x770) != 0) &&
           ((*(int *)(lVar14 + 0x778) != 1 && (*(int *)(lVar14 + 0x624) != 0)))) goto LAB_00179318;
        printk(&DAT_002c69a8,atbm_log,"atbm_sdio_drv_flush_sg");
        wsm_force_free_tx(lVar14,ppplVar11);
        ppplVar9 = ppplVar11;
        if (*(int *)(pppplVar8 + -3) == 0) break;
      } while( true );
    }
    if (*(int *)((long)pppplVar8 + -0x14) != iVar12) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1793e4);
      (*pcVar5)();
    }
    if (*(int *)(pppplVar8 + -2) != *(int *)((long)pppplVar8 + -0xc)) {
                    /* WARNING: Does not return */
      pcVar5 = (code *)SoftwareBreakpoint(0x800,0x1793e8);
      (*pcVar5)();
    }
    pppplVar8[-4] = (long ***)0x0;
    *(undefined4 *)(pppplVar8 + -3) = 0;
    *(undefined4 *)((long)pppplVar8 + -0x14) = 0;
    *(undefined4 *)(pppplVar8 + -2) = 0;
    *(undefined4 *)((long)pppplVar8 + -0xc) = 0;
    _raw_spin_lock_bh(puVar1);
    ppplVar13 = *pppplVar8;
    ppplVar9 = pppplVar8[1];
    ppplVar13[1] = (long **)ppplVar9;
    *ppplVar9 = (long **)ppplVar13;
    ppplVar9 = (long ***)param_1[0x2b];
    param_1[0x2b] = pppplVar8;
    *pppplVar8 = (long ***)(param_1 + 0x2a);
    pppplVar8[1] = ppplVar9;
    *ppplVar9 = (long **)pppplVar8;
    FUN_00177a38(param_1,8);
    _raw_spin_unlock_bh(puVar1);
    if (&local_10 == (long *****)local_10) goto LAB_001792c8;
  } while( true );
LAB_00179318:
  *(int *)(lVar14 + 0x7b0) = iVar7;
  if ((iVar10 != 0) && (iVar7 = atbm_data_write(lVar14,ppplVar13,(long)iVar10), iVar7 != 0)) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)SoftwareBreakpoint(0x800,0x179348);
    (*pcVar5)();
  }
  if ((cVar6 == '\0') && (cVar6 = atbm_sdio_wait_enough_space(lVar14,1), cVar6 == '\0')) {
    printk(&DAT_002c6a10,atbm_log,"atbm_sdio_drv_flush_sg");
    wsm_force_free_tx(lVar14,0);
    atbm_bh_halt(lVar14);
  }
  goto LAB_0017912c;
}

