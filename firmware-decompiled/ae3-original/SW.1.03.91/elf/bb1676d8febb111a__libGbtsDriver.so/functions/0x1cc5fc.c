// 功能：功能未能确认；可见对 rtk_get_fw_patch_link_list、syscall 的调用。
// rea decompile_all
// name: rtk_get_v2_final_fw
// address: 0x1cc5fc
// body: available
// range: 0x1cc5fc-0x1ccf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint rtk_get_v2_final_fw(long param_1)

{
  uint param5;
  FILE *pFVar1;
  __suseconds_t _Var2;
  uint param4;
  int iVar3;
  int iVar4;
  long lVar5;
  void *pvVar6;
  int *piVar7;
  tm *ptVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  long *plVar12;
  uint uVar13;
  uint param6;
  timeval tStack_230;
  char local_220 [24];
  char acStack_208 [512];
  long *local_8;
  
  local_8 = (long *)0x0;
  param4 = rtk_get_fw_patch_link_list(param_1,&local_8,*(byte *)(param_1 + 0xf) + 1);
  if (param4 == 0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    while (plVar12 = local_8, local_8 != (long *)0x0) {
      local_8 = (long *)local_8[1];
      free(plVar12);
    }
  }
  else {
    *(uint *)(param_1 + 0x28) = param4 + (int)*(undefined8 *)(param_1 + 0x20);
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    iVar3 = fprintf(pFVar1,"[%s-D] %04d fw_patch_len = 0x%x, total_len = 0x%x%s","GOC",(int)lVar5,
                    param4,*(uint *)(param_1 + 0x28),"\n");
    iVar3 = driver_get_log_level(iVar3);
    if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_220[0] = '\0';
      local_220[1] = '\0';
      local_220[2] = '\0';
      local_220[3] = '\0';
      local_220[4] = '\0';
      local_220[5] = '\0';
      local_220[6] = '\0';
      local_220[7] = '\0';
      local_220[8] = '\0';
      local_220[9] = '\0';
      local_220[10] = '\0';
      local_220[0xb] = '\0';
      local_220[0xc] = '\0';
      local_220[0xd] = '\0';
      local_220[0xe] = '\0';
      local_220[0xf] = '\0';
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar8);
      _Var2 = tStack_230.tv_usec;
      lVar5 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sfw_patch_len = 0x%x, total_len = 0x%x",
               local_220,_Var2 / 1000,(int)lVar5,(int)lVar9,"goc  :",param4,
               *(uint *)(param_1 + 0x28));
      (*func_printf_file)(acStack_208);
    }
    uVar13 = *(uint *)(param_1 + 0x28);
    pvVar6 = malloc((ulong)uVar13);
    *(void **)(param_1 + 0x40) = pvVar6;
    pFVar1 = _stderr;
    if (pvVar6 == (void *)0x0) {
      lVar5 = syscall(0xb2);
      piVar7 = __errno_location();
      iVar3 = fprintf(pFVar1,"[%s-E] %04d Can\'t alloc memory for multi fw&config, errno:%d%s","GOC"
                      ,(int)lVar5,*piVar7,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_230.tv_usec;
        lVar5 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,
                 "%s.%ld %04d %04d %sCan\'t alloc memory for multi fw&config, errno:%d",local_220,
                 _Var2 / 1000,(int)lVar5,(int)lVar9,"goc  :",*piVar7);
        (*func_printf_file)(acStack_208);
      }
      *(undefined1 *)(param_1 + 0x1b) = 0;
      uVar11 = 0;
      param6 = 0;
      uVar13 = 0;
      param4 = 0;
    }
    else {
      memset(pvVar6,0,(ulong)uVar13);
      plVar12 = local_8;
      pFVar1 = _stdout;
      pvVar6 = *(void **)(param_1 + 0x40);
      lVar5 = syscall(0xb2);
      iVar3 = fprintf(pFVar1,"[%s-D] %04d copy patch fragment to total_buf%s","GOC",(int)lVar5,"\n")
      ;
      iVar3 = driver_get_log_level(iVar3);
      if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_208,0,0x200);
        local_220[0] = '\0';
        local_220[1] = '\0';
        local_220[2] = '\0';
        local_220[3] = '\0';
        local_220[4] = '\0';
        local_220[5] = '\0';
        local_220[6] = '\0';
        local_220[7] = '\0';
        local_220[8] = '\0';
        local_220[9] = '\0';
        local_220[10] = '\0';
        local_220[0xb] = '\0';
        local_220[0xc] = '\0';
        local_220[0xd] = '\0';
        local_220[0xe] = '\0';
        local_220[0xf] = '\0';
        local_220[0x10] = '\0';
        local_220[0x11] = '\0';
        local_220[0x12] = '\0';
        local_220[0x13] = '\0';
        gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
        ptVar8 = localtime(&tStack_230.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar8);
        _Var2 = tStack_230.tv_usec;
        lVar5 = syscall(0xb2);
        lVar9 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %scopy patch fragment to total_buf",local_220,
                 _Var2 / 1000,(int)lVar5,(int)lVar9,"goc  :");
        (*func_printf_file)(acStack_208);
      }
      for (; pFVar1 = _stdout, plVar12 != (long *)0x0; plVar12 = (long *)plVar12[1]) {
        if (*plVar12 != 0) {
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d fragment->priority= %d, fragment->length = 0x%x%s",
                          "GOC",(int)lVar5,(uint)*(byte *)(*plVar12 + 1),*(uint *)(*plVar12 + 4),
                          "\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_208,0,0x200);
            local_220[0] = '\0';
            local_220[1] = '\0';
            local_220[2] = '\0';
            local_220[3] = '\0';
            local_220[4] = '\0';
            local_220[5] = '\0';
            local_220[6] = '\0';
            local_220[7] = '\0';
            local_220[8] = '\0';
            local_220[9] = '\0';
            local_220[10] = '\0';
            local_220[0xb] = '\0';
            local_220[0xc] = '\0';
            local_220[0xd] = '\0';
            local_220[0xe] = '\0';
            local_220[0xf] = '\0';
            local_220[0x10] = '\0';
            local_220[0x11] = '\0';
            local_220[0x12] = '\0';
            local_220[0x13] = '\0';
            gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_230.tv_sec);
            strftime(local_220,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_230.tv_usec;
            lVar5 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_208,0x1ff,
                     "%s.%ld %04d %04d %sfragment->priority= %d, fragment->length = 0x%x",local_220,
                     _Var2 / 1000,(int)lVar5,(int)lVar9,"goc  :",(uint)*(byte *)(*plVar12 + 1),
                     *(uint *)(*plVar12 + 4));
            (*func_printf_file)(acStack_208);
          }
          memcpy(pvVar6,(void *)(*plVar12 + 8),(ulong)*(uint *)(*plVar12 + 4));
          pFVar1 = _stdout;
          pvVar6 = (void *)((long)pvVar6 + (ulong)*(uint *)(*local_8 + 4));
          lVar9 = *plVar12;
          lVar5 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,
                          "[%s-D] %04d fragment->data  %02x %02x %02x %02x %02x %02x %02x %02x%s",
                          "GOC",(int)lVar5,(uint)*(byte *)(lVar9 + 8),(uint)*(byte *)(lVar9 + 9),
                          (uint)*(byte *)(lVar9 + 10),(uint)*(byte *)(lVar9 + 0xb),
                          (uint)*(byte *)(lVar9 + 0xc),(uint)*(byte *)(lVar9 + 0xd),
                          (uint)*(byte *)(lVar9 + 0xe),(uint)*(byte *)(lVar9 + 0xf),"\n");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_208,0,0x200);
            local_220[0] = '\0';
            local_220[1] = '\0';
            local_220[2] = '\0';
            local_220[3] = '\0';
            local_220[4] = '\0';
            local_220[5] = '\0';
            local_220[6] = '\0';
            local_220[7] = '\0';
            local_220[8] = '\0';
            local_220[9] = '\0';
            local_220[10] = '\0';
            local_220[0xb] = '\0';
            local_220[0xc] = '\0';
            local_220[0xd] = '\0';
            local_220[0xe] = '\0';
            local_220[0xf] = '\0';
            local_220[0x10] = '\0';
            local_220[0x11] = '\0';
            local_220[0x12] = '\0';
            local_220[0x13] = '\0';
            gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_230.tv_sec);
            strftime(local_220,0x14,"%Y-%m-%d %T",ptVar8);
            _Var2 = tStack_230.tv_usec;
            lVar5 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            snprintf(acStack_208,0x1ff,
                     "%s.%ld %04d %04d %sfragment->data  %02x %02x %02x %02x %02x %02x %02x %02x",
                     local_220,_Var2 / 1000,(int)lVar5,(int)lVar10,"goc  :",
                     (uint)*(byte *)(lVar9 + 8),(uint)*(byte *)(lVar9 + 9),
                     (uint)*(byte *)(lVar9 + 10),(uint)*(byte *)(lVar9 + 0xb),
                     (uint)*(byte *)(lVar9 + 0xc),(uint)*(byte *)(lVar9 + 0xd),
                     (uint)*(byte *)(lVar9 + 0xe),(uint)*(byte *)(lVar9 + 0xf));
            (*func_printf_file)(acStack_208);
          }
        }
      }
      if (param4 < 0xd) {
        uVar11 = 0;
        param6 = 0;
        uVar13 = 0;
      }
      else {
        lVar5 = *(long *)(param_1 + 0x40);
        uVar11 = (ulong)param4;
        uVar13 = *(uint *)(lVar5 + (uVar11 - 4));
        param6 = *(uint *)(lVar5 + (uVar11 - 8));
        uVar11 = (ulong)*(uint *)(lVar5 + (uVar11 - 0xc));
        *(short *)(param_1 + 0xc) = (short)uVar13;
      }
    }
    pFVar1 = _stdout;
    lVar5 = syscall(0xb2);
    iVar3 = ((uint)(uVar11 >> 0x10) & 0x7ff) + (int)(uVar11 >> 0x1b) * 10000;
    param5 = (uint)uVar11 & 0xffff;
    iVar4 = fprintf(pFVar1,
                    "[%s-D] %04d BTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n%s"
                    ,"GOC",(int)lVar5,iVar3,param5,param6,(uint)*(ushort *)(param_1 + 8),
                    (uint)*(byte *)(param_1 + 0x18),(uint)*(byte *)(param_1 + 0x19),
                    (uint)*(byte *)(param_1 + 0x1a),*(byte *)(param_1 + 0xf) + 1,"5.2.1",uVar13,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(acStack_208,0,0x200);
      local_220[0] = '\0';
      local_220[1] = '\0';
      local_220[2] = '\0';
      local_220[3] = '\0';
      local_220[4] = '\0';
      local_220[5] = '\0';
      local_220[6] = '\0';
      local_220[7] = '\0';
      local_220[8] = '\0';
      local_220[9] = '\0';
      local_220[10] = '\0';
      local_220[0xb] = '\0';
      local_220[0xc] = '\0';
      local_220[0xd] = '\0';
      local_220[0xe] = '\0';
      local_220[0xf] = '\0';
      local_220[0x10] = '\0';
      local_220[0x11] = '\0';
      local_220[0x12] = '\0';
      local_220[0x13] = '\0';
      gettimeofday(&tStack_230,(__timezone_ptr_t)0x0);
      ptVar8 = localtime(&tStack_230.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar8);
      lVar5 = syscall(0xb2);
      lVar9 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,
               "%s.%ld %04d %04d %sBTCOEX:20%06d-%04x svn_version:%u lmp_subversion:0x%x hci_version:0x%x hci_revision:0x%x chip_type:%d Cut:%d libbt-vendor version:%s, patch->fw_version = %x\n"
               ,local_220,tStack_230.tv_usec / 1000,(int)lVar5,(int)lVar9,"goc  :",iVar3,param5,
               param6,(uint)*(ushort *)(param_1 + 8),(uint)*(byte *)(param_1 + 0x18),
               (uint)*(byte *)(param_1 + 0x19),(uint)*(byte *)(param_1 + 0x1a),
               *(byte *)(param_1 + 0xf) + 1,"5.2.1",uVar13);
      (*func_printf_file)(acStack_208);
    }
    while (plVar12 = local_8, local_8 != (long *)0x0) {
      local_8 = (long *)local_8[1];
      free(plVar12);
    }
  }
  return param4;
}

