// 功能：功能未能确认；可见对 syscall、driver_get_module 的调用。
// rea decompile_all
// name: download_patch_rtl
// address: 0x1b94c0
// body: available
// range: 0x1b94c0-0x1bcfeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void download_patch_rtl(void)

{
  short *psVar1;
  void *pvVar2;
  FILE *pFVar3;
  FILE *pFVar4;
  __suseconds_t _Var5;
  char cVar6;
  uint uVar7;
  int iVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  long lVar12;
  short *psVar13;
  undefined4 *puVar14;
  ushort uVar15;
  uint *param4;
  undefined1 *puVar16;
  timeval tStack_248;
  timeval local_238;
  undefined4 local_228;
  char local_220 [24];
  char acStack_208 [512];
  char local_8;
  char local_7;
  char local_4;
  char local_3;
  
  pFVar3 = _stderr;
  lVar9 = syscall(0xb2);
  uVar7 = driver_get_module();
  iVar8 = fprintf(pFVar3,"[%s-E] %04d download_patch_rtl:%x%s","GOC",(int)lVar9,uVar7,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_238.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
    _Var5 = local_238.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    uVar7 = driver_get_module();
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload_patch_rtl:%x",local_220,_Var5 / 1000,
             (int)lVar9,(int)lVar11,"goc  :",uVar7);
    (*func_printf_file)(acStack_208);
  }
  pFVar3 = _stderr;
  lVar9 = syscall(0xb2);
  iVar8 = fprintf(pFVar3,"[%s-E] %04d get pcm from ap%s","GOC",(int)lVar9,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_238.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
    _Var5 = local_238.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sget pcm from ap",local_220,_Var5 / 1000,
             (int)lVar9,(int)lVar11,"goc  :");
    (*func_printf_file)(acStack_208);
  }
  driver_get_pcm_type(&local_8);
  iVar8 = driver_get_module();
  pFVar3 = _stdout;
  if (iVar8 == 0x8204) {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8723b%s","GOC",(int)lVar9,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8723b",local_220,_Var5 / 1000,
               (int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_208);
    }
    DAT_004b9c60 = 0xb598;
    DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
    memcpy(DAT_004b9c58,&rtl8723b_fw_start,DAT_004b9c60);
    DAT_004b9c48 = 0x3b;
    DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
    memcpy(DAT_004b9c40,&rtl8723b_config_start,DAT_004b9c48);
  }
  else {
    iVar8 = driver_get_module();
    pFVar3 = _stdout;
    if (iVar8 == 0x8202) {
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8703b%s","GOC",(int)lVar9,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8703b",local_220,_Var5 / 1000,
                 (int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_208);
      }
      DAT_004b9c60 = 0x5fa4;
      DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
      memcpy(DAT_004b9c58,&rtl8703b_fw_start,DAT_004b9c60);
      DAT_004b9c48 = 0x3b;
      DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
      memcpy(DAT_004b9c40,&rtl8703b_config_start,DAT_004b9c48);
    }
    else {
      iVar8 = driver_get_module();
      if ((iVar8 == 0x8206) || (iVar8 = driver_get_module(), iVar8 == 0x8207)) {
        pFVar3 = _stdout;
        lVar9 = syscall(0xb2);
        iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8761%s","GOC",(int)lVar9,"\n");
        iVar8 = driver_get_log_level(iVar8);
        if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
          gettimeofday(&local_238,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&local_238.tv_sec);
          strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
          _Var5 = local_238.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8761",local_220,_Var5 / 1000,
                   (int)lVar9,(int)lVar11,"goc  :");
          (*func_printf_file)(acStack_208);
        }
        DAT_004b9c60 = 0x9e38;
        DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_004b9c58,&rtl8761at_fw_start,DAT_004b9c60);
        DAT_004b9c48 = 0x2a;
        DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
        memcpy(DAT_004b9c40,&rtl8761at_config_start,DAT_004b9c48);
      }
      else {
        iVar8 = driver_get_module();
        pFVar3 = _stdout;
        if (iVar8 == 0x8201) {
          lVar9 = syscall(0xb2);
          iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8723ds%s","GOC",(int)lVar9,"\n");
          iVar8 = driver_get_log_level(iVar8);
          if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
            gettimeofday(&local_238,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&local_238.tv_sec);
            strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
            _Var5 = local_238.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8723ds",local_220,
                     _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
            (*func_printf_file)(acStack_208);
          }
          DAT_004b9c60 = 0x9ed4;
          DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
          memcpy(DAT_004b9c58,&rtl8723ds_fw_start,DAT_004b9c60);
          DAT_004b9c48 = 0x27;
          DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
          memcpy(DAT_004b9c40,&rtl8723ds_config_start,DAT_004b9c48);
        }
        else {
          iVar8 = driver_get_module();
          pFVar3 = _stdout;
          if (iVar8 == 0x8205) {
            lVar9 = syscall(0xb2);
            iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8821cs%s","GOC",(int)lVar9,"\n");
            iVar8 = driver_get_log_level(iVar8);
            if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
              gettimeofday(&local_238,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&local_238.tv_sec);
              strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
              _Var5 = local_238.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8821cs",local_220,
                       _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
              (*func_printf_file)(acStack_208);
            }
            pFVar3 = _stdout;
            if (local_8 == '\0') {
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm patch%s","GOC",(int)lVar9,"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_238.tv_sec);
                strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                _Var5 = local_238.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm patch",local_220,_Var5 / 1000,
                         (int)lVar9,(int)lVar11,"goc  :");
                (*func_printf_file)(acStack_208);
              }
              DAT_004b9c60 = 0xe850;
              DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9c58,&rtl8821cs_fw_oob_start,DAT_004b9c60);
              DAT_004b9c48 = 0x30;
              DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9c40,&rtl8821cs_pcm_config_start,DAT_004b9c48);
            }
            else {
              DAT_004b9c60 = 0xd250;
              DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9c58,&rtl8821cs_fw_start,DAT_004b9c60);
              DAT_004b9c48 = 0x38;
              DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9c40,&rtl8821cs_config_start,DAT_004b9c48);
            }
          }
          else {
            iVar8 = driver_get_module();
            pFVar3 = _stdout;
            if (iVar8 == 0x8208) {
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar3,"[%s-D] %04d download for RN440%s","GOC",(int)lVar9,"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&local_238.tv_sec);
                strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                _Var5 = local_238.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for RN440",local_220,
                         _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                (*func_printf_file)(acStack_208);
              }
              DAT_004b9c60 = 0x14294;
              DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9c58,&rtl8852be_fw_start,DAT_004b9c60);
              DAT_004b9c48 = 0x55;
              DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
              memcpy(DAT_004b9c40,&rtl8852be_pcm_config_start,DAT_004b9c48);
            }
            else {
              iVar8 = driver_get_module();
              pFVar3 = _stdout;
              if (iVar8 == 0x820a) {
                lVar9 = syscall(0xb2);
                iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8821cu%s","GOC",(int)lVar9,"\n");
                iVar8 = driver_get_log_level(iVar8);
                if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                  gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                  ptVar10 = localtime(&local_238.tv_sec);
                  strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                  _Var5 = local_238.tv_usec;
                  lVar9 = syscall(0xb2);
                  lVar11 = syscall(0xb2);
                  snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8821cu",local_220,
                           _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                  (*func_printf_file)(acStack_208);
                }
                DAT_004b9c60 = 0xbed8;
                DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
                memcpy(DAT_004b9c58,&rtl8821cu_fw_start,DAT_004b9c60);
                DAT_004b9c48 = 0x12;
                DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
                memcpy(DAT_004b9c40,&rtl8821cu_config_start,DAT_004b9c48);
                set_check_type(4);
              }
              else {
                iVar8 = driver_get_module();
                pFVar3 = _stdout;
                if (iVar8 == 0x820b) {
                  lVar9 = syscall(0xb2);
                  iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8761bu%s","GOC",(int)lVar9,"\n");
                  iVar8 = driver_get_log_level(iVar8);
                  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                    ptVar10 = localtime(&local_238.tv_sec);
                    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                    _Var5 = local_238.tv_usec;
                    lVar9 = syscall(0xb2);
                    lVar11 = syscall(0xb2);
                    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8761bu",local_220,
                             _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                    (*func_printf_file)(acStack_208);
                  }
                  DAT_004b9c60 = 0x921c;
                  DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
                  memcpy(DAT_004b9c58,&rtl8761bu_fw_start,DAT_004b9c60);
                  DAT_004b9c48 = 0xe;
                  DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
                  memcpy(DAT_004b9c40,&rtl8761bu_config_start,DAT_004b9c48);
                  set_check_type(5);
                }
                else {
                  iVar8 = driver_get_module();
                  pFVar3 = _stderr;
                  if (iVar8 == 0x820b) {
LAB_001ba79c:
                    iVar8 = 3;
                    goto LAB_001ba7e8;
                  }
                  if (iVar8 < 0x820c) {
                    if (iVar8 == 0x80f1) goto LAB_001ba7ac;
                    if (iVar8 < 0x80f2) {
                      if (0x800a < iVar8) {
                        if (iVar8 == 0x800f) goto LAB_001ba7e4;
                        if (iVar8 < 0x8010) {
                          if (0x800b < iVar8) goto LAB_001ba774;
                        }
                        else if (iVar8 == 0x8010) goto LAB_001ba774;
                        goto LAB_001ba7dc;
                      }
                      if (0x8008 < iVar8) {
                        iVar8 = 4;
                        goto LAB_001ba7e8;
                      }
                      if (iVar8 < 0x8003) {
                        if (0x8000 < iVar8) {
LAB_001ba774:
                          iVar8 = 1;
                          goto LAB_001ba7e8;
                        }
                        if (iVar8 == 0x8000) goto LAB_001ba79c;
                      }
                      else if (0x8006 < iVar8) goto LAB_001ba774;
                      goto LAB_001ba7dc;
                    }
                    if (iVar8 == 0x8203) goto LAB_001ba77c;
                    if (iVar8 < 0x8204) {
                      if (iVar8 == 0x8103) {
                        iVar8 = 8;
                      }
                      else {
                        if (0x8103 < iVar8) {
                          if (iVar8 == 0x8201) goto LAB_001ba794;
                          if (iVar8 == 0x8202) goto LAB_001ba784;
                          goto LAB_001ba7dc;
                        }
                        if (iVar8 == 0x8101) {
                          iVar8 = 6;
                        }
                        else {
                          if (iVar8 != 0x8102) goto LAB_001ba7dc;
                          iVar8 = 7;
                        }
                      }
                    }
                    else if (iVar8 < 0x8208) {
                      if ((iVar8 < 0x8206) && (iVar8 != 0x8204)) {
                        if (iVar8 == 0x8205) goto LAB_001ba794;
                        goto LAB_001ba7dc;
                      }
LAB_001ba784:
                      iVar8 = 2;
                    }
                    else {
                      if (iVar8 != 0x8208) {
                        if (iVar8 == 0x820a) goto LAB_001ba77c;
                        goto LAB_001ba7dc;
                      }
LAB_001ba794:
                      iVar8 = 2;
                    }
                  }
                  else if (iVar8 == 0x8702) {
LAB_001ba77c:
                    iVar8 = 3;
                  }
                  else if (iVar8 < 0x8703) {
                    if (iVar8 < 0x8413) {
                      if (iVar8 < 0x8410) {
                        if (iVar8 == 0x820d) goto LAB_001ba7e4;
                        if (iVar8 < 0x820d) goto LAB_001ba784;
                        uVar7 = iVar8 - 0x8301;
joined_r0x001ba6b0:
                        if (2 < uVar7) {
LAB_001ba7dc:
                          iVar8 = -1;
                          goto LAB_001ba7e8;
                        }
                      }
                    }
                    else if (iVar8 != 0x8418) {
                      if (0x8418 < iVar8) {
                        if (iVar8 != 0x8601) {
                          if (iVar8 == 0x8701) goto LAB_001ba7ac;
                          if (iVar8 != 0x8501) goto LAB_001ba7dc;
                        }
                        goto LAB_001ba7e4;
                      }
                      uVar7 = iVar8 - 0x8414;
                      goto joined_r0x001ba6b0;
                    }
LAB_001ba7ac:
                    iVar8 = 6;
                  }
                  else if (iVar8 < 0x8a03) {
                    if (iVar8 < 0x8a01) {
                      if (iVar8 == 0x8704) goto LAB_001ba77c;
                      if (iVar8 < 0x8704) goto LAB_001ba7ac;
                      if (iVar8 != 0x8801) {
                        if (iVar8 != 0x8901) goto LAB_001ba7dc;
                        goto LAB_001ba7e4;
                      }
                      iVar8 = 6;
                    }
                    else {
                      iVar8 = 6;
                    }
                  }
                  else if (iVar8 < 0x8c04) {
                    if (iVar8 < 0x8c01) {
                      if (iVar8 == 0x8b01) goto LAB_001ba784;
                      goto LAB_001ba7dc;
                    }
LAB_001ba7e4:
                    iVar8 = 5;
                  }
                  else {
                    if (iVar8 != 0x8d02) {
                      if ((iVar8 == 0x8e01) || (iVar8 == 0x8d01)) goto LAB_001ba7e4;
                      goto LAB_001ba7dc;
                    }
                    iVar8 = 8;
                  }
LAB_001ba7e8:
                  if (iVar8 == 3) {
                    lVar9 = syscall(0xb2);
                    iVar8 = fprintf(pFVar3,"[%s-E] %04d RTL8821CU ONLY USB DRIVER PATCH%s","GOC",
                                    (int)lVar9,"\n");
                    iVar8 = driver_get_log_level(iVar8);
                    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                      ptVar10 = localtime(&local_238.tv_sec);
                      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                      lVar9 = syscall(0xb2);
                      lVar11 = syscall(0xb2);
                      snprintf(acStack_208,0x1ff,
                               "%s.%ld %04d %04d %sRTL8821CU ONLY USB DRIVER PATCH",local_220,
                               local_238.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
                      (*func_printf_file)(acStack_208);
                    }
                    DAT_004b9c80 = 1;
                    DAT_0047ecf0 = 0xffffffff;
                    send_next_cmd();
                    return;
                  }
                  iVar8 = driver_get_module();
                  pFVar4 = _stderr;
                  pFVar3 = _stdout;
                  if (iVar8 == 0x820c) {
                    lVar9 = syscall(0xb2);
                    iVar8 = fprintf(pFVar3,"[%s-D] %04d download for 8733bs%s","GOC",(int)lVar9,"\n"
                                   );
                    iVar8 = driver_get_log_level(iVar8);
                    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                      ptVar10 = localtime(&local_238.tv_sec);
                      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                      _Var5 = local_238.tv_usec;
                      lVar9 = syscall(0xb2);
                      lVar11 = syscall(0xb2);
                      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sdownload for 8733bs",local_220,
                               _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                      (*func_printf_file)(acStack_208);
                    }
                    DAT_004b9c60 = 0x10ea0;
                    DAT_004b9c58 = (void *)driver_CsrPmemAlloc();
                    memcpy(DAT_004b9c58,&rtl8733bs_fw_start,DAT_004b9c60);
                    DAT_004b9c48 = 0x21;
                    DAT_004b9c40 = (void *)driver_CsrPmemAlloc();
                    memcpy(DAT_004b9c40,&rtl8733bs_config_start,DAT_004b9c48);
                    set_check_type(7);
                  }
                  else {
                    lVar9 = syscall(0xb2);
                    iVar8 = fprintf(pFVar4,"[%s-E] %04d ------------------------------%s","GOC",
                                    (int)lVar9,"\n");
                    iVar8 = driver_get_log_level(iVar8);
                    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                      ptVar10 = localtime(&local_238.tv_sec);
                      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                      _Var5 = local_238.tv_usec;
                      lVar9 = syscall(0xb2);
                      lVar11 = syscall(0xb2);
                      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %s------------------------------"
                               ,local_220,_Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                      (*func_printf_file)(acStack_208);
                    }
                    pFVar3 = _stderr;
                    lVar9 = syscall(0xb2);
                    uVar7 = driver_get_module();
                    iVar8 = fprintf(pFVar3,"[%s-E] %04d error unkown module:0x%x for h5%s","GOC",
                                    (int)lVar9,uVar7,"\n");
                    iVar8 = driver_get_log_level(iVar8);
                    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                      ptVar10 = localtime(&local_238.tv_sec);
                      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                      _Var5 = local_238.tv_usec;
                      lVar9 = syscall(0xb2);
                      lVar11 = syscall(0xb2);
                      uVar7 = driver_get_module();
                      snprintf(acStack_208,0x1ff,
                               "%s.%ld %04d %04d %serror unkown module:0x%x for h5",local_220,
                               _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :",uVar7);
                      (*func_printf_file)(acStack_208);
                    }
                    pFVar3 = _stderr;
                    lVar9 = syscall(0xb2);
                    iVar8 = fprintf(pFVar3,"[%s-E] %04d ------------------------------%s","GOC",
                                    (int)lVar9,"\n");
                    iVar8 = driver_get_log_level(iVar8);
                    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
                      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
                      ptVar10 = localtime(&local_238.tv_sec);
                      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
                      _Var5 = local_238.tv_usec;
                      lVar9 = syscall(0xb2);
                      lVar11 = syscall(0xb2);
                      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %s------------------------------"
                               ,local_220,_Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
                      (*func_printf_file)(acStack_208);
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  pFVar3 = _stdout;
  lVar9 = syscall(0xb2);
  iVar8 = fprintf(pFVar3,"[%s-D] %04d fw_len:%ld config_len:%ld%s","GOC",(int)lVar9,DAT_004b9c60,
                  DAT_004b9c48,"\n");
  iVar8 = driver_get_log_level(iVar8);
  if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
    gettimeofday(&local_238,(__timezone_ptr_t)0x0);
    ptVar10 = localtime(&local_238.tv_sec);
    strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
    _Var5 = local_238.tv_usec;
    lVar9 = syscall(0xb2);
    lVar11 = syscall(0xb2);
    snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sfw_len:%ld config_len:%ld",local_220,_Var5 / 1000
             ,(int)lVar9,(int)lVar11,"goc  :",DAT_004b9c60,DAT_004b9c48);
    (*func_printf_file)(acStack_208);
  }
  pvVar2 = DAT_004b9c40;
  iVar8 = memcmp(DAT_004b9c40,&CONFIG_SIGNATURE,4);
  pFVar3 = _stderr;
  if (iVar8 != 0) {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-E] %04d config error,signature error%s","GOC",(int)lVar9,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sconfig error,signature error",local_220,
               _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_208);
    }
    driver_CsrPmemFree(DAT_004b9c40);
    DAT_004b9c40 = (void *)0x0;
    DAT_004b9c48 = 0;
    goto LAB_001bcd14;
  }
  print_hex("pre config:",pvVar2,DAT_004b9c48 & 0xffffffff);
  pFVar4 = _stderr;
  pFVar3 = _stdout;
  uVar15 = 0;
  psVar13 = (short *)((long)DAT_004b9c40 + 6);
  while (uVar15 < *(ushort *)((long)DAT_004b9c40 + 4)) {
    if (*psVar13 == 0xc) {
      param4 = (uint *)((long)psVar13 + 3);
      goto LAB_001bb104;
    }
    uVar15 = uVar15 + *(byte *)(psVar13 + 1) + 3;
    psVar13 = (short *)((long)DAT_004b9c40 + 6 + (ulong)uVar15);
  }
  param4 = (uint *)0x0;
LAB_001bb104:
  if (param4 == (uint *)0x0) {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar4,"[%s-E] %04d error:cannot find uart_config%s","GOC",(int)lVar9,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %serror:cannot find uart_config",local_220,
               _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_208);
    }
  }
  else {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d uart_config:%p config:%p%s","GOC",(int)lVar9,param4,
                    DAT_004b9c40,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %suart_config:%p config:%p",local_220,
               _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :",param4,DAT_004b9c40);
      (*func_printf_file)(acStack_208);
    }
    cVar6 = driver_is_flow_control();
    *(byte *)(param4 + 3) = (byte)param4[3] & 0xf8 | (byte)param4[3] & 3 | (cVar6 != '\0') << 2;
    uVar7 = driver_get_baudrate();
    if (uVar7 == 1000000) {
      uVar7 = 0x5004;
    }
    else if (uVar7 < 0xf4241) {
      if (uVar7 == 0x70800) {
        uVar7 = 0x6008;
      }
      else if (uVar7 < 0x70801) {
        if (uVar7 == 0x1c200) {
          uVar7 = 0x701d;
        }
        else if (uVar7 == 0x38400) {
          uVar7 = 0x6010;
        }
        else {
LAB_001bb388:
          uVar7 = 0;
        }
      }
      else if (uVar7 == 500000) {
        uVar7 = 0x5008;
      }
      else {
        if (uVar7 != 0xe1000) goto LAB_001bb388;
        uVar7 = 0x6004;
      }
    }
    else if (uVar7 == 2000000) {
      uVar7 = 0x5002;
    }
    else if (uVar7 < 0x1e8481) {
      if (uVar7 == 0x151800) {
        uVar7 = 0x2aa9002;
      }
      else {
        if (uVar7 != 1500000) goto LAB_001bb388;
        uVar7 = 0x4928002;
      }
    }
    else if (uVar7 == 0x319750) {
      uVar7 = 0x7001;
    }
    else if (uVar7 == 4000000) {
      uVar7 = 0x5001;
    }
    else {
      if (uVar7 != 3000000) goto LAB_001bb388;
      uVar7 = 0x8001;
    }
    *param4 = uVar7;
    *(byte *)(param4 + 3) = (byte)param4[3] | 3;
    pFVar3 = _stdout;
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d protocol_h5:%d%s","GOC",(int)lVar9,(byte)param4[2] & 1,"\n")
    ;
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sprotocol_h5:%d",local_220,_Var5 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",(byte)param4[2] & 1);
      (*func_printf_file)(acStack_208);
    }
    pFVar3 = _stdout;
    lVar9 = syscall(0xb2);
    uVar7 = *param4;
    if (uVar7 == 0x6008) {
      iVar8 = 0x70800;
    }
    else if (uVar7 < 0x6009) {
      if (uVar7 == 0x5004) {
        iVar8 = 1000000;
      }
      else if (uVar7 < 0x5005) {
        if (uVar7 == 0x5001) {
          iVar8 = 4000000;
        }
        else if (uVar7 == 0x5002) {
          iVar8 = 2000000;
        }
        else {
LAB_001bb5fc:
          iVar8 = 0;
        }
      }
      else if (uVar7 == 0x5008) {
        iVar8 = 500000;
      }
      else {
        if (uVar7 != 0x6004) goto LAB_001bb5fc;
        iVar8 = 0xe1000;
      }
    }
    else if (uVar7 == 0x701d) {
      iVar8 = 0x1c200;
    }
    else if (uVar7 < 0x701e) {
      if (uVar7 == 0x6010) {
        iVar8 = 0x38400;
      }
      else {
        if (uVar7 != 0x7001) goto LAB_001bb5fc;
        iVar8 = 0x319750;
      }
    }
    else if (uVar7 == 0x8001) {
      iVar8 = 3000000;
    }
    else {
      if (uVar7 != 0x8002) goto LAB_001bb5fc;
      iVar8 = 1500000;
    }
    iVar8 = fprintf(pFVar3,"[%s-D] %04d baudrate:0x%x=%d%s","GOC",(int)lVar9,uVar7,iVar8,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      lVar9 = local_238.tv_usec / 1000;
      lVar11 = syscall(0xb2);
      lVar12 = syscall(0xb2);
      uVar7 = *param4;
      if (uVar7 == 0x6008) {
        iVar8 = 0x70800;
      }
      else if (uVar7 < 0x6009) {
        if (uVar7 == 0x5004) {
          iVar8 = 1000000;
        }
        else if (uVar7 < 0x5005) {
          if (uVar7 == 0x5001) {
            iVar8 = 4000000;
          }
          else if (uVar7 == 0x5002) {
            iVar8 = 2000000;
          }
          else {
LAB_001bb7e4:
            iVar8 = 0;
          }
        }
        else if (uVar7 == 0x5008) {
          iVar8 = 500000;
        }
        else {
          if (uVar7 != 0x6004) goto LAB_001bb7e4;
          iVar8 = 0xe1000;
        }
      }
      else if (uVar7 == 0x701d) {
        iVar8 = 0x1c200;
      }
      else if (uVar7 < 0x701e) {
        if (uVar7 == 0x6010) {
          iVar8 = 0x38400;
        }
        else {
          if (uVar7 != 0x7001) goto LAB_001bb7e4;
          iVar8 = 0x319750;
        }
      }
      else if (uVar7 == 0x8001) {
        iVar8 = 3000000;
      }
      else {
        if (uVar7 != 0x8002) goto LAB_001bb7e4;
        iVar8 = 1500000;
      }
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sbaudrate:0x%x=%d",local_220,lVar9,(int)lVar11,
               (int)lVar12,"goc  :",uVar7,iVar8);
      (*func_printf_file)(acStack_208);
    }
    pFVar3 = _stdout;
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d flow_control:%d%s","GOC",(int)lVar9,
                    (byte)((byte)param4[3] >> 2) & 1,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sflow_control:%d",local_220,_Var5 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",(byte)((byte)param4[3] >> 2) & 1);
      (*func_printf_file)(acStack_208);
    }
    pFVar3 = _stdout;
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d parity_enabled:%d%s","GOC",(int)lVar9,(byte)param4[3] & 1,
                    "\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sparity_enabled:%d",local_220,_Var5 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",(byte)param4[3] & 1);
      (*func_printf_file)(acStack_208);
    }
    pFVar3 = _stdout;
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-D] %04d parity_even:%d%s","GOC",(int)lVar9,
                    (byte)((byte)param4[3] >> 1) & 1,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sparity_even:%d",local_220,_Var5 / 1000,
               (int)lVar9,(int)lVar11,"goc  :",(byte)((byte)param4[3] >> 1) & 1);
      (*func_printf_file)(acStack_208);
    }
  }
  pFVar3 = _stderr;
  uVar15 = 0;
  psVar13 = (short *)((long)DAT_004b9c40 + 6);
  while (uVar15 < *(ushort *)((long)DAT_004b9c40 + 4)) {
    if (*psVar13 == 0xf4) {
      lVar9 = (long)psVar13 + 3;
      goto LAB_001bbd24;
    }
    uVar15 = uVar15 + *(byte *)(psVar13 + 1) + 3;
    psVar13 = (short *)((long)DAT_004b9c40 + 6 + (ulong)uVar15);
  }
  lVar9 = 0;
LAB_001bbd24:
  if ((lVar9 == 0) || (local_8 != '\0')) {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-E] %04d not find pcm if setting%s","GOC",(int)lVar9,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %snot find pcm if setting",local_220,_Var5 / 1000
               ,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_208);
    }
  }
  else {
    if (local_7 == '\0') {
      *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x8f;
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm 128k%s","GOC",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar11 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm 128k",local_220,_Var5 / 1000,(int)lVar11,
                 (int)lVar12,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    else if (local_7 == '\x01') {
      *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x10;
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm 256k%s","GOC",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar11 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm 256k",local_220,_Var5 / 1000,(int)lVar11,
                 (int)lVar12,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    else if (local_7 == '\x02') {
      *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x20;
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm 512k%s","GOC",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar11 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm 512k",local_220,_Var5 / 1000,(int)lVar11,
                 (int)lVar12,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    else if (local_7 == '\x03') {
      *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x30;
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm 1024k%s","GOC",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar11 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm 1024k",local_220,_Var5 / 1000,(int)lVar11
                 ,(int)lVar12,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    else if (local_7 == '\x04') {
      *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x80 | *(byte *)(lVar9 + 3) & 0xf | 0x40;
      pFVar3 = _stdout;
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm 2048k%s","GOC",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar11 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm 2048k",local_220,_Var5 / 1000,(int)lVar11
                 ,(int)lVar12,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    pFVar3 = _stdout;
    if (local_4 == '\x01') {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm clk is master%s","GOC",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar11 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm clk is master",local_220,_Var5 / 1000,
                 (int)lVar11,(int)lVar12,"goc  :");
        (*func_printf_file)(acStack_208);
      }
      *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) | 0x80;
    }
    else {
      lVar11 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm clk is slave%s","GOC",(int)lVar11,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar11 = syscall(0xb2);
        lVar12 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm clk is slave",local_220,_Var5 / 1000,
                 (int)lVar11,(int)lVar12,"goc  :");
        (*func_printf_file)(acStack_208);
      }
      *(byte *)(lVar9 + 3) = *(byte *)(lVar9 + 3) & 0x7f;
    }
    if (local_3 == '\0') {
      *(byte *)(lVar9 + 6) = *(byte *)(lVar9 + 6) | 0x10;
      pFVar3 = _stdout;
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm fs 8k%s","GOC",(int)lVar9,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm fs 8k",local_220,_Var5 / 1000,(int)lVar9,
                 (int)lVar11,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    else if (local_3 == '\x01') {
      *(byte *)(lVar9 + 6) = *(byte *)(lVar9 + 6) & 0xef;
      pFVar3 = _stdout;
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d pcm fs 16k%s","GOC",(int)lVar9,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %spcm fs 16k",local_220,_Var5 / 1000,(int)lVar9
                 ,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
  }
  iVar8 = driver_get_module();
  pvVar2 = DAT_004b9c40;
  if (iVar8 == 0x8206) {
    psVar1 = (short *)((long)DAT_004b9c40 + 6);
    uVar15 = 0;
    psVar13 = psVar1;
    while (uVar15 < *(ushort *)((long)pvVar2 + 4)) {
      iVar8 = driver_get_module();
      if ((iVar8 == 0x8206) || (iVar8 = driver_get_module(), iVar8 == 0x8207)) {
        if (*psVar13 == 0x30) {
          puVar16 = (undefined1 *)((long)psVar13 + 3);
          goto LAB_001bc9a0;
        }
      }
      else {
        iVar8 = driver_get_module();
        if ((iVar8 == 0x8205) || (iVar8 = driver_get_module(), iVar8 == 0x8208)) {
          if (*psVar13 == 0x44) {
            puVar16 = (undefined1 *)((long)psVar13 + 3);
            goto LAB_001bc9a0;
          }
        }
        else if (*psVar13 == 0x3c) {
          puVar16 = (undefined1 *)((long)psVar13 + 3);
          goto LAB_001bc9a0;
        }
      }
      uVar15 = uVar15 + *(byte *)(psVar13 + 1) + 3;
      psVar13 = (short *)((long)psVar1 + (ulong)uVar15);
    }
    puVar16 = (undefined1 *)0x0;
LAB_001bc9a0:
    pFVar3 = _stderr;
    if (puVar16 == (undefined1 *)0x0) {
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-E] %04d error:cannot find btaddr config%s","GOC",(int)lVar9,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %serror:cannot find btaddr config",local_220,
                 _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_208);
      }
    }
    else {
      local_238.tv_sec = 0;
      local_238.tv_usec = 0;
      local_228 = 0;
      iVar8 = get_enc_pwdtype();
      if (((((iVar8 == 0xb7) || (iVar8 = driver_get_module(), iVar8 == 0x8207)) ||
           (iVar8 = get_enc_pwdtype(), iVar8 == 0xb4)) ||
          ((iVar8 = get_enc_pwdtype(), iVar8 == 0xb5 || (iVar8 = get_enc_pwdtype(), iVar8 == 0xb1)))
          ) || ((iVar8 = get_enc_pwdtype(), iVar8 == 0xa0 ||
                ((iVar8 = get_enc_pwdtype(), iVar8 == 0xc2 ||
                 (iVar8 = get_enc_pwdtype(), 0x100 < iVar8)))))) {
        puVar14 = (undefined4 *)get_server_addr();
        *puVar16 = *(undefined1 *)((long)puVar14 + 5);
        puVar16[1] = *(undefined1 *)(puVar14 + 1);
        puVar16[2] = *(undefined1 *)((long)puVar14 + 3);
        puVar16[3] = *(undefined1 *)((long)puVar14 + 2);
        puVar16[4] = *(undefined1 *)((long)puVar14 + 1);
        puVar16[5] = *(undefined1 *)puVar14;
        for (iVar8 = 0; iVar8 < 6; iVar8 = iVar8 + 1) {
          sprintf(local_220 + (long)(iVar8 << 1) + -0x18,"%02X",(ulong)(byte)puVar16[iVar8]);
        }
      }
      else {
        puVar14 = (undefined4 *)pwd_513b_pwd5_get_addr();
        for (iVar8 = 0; iVar8 < 6; iVar8 = iVar8 + 1) {
          puVar16[iVar8] = *(undefined1 *)((long)puVar14 + (long)(5 - iVar8));
          sprintf(local_220 + (long)(iVar8 << 1) + -0x18,"%02X");
        }
      }
      pFVar3 = _stdout;
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-D] %04d addr_str:%s%s","GOC",(int)lVar9,(char *)&local_238,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&tStack_248,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_248.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %saddr_str:%s",local_220,
                 tStack_248.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",(char *)&local_238);
        (*func_printf_file)(acStack_208);
      }
      DAT_004b9c50._0_2_ = (undefined2)*puVar14;
      DAT_004b9c50._2_2_ = (undefined2)*(undefined4 *)((long)puVar14 + 2);
      uRam00000000004b9c54 = (undefined2)((uint)*(undefined4 *)((long)puVar14 + 2) >> 0x10);
    }
  }
LAB_001bcd14:
  pvVar2 = DAT_004b9c58;
  iVar8 = memcmp(DAT_004b9c58,&RTK_EPATCH_SIGNATURE,8);
  pFVar3 = _stderr;
  if (iVar8 == 0) {
    iVar8 = memcmp((void *)((long)pvVar2 + (DAT_004b9c60 - 4)),&Extension_Section_SIGNATURE,4);
    pFVar3 = _stderr;
    if (iVar8 == 0) {
      DAT_004b9c80 = 1;
      DAT_0047ecf0 = 0xffffffff;
      send_next_cmd();
    }
    else {
      lVar9 = syscall(0xb2);
      iVar8 = fprintf(pFVar3,"[%s-E] %04d fw error,signature ext error%s","GOC",(int)lVar9,"\n");
      iVar8 = driver_get_log_level(iVar8);
      if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
        gettimeofday(&local_238,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&local_238.tv_sec);
        strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
        _Var5 = local_238.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sfw error,signature ext error",local_220,
                 _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(acStack_208);
      }
      driver_CsrPmemFree(DAT_004b9c58);
    }
  }
  else {
    lVar9 = syscall(0xb2);
    iVar8 = fprintf(pFVar3,"[%s-E] %04d fw error,signature error%s","GOC",(int)lVar9,"\n");
    iVar8 = driver_get_log_level(iVar8);
    if ((0 < iVar8) && (func_printf_file != (code *)0x0)) {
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
      gettimeofday(&local_238,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&local_238.tv_sec);
      strftime(local_220,0x14,"%Y-%m-%d %T",ptVar10);
      _Var5 = local_238.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf(acStack_208,0x1ff,"%s.%ld %04d %04d %sfw error,signature error",local_220,
               _Var5 / 1000,(int)lVar9,(int)lVar11,"goc  :");
      (*func_printf_file)(acStack_208);
    }
    driver_CsrPmemFree(DAT_004b9c58);
  }
  return;
}

