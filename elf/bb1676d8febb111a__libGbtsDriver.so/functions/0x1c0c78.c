// 功能：功能未能确认；可见对 syscall、driver_get_log_level 的调用。
// rea decompile_all
// name: FUN_001c0c78
// address: 0x1c0c78
// body: available
// range: 0x1c0c78-0x1c26e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c0c78(long param_1,long param_2,ulong *param_3)

{
  ushort uVar1;
  FILE *pFVar2;
  __suseconds_t _Var3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  tm *ptVar10;
  long lVar11;
  ushort *puVar12;
  size_t param4;
  ulong uVar13;
  uint param4_00;
  char cVar14;
  ushort *puVar15;
  int local_570;
  int local_568;
  uint local_544;
  ulong local_540;
  int local_538;
  timeval tStack_528;
  char local_518 [24];
  int local_500 [128];
  byte local_300;
  byte local_2ff;
  byte local_2fe;
  byte local_2fd;
  byte local_2fc;
  byte local_2fb;
  ushort local_200 [256];
  
  param4 = *param_3;
  if (param_1 != 0) {
    puVar15 = (ushort *)(param_2 + 6);
    DAT_004b9ca0 = malloc(0x200);
    pFVar2 = _stderr;
    if (DAT_004b9ca0 == (ushort *)0x0) {
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-E] %04d malloc buffer for extra_extry failed%s","gocpwd",
                      (int)lVar9,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
        _Var3 = tStack_528.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf((char *)local_500,0x1ff,"%s.%ld %04d %04d %smalloc buffer for extra_extry failed",
                 local_518,_Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(local_500);
      }
    }
    else {
      memset(DAT_004b9ca0,0,0x200);
    }
    pFVar2 = _stdout;
    lVar9 = syscall(0xb2);
    iVar4 = fprintf(pFVar2,"[%s-D] %04d ORG Config len=%08zx:\n%s","gocpwd",(int)lVar9,param4,"");
    iVar4 = driver_get_log_level(iVar4);
    if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
      memset(local_500,0,0x200);
      local_518[0] = '\0';
      local_518[1] = '\0';
      local_518[2] = '\0';
      local_518[3] = '\0';
      local_518[4] = '\0';
      local_518[5] = '\0';
      local_518[6] = '\0';
      local_518[7] = '\0';
      local_518[8] = '\0';
      local_518[9] = '\0';
      local_518[10] = '\0';
      local_518[0xb] = '\0';
      local_518[0xc] = '\0';
      local_518[0xd] = '\0';
      local_518[0xe] = '\0';
      local_518[0xf] = '\0';
      local_518[0x10] = '\0';
      local_518[0x11] = '\0';
      local_518[0x12] = '\0';
      local_518[0x13] = '\0';
      gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
      ptVar10 = localtime(&tStack_528.tv_sec);
      strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
      _Var3 = tStack_528.tv_usec;
      lVar9 = syscall(0xb2);
      lVar11 = syscall(0xb2);
      snprintf((char *)local_500,0x1ff,"%s.%ld %04d %04d %sORG Config len=%08zx:\n",local_518,
               _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",param4);
      (*func_printf_file)(local_500);
    }
    uVar13 = 0;
    while (pFVar2 = _stdout, uVar5 = (uint)uVar13, uVar13 <= param4) {
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,
                      "[%s-D] %04d %08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n%s"
                      ,"gocpwd",(int)lVar9,uVar5,(uint)*(byte *)(param_2 + uVar13),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 1)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 2)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 3)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 4)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 5)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 6)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 7)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 8)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 9)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 10)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xb)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xc)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xd)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xe)),
                      (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xf)),"");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
        _Var3 = tStack_528.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        local_570 = (int)lVar9;
        snprintf((char *)local_500,0x1ff,
                 "%s.%ld %04d %04d %s%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
                 ,local_518,_Var3 / 1000,local_570,(int)lVar11,"goc  :",uVar5,
                 (uint)*(byte *)(param_2 + uVar13),(uint)*(byte *)(param_2 + (ulong)(uVar5 + 1)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 2)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 3)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 4)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 5)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 6)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 7)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 8)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 9)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 10)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xb)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xc)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xd)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xe)),
                 (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xf)));
        (*func_printf_file)(local_500);
      }
      uVar13 = (ulong)(uVar5 + 0x10);
    }
    memset(local_200,0,0x200);
    memset(&local_300,0,0x100);
    uVar1 = *(ushort *)(param_2 + 4);
    uVar5 = (uint)uVar1;
    local_500[0] = 0;
    if (param_1 != 0) {
      local_500[0] = 1;
      local_200[0] = *(ushort *)(param_1 + 0x28);
      if (DAT_004b9ca0 != (ushort *)0x0) {
        FUN_001bfbbc("/vendor/etc/bluetooth/rtk_btconfig.txt",param_1,local_200,local_500);
      }
    }
    iVar4 = local_500[0];
    pFVar2 = _stdout;
    if (local_500[0] < 1) {
      lVar9 = syscall(0xb2);
      iVar4 = fprintf(pFVar2,"[%s-D] %04d rtk_update_altsettings: No AltSettings%s","gocpwd",
                      (int)lVar9,"\n");
      iVar4 = driver_get_log_level(iVar4);
      if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
        memset(local_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf((char *)local_500,0x1ff,"%s.%ld %04d %04d %srtk_update_altsettings: No AltSettings"
                 ,local_518,tStack_528.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :");
        (*func_printf_file)(local_500);
      }
    }
    else {
      lVar9 = syscall(0xb2);
      iVar6 = fprintf(pFVar2,"[%s-D] %04d rtk_update_altsettings: %d AltSettings%s","gocpwd",
                      (int)lVar9,iVar4,"\n");
      iVar6 = driver_get_log_level(iVar6);
      if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
        memset(local_500,0,0x200);
        local_518[0] = '\0';
        local_518[1] = '\0';
        local_518[2] = '\0';
        local_518[3] = '\0';
        local_518[4] = '\0';
        local_518[5] = '\0';
        local_518[6] = '\0';
        local_518[7] = '\0';
        local_518[8] = '\0';
        local_518[9] = '\0';
        local_518[10] = '\0';
        local_518[0xb] = '\0';
        local_518[0xc] = '\0';
        local_518[0xd] = '\0';
        local_518[0xe] = '\0';
        local_518[0xf] = '\0';
        local_518[0x10] = '\0';
        local_518[0x11] = '\0';
        local_518[0x12] = '\0';
        local_518[0x13] = '\0';
        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
        ptVar10 = localtime(&tStack_528.tv_sec);
        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
        _Var3 = tStack_528.tv_usec;
        lVar9 = syscall(0xb2);
        lVar11 = syscall(0xb2);
        snprintf((char *)local_500,0x1ff,"%s.%ld %04d %04d %srtk_update_altsettings: %d AltSettings"
                 ,local_518,_Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",iVar4);
        (*func_printf_file)(local_500);
      }
      pFVar2 = _stderr;
      uVar13 = param4 - 6;
      if (uVar13 == uVar1) {
        for (local_544 = 0; local_544 < uVar5; local_544 = local_544 + iVar6) {
          for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
            if (*puVar15 == local_200[iVar6]) {
              if (local_200[iVar6] == *(ushort *)(param_1 + 0x28)) {
                local_200[iVar6] = 0;
              }
              else {
                for (puVar12 = DAT_004b9ca0; *puVar12 != 0;
                    puVar12 = (ushort *)((long)puVar12 + (ulong)(byte)puVar12[1] + 3)) {
                  if (*puVar15 == *puVar12) {
                    if ((char)puVar12[1] == (char)puVar15[1]) {
                      local_200[iVar6] = 0;
                    }
                    break;
                  }
                }
              }
            }
          }
          uVar1 = *puVar15;
          puVar12 = DAT_004b9ca0;
          if (param_1 == 0) {
            cVar14 = '\0';
          }
          else {
            while( true ) {
              param4_00 = (uint)uVar1;
              if (*puVar12 == 0) break;
              if (uVar1 == *puVar12) {
                if (uVar1 == *(ushort *)(param_1 + 0x28)) {
                  cVar14 = '\0';
                }
                else {
                  memcpy(&local_300,(void *)((long)puVar12 + 3),(ulong)(byte)puVar12[1]);
                  pFVar2 = _stdout;
                  cVar14 = (char)puVar12[1];
                  lVar9 = syscall(0xb2);
                  iVar6 = fprintf(pFVar2,"[%s-D] %04d Get Extra offset:%04x, val:%s","gocpwd",
                                  (int)lVar9,param4_00,"\n");
                  iVar6 = driver_get_log_level(iVar6);
                  if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
                    memset(local_500,0,0x200);
                    local_518[0] = '\0';
                    local_518[1] = '\0';
                    local_518[2] = '\0';
                    local_518[3] = '\0';
                    local_518[4] = '\0';
                    local_518[5] = '\0';
                    local_518[6] = '\0';
                    local_518[7] = '\0';
                    local_518[8] = '\0';
                    local_518[9] = '\0';
                    local_518[10] = '\0';
                    local_518[0xb] = '\0';
                    local_518[0xc] = '\0';
                    local_518[0xd] = '\0';
                    local_518[0xe] = '\0';
                    local_518[0xf] = '\0';
                    local_518[0x10] = '\0';
                    local_518[0x11] = '\0';
                    local_518[0x12] = '\0';
                    local_518[0x13] = '\0';
                    gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
                    ptVar10 = localtime(&tStack_528.tv_sec);
                    strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
                    _Var3 = tStack_528.tv_usec;
                    lVar9 = syscall(0xb2);
                    lVar11 = syscall(0xb2);
                    local_538 = (int)lVar9;
                    snprintf((char *)local_500,0x1ff,
                             "%s.%ld %04d %04d %sGet Extra offset:%04x, val:",local_518,_Var3 / 1000
                             ,local_538,(int)lVar11,"goc  :",param4_00);
                    (*func_printf_file)(local_500);
                  }
                  for (iVar6 = 0; pFVar2 = _stdout, iVar6 < (int)(uint)(byte)puVar12[1];
                      iVar6 = iVar6 + 1) {
                    lVar9 = syscall(0xb2);
                    iVar8 = fprintf(pFVar2,"[%s-D] %04d %02x%s","gocpwd",(int)lVar9,
                                    (uint)*(byte *)((long)puVar12 + (long)iVar6 + 3),"\n");
                    iVar8 = driver_get_log_level(iVar8);
                    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                      memset(local_500,0,0x200);
                      local_518[0] = '\0';
                      local_518[1] = '\0';
                      local_518[2] = '\0';
                      local_518[3] = '\0';
                      local_518[4] = '\0';
                      local_518[5] = '\0';
                      local_518[6] = '\0';
                      local_518[7] = '\0';
                      local_518[8] = '\0';
                      local_518[9] = '\0';
                      local_518[10] = '\0';
                      local_518[0xb] = '\0';
                      local_518[0xc] = '\0';
                      local_518[0xd] = '\0';
                      local_518[0xe] = '\0';
                      local_518[0xf] = '\0';
                      local_518[0x10] = '\0';
                      local_518[0x11] = '\0';
                      local_518[0x12] = '\0';
                      local_518[0x13] = '\0';
                      gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
                      ptVar10 = localtime(&tStack_528.tv_sec);
                      strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
                      _Var3 = tStack_528.tv_usec;
                      lVar9 = syscall(0xb2);
                      lVar11 = syscall(0xb2);
                      local_538 = (int)lVar9;
                      snprintf((char *)local_500,0x1ff,"%s.%ld %04d %04d %s%02x",local_518,
                               _Var3 / 1000,local_538,(int)lVar11,"goc  :",
                               (uint)*(byte *)((long)puVar12 + (long)iVar6 + 3));
                      (*func_printf_file)(local_500);
                    }
                  }
                }
                goto LAB_001c1954;
              }
              puVar12 = (ushort *)((long)puVar12 + (ulong)(byte)puVar12[1] + 3);
            }
            cVar14 = '\0';
LAB_001c1954:
            if ((((param_1 != 0) && (param4_00 == *(ushort *)(param_1 + 0x28))) && (cVar14 == '\0'))
               && (iVar6 = getmacaddr(&local_300), pFVar2 = _stdout, iVar6 == 0)) {
              lVar9 = syscall(0xb2);
              iVar6 = fprintf(pFVar2,"[%s-D] %04d MAC: %02x:%02x:%02x:%02x:%02x:%02x%s","gocpwd",
                              (int)lVar9,(uint)local_2fb,(uint)local_2fc,(uint)local_2fd,
                              (uint)local_2fe,(uint)local_2ff,(uint)local_300,"\n");
              iVar6 = driver_get_log_level(iVar6);
              if (iVar6 < 2) {
                cVar14 = '\x06';
              }
              else if (func_printf_file == (code *)0x0) {
                cVar14 = '\x06';
              }
              else {
                memset(local_500,0,0x200);
                local_518[0] = '\0';
                local_518[1] = '\0';
                local_518[2] = '\0';
                local_518[3] = '\0';
                local_518[4] = '\0';
                local_518[5] = '\0';
                local_518[6] = '\0';
                local_518[7] = '\0';
                local_518[8] = '\0';
                local_518[9] = '\0';
                local_518[10] = '\0';
                local_518[0xb] = '\0';
                local_518[0xc] = '\0';
                local_518[0xd] = '\0';
                local_518[0xe] = '\0';
                local_518[0xf] = '\0';
                local_518[0x10] = '\0';
                local_518[0x11] = '\0';
                local_518[0x12] = '\0';
                local_518[0x13] = '\0';
                gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&tStack_528.tv_sec);
                strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = tStack_528.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf((char *)local_500,0x1ff,
                         "%s.%ld %04d %04d %sMAC: %02x:%02x:%02x:%02x:%02x:%02x",local_518,
                         _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)local_2fb,
                         (uint)local_2fc,(uint)local_2fd,(uint)local_2fe,(uint)local_2ff,
                         (uint)local_300);
                (*func_printf_file)(local_500);
                cVar14 = '\x06';
              }
            }
          }
          pFVar2 = _stdout;
          if ((char)puVar15[1] == cVar14) {
            lVar9 = syscall(0xb2);
            iVar6 = fprintf(pFVar2,"[%s-D] %04d rtk_update_altsettings: replace %04x[%02x]%s",
                            "gocpwd",(int)lVar9,(uint)*puVar15,(uint)(byte)puVar15[1],"\n");
            iVar6 = driver_get_log_level(iVar6);
            if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
              memset(local_500,0,0x200);
              local_518[0] = '\0';
              local_518[1] = '\0';
              local_518[2] = '\0';
              local_518[3] = '\0';
              local_518[4] = '\0';
              local_518[5] = '\0';
              local_518[6] = '\0';
              local_518[7] = '\0';
              local_518[8] = '\0';
              local_518[9] = '\0';
              local_518[10] = '\0';
              local_518[0xb] = '\0';
              local_518[0xc] = '\0';
              local_518[0xd] = '\0';
              local_518[0xe] = '\0';
              local_518[0xf] = '\0';
              local_518[0x10] = '\0';
              local_518[0x11] = '\0';
              local_518[0x12] = '\0';
              local_518[0x13] = '\0';
              gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
              ptVar10 = localtime(&tStack_528.tv_sec);
              strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
              _Var3 = tStack_528.tv_usec;
              lVar9 = syscall(0xb2);
              lVar11 = syscall(0xb2);
              snprintf((char *)local_500,0x1ff,
                       "%s.%ld %04d %04d %srtk_update_altsettings: replace %04x[%02x]",local_518,
                       _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)*puVar15,
                       (uint)(byte)puVar15[1]);
              (*func_printf_file)(local_500);
            }
            memcpy((void *)((long)puVar15 + 3),&local_300,(ulong)(byte)puVar15[1]);
          }
          iVar6 = (byte)puVar15[1] + 3;
          puVar15 = (ushort *)((long)puVar15 + (long)iVar6);
        }
        for (iVar6 = 0; iVar6 < iVar4; iVar6 = iVar6 + 1) {
          uVar1 = local_200[iVar6];
          if (uVar1 != 0) {
            puVar12 = DAT_004b9ca0;
            if (param_1 == 0) {
              local_540 = 0;
            }
            else {
              while( true ) {
                uVar5 = (uint)uVar1;
                if (*puVar12 == 0) break;
                if (uVar1 == *puVar12) {
                  if (uVar5 == *(ushort *)(param_1 + 0x28)) {
                    local_540 = 0;
                  }
                  else {
                    memcpy(&local_300,(void *)((long)puVar12 + 3),(ulong)(byte)puVar12[1]);
                    pFVar2 = _stdout;
                    local_540 = (ulong)(byte)puVar12[1];
                    lVar9 = syscall(0xb2);
                    iVar8 = fprintf(pFVar2,"[%s-D] %04d Get Extra offset:%04x, val:%s","gocpwd",
                                    (int)lVar9,uVar5,"\n");
                    iVar8 = driver_get_log_level(iVar8);
                    if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                      memset(local_500,0,0x200);
                      local_518[0] = '\0';
                      local_518[1] = '\0';
                      local_518[2] = '\0';
                      local_518[3] = '\0';
                      local_518[4] = '\0';
                      local_518[5] = '\0';
                      local_518[6] = '\0';
                      local_518[7] = '\0';
                      local_518[8] = '\0';
                      local_518[9] = '\0';
                      local_518[10] = '\0';
                      local_518[0xb] = '\0';
                      local_518[0xc] = '\0';
                      local_518[0xd] = '\0';
                      local_518[0xe] = '\0';
                      local_518[0xf] = '\0';
                      local_518[0x10] = '\0';
                      local_518[0x11] = '\0';
                      local_518[0x12] = '\0';
                      local_518[0x13] = '\0';
                      gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
                      ptVar10 = localtime(&tStack_528.tv_sec);
                      strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
                      _Var3 = tStack_528.tv_usec;
                      lVar9 = syscall(0xb2);
                      lVar11 = syscall(0xb2);
                      snprintf((char *)local_500,0x1ff,
                               "%s.%ld %04d %04d %sGet Extra offset:%04x, val:",local_518,
                               _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",uVar5);
                      (*func_printf_file)(local_500);
                    }
                    for (iVar8 = 0; pFVar2 = _stdout, iVar8 < (int)(uint)(byte)puVar12[1];
                        iVar8 = iVar8 + 1) {
                      lVar9 = syscall(0xb2);
                      iVar7 = fprintf(pFVar2,"[%s-D] %04d %02x%s","gocpwd",(int)lVar9,
                                      (uint)*(byte *)((long)puVar12 + (long)iVar8 + 3),"\n");
                      iVar7 = driver_get_log_level(iVar7);
                      if ((1 < iVar7) && (func_printf_file != (code *)0x0)) {
                        memset(local_500,0,0x200);
                        local_518[0] = '\0';
                        local_518[1] = '\0';
                        local_518[2] = '\0';
                        local_518[3] = '\0';
                        local_518[4] = '\0';
                        local_518[5] = '\0';
                        local_518[6] = '\0';
                        local_518[7] = '\0';
                        local_518[8] = '\0';
                        local_518[9] = '\0';
                        local_518[10] = '\0';
                        local_518[0xb] = '\0';
                        local_518[0xc] = '\0';
                        local_518[0xd] = '\0';
                        local_518[0xe] = '\0';
                        local_518[0xf] = '\0';
                        local_518[0x10] = '\0';
                        local_518[0x11] = '\0';
                        local_518[0x12] = '\0';
                        local_518[0x13] = '\0';
                        gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
                        ptVar10 = localtime(&tStack_528.tv_sec);
                        strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
                        _Var3 = tStack_528.tv_usec;
                        lVar9 = syscall(0xb2);
                        lVar11 = syscall(0xb2);
                        local_538 = (int)lVar9;
                        snprintf((char *)local_500,0x1ff,"%s.%ld %04d %04d %s%02x",local_518,
                                 _Var3 / 1000,local_538,(int)lVar11,"goc  :",
                                 (uint)*(byte *)((long)puVar12 + (long)iVar8 + 3));
                        (*func_printf_file)(local_500);
                      }
                    }
                  }
                  goto LAB_001c1f5c;
                }
                puVar12 = (ushort *)((long)puVar12 + (ulong)(byte)puVar12[1] + 3);
              }
              local_540 = 0;
LAB_001c1f5c:
              if ((((param_1 != 0) && (uVar5 == *(ushort *)(param_1 + 0x28))) &&
                  ((int)local_540 == 0)) &&
                 (iVar8 = getmacaddr(&local_300), pFVar2 = _stdout, iVar8 == 0)) {
                lVar9 = syscall(0xb2);
                iVar8 = fprintf(pFVar2,"[%s-D] %04d MAC: %02x:%02x:%02x:%02x:%02x:%02x%s","gocpwd",
                                (int)lVar9,(uint)local_2fb,(uint)local_2fc,(uint)local_2fd,
                                (uint)local_2fe,(uint)local_2ff,(uint)local_300,"\n");
                iVar8 = driver_get_log_level(iVar8);
                if (iVar8 < 2) {
                  local_540 = 6;
                }
                else if (func_printf_file == (code *)0x0) {
                  local_540 = 6;
                }
                else {
                  memset(local_500,0,0x200);
                  local_518[0] = '\0';
                  local_518[1] = '\0';
                  local_518[2] = '\0';
                  local_518[3] = '\0';
                  local_518[4] = '\0';
                  local_518[5] = '\0';
                  local_518[6] = '\0';
                  local_518[7] = '\0';
                  local_518[8] = '\0';
                  local_518[9] = '\0';
                  local_518[10] = '\0';
                  local_518[0xb] = '\0';
                  local_518[0xc] = '\0';
                  local_518[0xd] = '\0';
                  local_518[0xe] = '\0';
                  local_518[0xf] = '\0';
                  local_518[0x10] = '\0';
                  local_518[0x11] = '\0';
                  local_518[0x12] = '\0';
                  local_518[0x13] = '\0';
                  gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
                  ptVar10 = localtime(&tStack_528.tv_sec);
                  strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
                  _Var3 = tStack_528.tv_usec;
                  lVar9 = syscall(0xb2);
                  lVar11 = syscall(0xb2);
                  snprintf((char *)local_500,0x1ff,
                           "%s.%ld %04d %04d %sMAC: %02x:%02x:%02x:%02x:%02x:%02x",local_518,
                           _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)local_2fb,
                           (uint)local_2fc,(uint)local_2fd,(uint)local_2fe,(uint)local_2ff,
                           (uint)local_300);
                  (*func_printf_file)(local_500);
                  local_540 = 6;
                }
              }
            }
            *(char *)(puVar15 + 1) = (char)local_540;
            if ((char)local_540 != '\0') {
              *puVar15 = local_200[iVar6];
              memcpy((void *)((long)puVar15 + 3),&local_300,local_540);
              pFVar2 = _stdout;
              lVar9 = syscall(0xb2);
              iVar8 = fprintf(pFVar2,"[%s-D] %04d rtk_update_altsettings: add %04x[%02x]%s","gocpwd"
                              ,(int)lVar9,(uint)*puVar15,(uint)(byte)puVar15[1],"\n");
              iVar8 = driver_get_log_level(iVar8);
              if ((1 < iVar8) && (func_printf_file != (code *)0x0)) {
                memset(local_500,0,0x200);
                local_518[0] = '\0';
                local_518[1] = '\0';
                local_518[2] = '\0';
                local_518[3] = '\0';
                local_518[4] = '\0';
                local_518[5] = '\0';
                local_518[6] = '\0';
                local_518[7] = '\0';
                local_518[8] = '\0';
                local_518[9] = '\0';
                local_518[10] = '\0';
                local_518[0xb] = '\0';
                local_518[0xc] = '\0';
                local_518[0xd] = '\0';
                local_518[0xe] = '\0';
                local_518[0xf] = '\0';
                local_518[0x10] = '\0';
                local_518[0x11] = '\0';
                local_518[0x12] = '\0';
                local_518[0x13] = '\0';
                gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
                ptVar10 = localtime(&tStack_528.tv_sec);
                strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
                _Var3 = tStack_528.tv_usec;
                lVar9 = syscall(0xb2);
                lVar11 = syscall(0xb2);
                snprintf((char *)local_500,0x1ff,
                         "%s.%ld %04d %04d %srtk_update_altsettings: add %04x[%02x]",local_518,
                         _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",(uint)*puVar15,
                         (uint)(byte)puVar15[1]);
                (*func_printf_file)(local_500);
              }
              iVar8 = (byte)puVar15[1] + 3;
              local_544 = local_544 + iVar8;
              puVar15 = (ushort *)((long)puVar15 + (long)iVar8);
            }
          }
        }
        *(short *)(param_2 + 4) = (short)local_544;
        *param_3 = (ulong)local_544 + 6;
        if (DAT_004b9ca0 != (ushort *)0x0) {
          free(DAT_004b9ca0);
          DAT_004b9ca0 = (ushort *)0x0;
          DAT_004b9c98 = 0;
        }
        pFVar2 = _stdout;
        lVar9 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,"[%s-D] %04d NEW Config len=%08zx:\n%s","gocpwd",(int)lVar9,*param_3,
                        "");
        iVar4 = driver_get_log_level(iVar4);
        if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_500,0,0x200);
          local_518[0] = '\0';
          local_518[1] = '\0';
          local_518[2] = '\0';
          local_518[3] = '\0';
          local_518[4] = '\0';
          local_518[5] = '\0';
          local_518[6] = '\0';
          local_518[7] = '\0';
          local_518[8] = '\0';
          local_518[9] = '\0';
          local_518[10] = '\0';
          local_518[0xb] = '\0';
          local_518[0xc] = '\0';
          local_518[0xd] = '\0';
          local_518[0xe] = '\0';
          local_518[0xf] = '\0';
          local_518[0x10] = '\0';
          local_518[0x11] = '\0';
          local_518[0x12] = '\0';
          local_518[0x13] = '\0';
          gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_528.tv_sec);
          strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
          _Var3 = tStack_528.tv_usec;
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf((char *)local_500,0x1ff,"%s.%ld %04d %04d %sNEW Config len=%08zx:\n",local_518,
                   _Var3 / 1000,(int)lVar9,(int)lVar11,"goc  :",*param_3);
          (*func_printf_file)(local_500);
        }
        uVar13 = 0;
        while (pFVar2 = _stdout, uVar5 = (uint)uVar13, uVar13 <= *param_3) {
          lVar9 = syscall(0xb2);
          iVar4 = fprintf(pFVar2,
                          "[%s-D] %04d %08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n%s"
                          ,"gocpwd",(int)lVar9,uVar5,(uint)*(byte *)(param_2 + uVar13),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 1)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 2)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 3)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 4)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 5)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 6)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 7)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 8)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 9)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 10)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xb)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xc)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xd)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xe)),
                          (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xf)),"");
          iVar4 = driver_get_log_level(iVar4);
          if ((1 < iVar4) && (func_printf_file != (code *)0x0)) {
            memset(local_500,0,0x200);
            local_518[0] = '\0';
            local_518[1] = '\0';
            local_518[2] = '\0';
            local_518[3] = '\0';
            local_518[4] = '\0';
            local_518[5] = '\0';
            local_518[6] = '\0';
            local_518[7] = '\0';
            local_518[8] = '\0';
            local_518[9] = '\0';
            local_518[10] = '\0';
            local_518[0xb] = '\0';
            local_518[0xc] = '\0';
            local_518[0xd] = '\0';
            local_518[0xe] = '\0';
            local_518[0xf] = '\0';
            local_518[0x10] = '\0';
            local_518[0x11] = '\0';
            local_518[0x12] = '\0';
            local_518[0x13] = '\0';
            gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
            ptVar10 = localtime(&tStack_528.tv_sec);
            strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
            _Var3 = tStack_528.tv_usec;
            lVar9 = syscall(0xb2);
            lVar11 = syscall(0xb2);
            local_568 = (int)lVar9;
            snprintf((char *)local_500,0x1ff,
                     "%s.%ld %04d %04d %s%08x: %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x %02x\n"
                     ,local_518,_Var3 / 1000,local_568,(int)lVar11,"goc  :",uVar5,
                     (uint)*(byte *)(param_2 + uVar13),(uint)*(byte *)(param_2 + (ulong)(uVar5 + 1))
                     ,(uint)*(byte *)(param_2 + (ulong)(uVar5 + 2)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 3)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 4)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 5)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 6)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 7)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 8)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 9)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 10)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xb)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xc)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xd)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xe)),
                     (uint)*(byte *)(param_2 + (ulong)(uVar5 + 0xf)));
            (*func_printf_file)(local_500);
          }
          uVar13 = (ulong)(uVar5 + 0x10);
        }
      }
      else {
        lVar9 = syscall(0xb2);
        iVar4 = fprintf(pFVar2,
                        "[%s-E] %04d rtk_update_altsettings: config len(%x) is not right(%lx)%s",
                        "gocpwd",(int)lVar9,uVar5,uVar13,"\n");
        iVar4 = driver_get_log_level(iVar4);
        if ((0 < iVar4) && (func_printf_file != (code *)0x0)) {
          memset(local_500,0,0x200);
          local_518[0] = '\0';
          local_518[1] = '\0';
          local_518[2] = '\0';
          local_518[3] = '\0';
          local_518[4] = '\0';
          local_518[5] = '\0';
          local_518[6] = '\0';
          local_518[7] = '\0';
          local_518[8] = '\0';
          local_518[9] = '\0';
          local_518[10] = '\0';
          local_518[0xb] = '\0';
          local_518[0xc] = '\0';
          local_518[0xd] = '\0';
          local_518[0xe] = '\0';
          local_518[0xf] = '\0';
          local_518[0x10] = '\0';
          local_518[0x11] = '\0';
          local_518[0x12] = '\0';
          local_518[0x13] = '\0';
          gettimeofday(&tStack_528,(__timezone_ptr_t)0x0);
          ptVar10 = localtime(&tStack_528.tv_sec);
          strftime(local_518,0x14,"%Y-%m-%d %T",ptVar10);
          lVar9 = syscall(0xb2);
          lVar11 = syscall(0xb2);
          snprintf((char *)local_500,0x1ff,
                   "%s.%ld %04d %04d %srtk_update_altsettings: config len(%x) is not right(%lx)",
                   local_518,tStack_528.tv_usec / 1000,(int)lVar9,(int)lVar11,"goc  :",uVar5,uVar13)
          ;
          (*func_printf_file)(local_500);
        }
      }
    }
  }
  return;
}

