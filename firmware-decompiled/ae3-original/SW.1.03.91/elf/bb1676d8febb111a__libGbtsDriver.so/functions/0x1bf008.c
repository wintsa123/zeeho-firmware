// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001bf008
// address: 0x1bf008
// body: available
// range: 0x1bf008-0x1bfbbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001bf008(char *param_1,long param_2,int *param_3)

{
  char cVar1;
  byte bVar2;
  undefined2 *puVar3;
  FILE *pFVar4;
  FILE *param0;
  __suseconds_t _Var5;
  int iVar6;
  int iVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  char *pcVar11;
  ulong uVar12;
  ulong uVar13;
  uint uVar14;
  uint uVar15;
  timeval tStack_328;
  char local_318 [24];
  char acStack_300 [512];
  char *local_100 [32];
  
  param0 = _stderr;
  pFVar4 = _stdout;
  cVar1 = *param_1;
  if ((cVar1 == '\0' || cVar1 == '#') || (cVar1 == '[')) {
    return;
  }
  if (0x1fc < DAT_004b9c90) {
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(param0,"[%s-E] %04d Extra Config file is too large%s","gocpwd",(int)lVar8,"\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_300,0,0x200);
      local_318[0] = '\0';
      local_318[1] = '\0';
      local_318[2] = '\0';
      local_318[3] = '\0';
      local_318[4] = '\0';
      local_318[5] = '\0';
      local_318[6] = '\0';
      local_318[7] = '\0';
      local_318[8] = '\0';
      local_318[9] = '\0';
      local_318[10] = '\0';
      local_318[0xb] = '\0';
      local_318[0xc] = '\0';
      local_318[0xd] = '\0';
      local_318[0xe] = '\0';
      local_318[0xf] = '\0';
      local_318[0x10] = '\0';
      local_318[0x11] = '\0';
      local_318[0x12] = '\0';
      local_318[0x13] = '\0';
      gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&tStack_328.tv_sec);
      strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sExtra Config file is too large",local_318,
               tStack_328.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_300);
    }
    return;
  }
  if (DAT_004b9c98 == (undefined2 *)0x0) {
    DAT_004b9c98 = DAT_004b9ca0;
  }
  lVar8 = syscall(0xb2);
  iVar6 = fprintf(pFVar4,"[%s-D] %04d line_process:%s%s","gocpwd",(int)lVar8,param_1,"\n");
  iVar6 = driver_get_log_level(iVar6);
  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
    memset(acStack_300,0,0x200);
    local_318[0] = '\0';
    local_318[1] = '\0';
    local_318[2] = '\0';
    local_318[3] = '\0';
    local_318[4] = '\0';
    local_318[5] = '\0';
    local_318[6] = '\0';
    local_318[7] = '\0';
    local_318[8] = '\0';
    local_318[9] = '\0';
    local_318[10] = '\0';
    local_318[0xb] = '\0';
    local_318[0xc] = '\0';
    local_318[0xd] = '\0';
    local_318[0xe] = '\0';
    local_318[0xf] = '\0';
    local_318[0x10] = '\0';
    local_318[0x11] = '\0';
    local_318[0x12] = '\0';
    local_318[0x13] = '\0';
    gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
    ptVar9 = localtime(&tStack_328.tv_sec);
    strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
    _Var5 = tStack_328.tv_usec;
    lVar8 = syscall(0xb2);
    lVar10 = syscall(0xb2);
    snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sline_process:%s",local_318,_Var5 / 1000,
             (int)lVar8,(int)lVar10,"goc  :",param_1);
    (*func_printf_file)(acStack_300);
  }
  iVar6 = 0;
  do {
    if (param_1 == (char *)0x0) {
      pcVar11 = param_1;
    }
    else {
      for (pcVar11 = param_1; cVar1 = *pcVar11, cVar1 != '\0'; pcVar11 = pcVar11 + 1) {
        if (((cVar1 == ',') || (cVar1 == ' ')) || (cVar1 == '\t')) {
          *pcVar11 = '\0';
          pcVar11 = pcVar11 + 1;
          goto LAB_001bf460;
        }
      }
      pcVar11 = (char *)0x0;
    }
LAB_001bf460:
    if (param_1 == (char *)0x0) goto LAB_001bf474;
    if (*param_1 != '\0') {
      iVar7 = iVar6 + 1;
      local_100[iVar6] = param_1;
      pFVar4 = _stderr;
      iVar6 = iVar7;
      if (0x1f < iVar7) {
        lVar8 = syscall(0xb2);
        iVar7 = fprintf(pFVar4,"[%s-E] %04d Config item is too long%s","gocpwd",(int)lVar8,"\n");
        iVar7 = driver_get_log_level(iVar7);
        if ((0 < iVar7) && (func_printf_file != (code *)0x0)) {
          memset(acStack_300,0,0x200);
          local_318[0] = '\0';
          local_318[1] = '\0';
          local_318[2] = '\0';
          local_318[3] = '\0';
          local_318[4] = '\0';
          local_318[5] = '\0';
          local_318[6] = '\0';
          local_318[7] = '\0';
          local_318[8] = '\0';
          local_318[9] = '\0';
          local_318[10] = '\0';
          local_318[0xb] = '\0';
          local_318[0xc] = '\0';
          local_318[0xd] = '\0';
          local_318[0xe] = '\0';
          local_318[0xf] = '\0';
          local_318[0x10] = '\0';
          local_318[0x11] = '\0';
          local_318[0x12] = '\0';
          local_318[0x13] = '\0';
          gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_328.tv_sec);
          strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
          _Var5 = tStack_328.tv_usec;
          lVar8 = syscall(0xb2);
          lVar10 = syscall(0xb2);
          snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sConfig item is too long",local_318,
                   _Var5 / 1000,(int)lVar8,(int)lVar10,"goc  :");
          (*func_printf_file)(acStack_300);
        }
LAB_001bf474:
        pFVar4 = _stderr;
        if (3 < iVar6) {
          iVar7 = *param_3;
          uVar12 = strtoul(local_100[0],(char **)0x0,0x10);
          uVar13 = strtoul(local_100[1],(char **)0x0,0x10);
          *(ushort *)(param_2 + (long)iVar7 * 2) =
               (ushort)(((uint)uVar13 & 0xff) << 8) | (ushort)uVar12;
          pFVar4 = _stdout;
          lVar8 = syscall(0xb2);
          iVar7 = fprintf(pFVar4,"[%s-D] %04d Extra Config offset %04x%s","gocpwd",(int)lVar8,
                          (uint)*(ushort *)(param_2 + (long)*param_3 * 2),"\n");
          iVar7 = driver_get_log_level(iVar7);
          if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
            memset(acStack_300,0,0x200);
            local_318[0] = '\0';
            local_318[1] = '\0';
            local_318[2] = '\0';
            local_318[3] = '\0';
            local_318[4] = '\0';
            local_318[5] = '\0';
            local_318[6] = '\0';
            local_318[7] = '\0';
            local_318[8] = '\0';
            local_318[9] = '\0';
            local_318[10] = '\0';
            local_318[0xb] = '\0';
            local_318[0xc] = '\0';
            local_318[0xd] = '\0';
            local_318[0xe] = '\0';
            local_318[0xf] = '\0';
            local_318[0x10] = '\0';
            local_318[0x11] = '\0';
            local_318[0x12] = '\0';
            local_318[0x13] = '\0';
            gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
            ptVar9 = localtime(&tStack_328.tv_sec);
            strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
            _Var5 = tStack_328.tv_usec;
            lVar8 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sExtra Config offset %04x",local_318,
                     _Var5 / 1000,(int)lVar8,(int)lVar10,"goc  :",
                     (uint)*(ushort *)(param_2 + (long)*param_3 * 2));
            (*func_printf_file)(acStack_300);
          }
          *DAT_004b9c98 = *(undefined2 *)(param_2 + (long)*param_3 * 2);
          *param_3 = *param_3 + 1;
          uVar12 = strtoul(local_100[2],(char **)0x0,0x10);
          pFVar4 = _stderr;
          bVar2 = (byte)uVar12;
          uVar14 = iVar6 - 3U & 0xff;
          uVar15 = (uint)uVar12 & 0xff;
          if (bVar2 != uVar14) {
            lVar8 = syscall(0xb2);
            iVar7 = fprintf(pFVar4,
                            "[%s-E] %04d Extra Config item len %d is not match, we assume the actual len is %d%s"
                            ,"gocpwd",(int)lVar8,(uint)bVar2,iVar6 + -3,"\n");
            iVar7 = driver_get_log_level(iVar7);
            if (iVar7 < 1) {
              uVar15 = uVar14;
            }
            else {
              uVar15 = iVar6 - 3U & 0xff;
              if (func_printf_file == (code *)0x0) {
              }
              else {
                memset(acStack_300,0,0x200);
                local_318[0] = '\0';
                local_318[1] = '\0';
                local_318[2] = '\0';
                local_318[3] = '\0';
                local_318[4] = '\0';
                local_318[5] = '\0';
                local_318[6] = '\0';
                local_318[7] = '\0';
                local_318[8] = '\0';
                local_318[9] = '\0';
                local_318[10] = '\0';
                local_318[0xb] = '\0';
                local_318[0xc] = '\0';
                local_318[0xd] = '\0';
                local_318[0xe] = '\0';
                local_318[0xf] = '\0';
                local_318[0x10] = '\0';
                local_318[0x11] = '\0';
                local_318[0x12] = '\0';
                local_318[0x13] = '\0';
                gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
                ptVar9 = localtime(&tStack_328.tv_sec);
                strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
                _Var5 = tStack_328.tv_usec;
                lVar8 = syscall(0xb2);
                lVar10 = syscall(0xb2);
                snprintf(acStack_300,0x1ff,
                         "%s.%ld %04d %04d %sExtra Config item len %d is not match, we assume the actual len is %d"
                         ,local_318,_Var5 / 1000,(int)lVar8,(int)lVar10,"goc  :",(uint)bVar2,
                         iVar6 + -3);
                (*func_printf_file)(acStack_300);
              }
            }
          }
          *(byte *)(DAT_004b9c98 + 1) = (byte)uVar15;
          pFVar4 = _stderr;
          DAT_004b9c90 = uVar15 + DAT_004b9c90 + 3;
          if (0x200 < DAT_004b9c90) {
            lVar8 = syscall(0xb2);
            iVar6 = fprintf(pFVar4,"[%s-E] %04d Extra Config file is too large%s","gocpwd",
                            (int)lVar8,"\n");
            iVar6 = driver_get_log_level(iVar6);
            if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
              memset(acStack_300,0,0x200);
              local_318[0] = '\0';
              local_318[1] = '\0';
              local_318[2] = '\0';
              local_318[3] = '\0';
              local_318[4] = '\0';
              local_318[5] = '\0';
              local_318[6] = '\0';
              local_318[7] = '\0';
              local_318[8] = '\0';
              local_318[9] = '\0';
              local_318[10] = '\0';
              local_318[0xb] = '\0';
              local_318[0xc] = '\0';
              local_318[0xd] = '\0';
              local_318[0xe] = '\0';
              local_318[0xf] = '\0';
              local_318[0x10] = '\0';
              local_318[0x11] = '\0';
              local_318[0x12] = '\0';
              local_318[0x13] = '\0';
              gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
              ptVar9 = localtime(&tStack_328.tv_sec);
              strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sExtra Config file is too large",
                       local_318,tStack_328.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
              (*func_printf_file)(acStack_300);
            }
            puVar3 = DAT_004b9c98;
            *DAT_004b9c98 = 0;
            *(undefined1 *)(puVar3 + 1) = 0;
            DAT_004b9c90 = (DAT_004b9c90 - uVar15) + -3;
            return;
          }
          for (iVar6 = 0; puVar3 = DAT_004b9c98, iVar6 < (int)uVar15; iVar6 = iVar6 + 1) {
            uVar12 = strtoul(local_100[iVar6 + 3],(char **)0x0,0x10);
            *(char *)((long)puVar3 + (long)iVar6 + 3) = (char)uVar12;
            pFVar4 = _stdout;
            lVar8 = syscall(0xb2);
            iVar7 = fprintf(pFVar4,"[%s-D] %04d data[%d]:%02x%s","gocpwd",(int)lVar8,iVar6,
                            (uint)*(byte *)((long)DAT_004b9c98 + (long)iVar6 + 3),"\n");
            iVar7 = driver_get_log_level(iVar7);
            if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
              memset(acStack_300,0,0x200);
              local_318[0] = '\0';
              local_318[1] = '\0';
              local_318[2] = '\0';
              local_318[3] = '\0';
              local_318[4] = '\0';
              local_318[5] = '\0';
              local_318[6] = '\0';
              local_318[7] = '\0';
              local_318[8] = '\0';
              local_318[9] = '\0';
              local_318[10] = '\0';
              local_318[0xb] = '\0';
              local_318[0xc] = '\0';
              local_318[0xd] = '\0';
              local_318[0xe] = '\0';
              local_318[0xf] = '\0';
              local_318[0x10] = '\0';
              local_318[0x11] = '\0';
              local_318[0x12] = '\0';
              local_318[0x13] = '\0';
              gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
              ptVar9 = localtime(&tStack_328.tv_sec);
              strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
              _Var5 = tStack_328.tv_usec;
              lVar8 = syscall(0xb2);
              lVar10 = syscall(0xb2);
              snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sdata[%d]:%02x",local_318,_Var5 / 1000,
                       (int)lVar8,(int)lVar10,"goc  :",iVar6,
                       (uint)*(byte *)((long)DAT_004b9c98 + (long)iVar6 + 3));
              (*func_printf_file)(acStack_300);
            }
          }
          DAT_004b9c98 = (undefined2 *)((long)DAT_004b9c98 + (ulong)(byte)uVar15 + 3);
          return;
        }
        lVar8 = syscall(0xb2);
        iVar6 = fprintf(pFVar4,"[%s-E] %04d Invalid Config item, ignore%s","gocpwd",(int)lVar8,"\n")
        ;
        iVar6 = driver_get_log_level(iVar6);
        if (iVar6 < 1) {
          return;
        }
        if (func_printf_file == (code *)0x0) {
          return;
        }
        memset(acStack_300,0,0x200);
        local_318[0] = '\0';
        local_318[1] = '\0';
        local_318[2] = '\0';
        local_318[3] = '\0';
        local_318[4] = '\0';
        local_318[5] = '\0';
        local_318[6] = '\0';
        local_318[7] = '\0';
        local_318[8] = '\0';
        local_318[9] = '\0';
        local_318[10] = '\0';
        local_318[0xb] = '\0';
        local_318[0xc] = '\0';
        local_318[0xd] = '\0';
        local_318[0xe] = '\0';
        local_318[0xf] = '\0';
        local_318[0x10] = '\0';
        local_318[0x11] = '\0';
        local_318[0x12] = '\0';
        local_318[0x13] = '\0';
        gettimeofday(&tStack_328,(__timezone_ptr_t)0x0);
        ptVar9 = localtime(&tStack_328.tv_sec);
        strftime(local_318,0x14,"%Y-%m-%d %T",ptVar9);
        lVar8 = syscall(0xb2);
        lVar10 = syscall(0xb2);
        snprintf(acStack_300,0x1ff,"%s.%ld %04d %04d %sInvalid Config item, ignore",local_318,
                 tStack_328.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
        (*func_printf_file)(acStack_300);
        return;
      }
    }
    param_1 = pcVar11;
  } while( true );
}

