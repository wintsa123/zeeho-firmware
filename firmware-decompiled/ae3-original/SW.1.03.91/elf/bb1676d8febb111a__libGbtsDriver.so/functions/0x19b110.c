// 功能：功能未能确认；可见对 socket、syscall 的调用。
// rea decompile_all
// name: FUN_0019b110
// address: 0x19b110
// body: available
// range: 0x19b110-0x19ba63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0019b110(void)

{
  FILE *pFVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  tm *ptVar7;
  long lVar8;
  undefined8 uVar9;
  ssize_t sVar10;
  timeval tStack_648;
  char local_638 [24];
  char acStack_620 [512];
  short local_420;
  short local_41e;
  undefined2 local_41c;
  short local_41a;
  char local_418;
  ushort local_417;
  short asStack_415 [510];
  pollfd local_18;
  sockaddr local_10;
  
  iVar2 = socket(0x1f,3,1);
  pFVar1 = _stderr;
  if (iVar2 < 0) {
    lVar4 = syscall(0xb2);
    piVar5 = __errno_location();
    pcVar6 = strerror(*piVar5);
    iVar2 = fprintf(pFVar1,"[%s-E] %04d Bluetooth socket error: %s%s","GOC",(int)lVar4,pcVar6,"\n");
    iVar2 = driver_get_log_level(iVar2);
    if (iVar2 < 1) {
      uVar9 = 0xffffffff;
    }
    else if (func_printf_file == (code *)0x0) {
      uVar9 = 0xffffffff;
    }
    else {
      memset(acStack_620,0,0x200);
      local_638[0] = '\0';
      local_638[1] = '\0';
      local_638[2] = '\0';
      local_638[3] = '\0';
      local_638[4] = '\0';
      local_638[5] = '\0';
      local_638[6] = '\0';
      local_638[7] = '\0';
      local_638[8] = '\0';
      local_638[9] = '\0';
      local_638[10] = '\0';
      local_638[0xb] = '\0';
      local_638[0xc] = '\0';
      local_638[0xd] = '\0';
      local_638[0xe] = '\0';
      local_638[0xf] = '\0';
      local_638[0x10] = '\0';
      local_638[0x11] = '\0';
      local_638[0x12] = '\0';
      local_638[0x13] = '\0';
      gettimeofday(&tStack_648,(__timezone_ptr_t)0x0);
      ptVar7 = localtime(&tStack_648.tv_sec);
      strftime(local_638,0x14,"%Y-%m-%d %T",ptVar7);
      lVar4 = syscall(0xb2);
      lVar8 = syscall(0xb2);
      pcVar6 = strerror(*piVar5);
      snprintf(acStack_620,0x1ff,"%s.%ld %04d %04d %sBluetooth socket error: %s",local_638,
               tStack_648.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",pcVar6);
      (*func_printf_file)(acStack_620);
      uVar9 = 0xffffffff;
    }
  }
  else {
    local_10.sa_data[6] = '\0';
    local_10.sa_data[7] = '\0';
    local_10.sa_data[8] = '\0';
    local_10.sa_data[9] = '\0';
    local_10.sa_family = 0x1f;
    local_10.sa_data[0] = -1;
    local_10.sa_data[1] = -1;
    local_10.sa_data[2] = '\x03';
    local_10.sa_data[3] = '\0';
    local_10.sa_data[4] = '\0';
    local_10.sa_data[5] = '\0';
    iVar3 = bind(iVar2,&local_10,6);
    pFVar1 = _stderr;
    if (iVar3 < 0) {
      lVar4 = syscall(0xb2);
      piVar5 = __errno_location();
      pcVar6 = strerror(*piVar5);
      iVar3 = fprintf(pFVar1,"[%s-E] %04d HCI Channel Control: %s%s","GOC",(int)lVar4,pcVar6,"\n");
      iVar3 = driver_get_log_level(iVar3);
      if ((0 < iVar3) && (func_printf_file != (code *)0x0)) {
        memset(acStack_620,0,0x200);
        local_638[0] = '\0';
        local_638[1] = '\0';
        local_638[2] = '\0';
        local_638[3] = '\0';
        local_638[4] = '\0';
        local_638[5] = '\0';
        local_638[6] = '\0';
        local_638[7] = '\0';
        local_638[8] = '\0';
        local_638[9] = '\0';
        local_638[10] = '\0';
        local_638[0xb] = '\0';
        local_638[0xc] = '\0';
        local_638[0xd] = '\0';
        local_638[0xe] = '\0';
        local_638[0xf] = '\0';
        local_638[0x10] = '\0';
        local_638[0x11] = '\0';
        local_638[0x12] = '\0';
        local_638[0x13] = '\0';
        gettimeofday(&tStack_648,(__timezone_ptr_t)0x0);
        ptVar7 = localtime(&tStack_648.tv_sec);
        strftime(local_638,0x14,"%Y-%m-%d %T",ptVar7);
        lVar4 = syscall(0xb2);
        lVar8 = syscall(0xb2);
        pcVar6 = strerror(*piVar5);
        snprintf(acStack_620,0x1ff,"%s.%ld %04d %04d %sHCI Channel Control: %s",local_638,
                 tStack_648.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",pcVar6);
        (*func_printf_file)(acStack_620);
      }
      close(iVar2);
      uVar9 = 0xffffffff;
    }
    else {
      local_18.events = 1;
      local_420 = 3;
      local_41e = -1;
      local_41c = 0;
      local_18.fd = iVar2;
      sVar10 = write(iVar2,&local_420,6);
      pFVar1 = _stderr;
      if (sVar10 == 6) {
        while (iVar3 = poll(&local_18,1,3000), pFVar1 = _stderr, iVar3 != -1) {
          if (iVar3 == 0) {
            lVar4 = syscall(0xb2);
            iVar3 = fprintf(pFVar1,"[%s-E] %04d Timeout, no HCI device detected%s","GOC",(int)lVar4,
                            "\n");
            iVar3 = driver_get_log_level(iVar3);
            if (iVar3 < 1) {
              uVar9 = 0xffffffff;
            }
            else if (func_printf_file == (code *)0x0) {
              uVar9 = 0xffffffff;
            }
            else {
              memset(acStack_620,0,0x200);
              local_638[0] = '\0';
              local_638[1] = '\0';
              local_638[2] = '\0';
              local_638[3] = '\0';
              local_638[4] = '\0';
              local_638[5] = '\0';
              local_638[6] = '\0';
              local_638[7] = '\0';
              local_638[8] = '\0';
              local_638[9] = '\0';
              local_638[10] = '\0';
              local_638[0xb] = '\0';
              local_638[0xc] = '\0';
              local_638[0xd] = '\0';
              local_638[0xe] = '\0';
              local_638[0xf] = '\0';
              local_638[0x10] = '\0';
              local_638[0x11] = '\0';
              local_638[0x12] = '\0';
              local_638[0x13] = '\0';
              gettimeofday(&tStack_648,(__timezone_ptr_t)0x0);
              ptVar7 = localtime(&tStack_648.tv_sec);
              strftime(local_638,0x14,"%Y-%m-%d %T",ptVar7);
              lVar4 = syscall(0xb2);
              lVar8 = syscall(0xb2);
              snprintf(acStack_620,0x1ff,"%s.%ld %04d %04d %sTimeout, no HCI device detected",
                       local_638,tStack_648.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :");
              (*func_printf_file)(acStack_620);
              uVar9 = 0xffffffff;
            }
            goto LAB_0019ba28;
          }
          if ((local_18.revents & 1U) != 0) {
            sVar10 = read(iVar2,&local_420,0x406);
            pFVar1 = _stderr;
            if ((int)sVar10 < 0) {
              lVar4 = syscall(0xb2);
              piVar5 = __errno_location();
              pcVar6 = strerror(*piVar5);
              iVar3 = fprintf(pFVar1,"[%s-E] %04d Error reading control channel: %s%s","GOC",
                              (int)lVar4,pcVar6,"\n");
              iVar3 = driver_get_log_level(iVar3);
              if (iVar3 < 1) {
                uVar9 = 0xffffffff;
              }
              else if (func_printf_file == (code *)0x0) {
                uVar9 = 0xffffffff;
              }
              else {
                memset(acStack_620,0,0x200);
                local_638[0] = '\0';
                local_638[1] = '\0';
                local_638[2] = '\0';
                local_638[3] = '\0';
                local_638[4] = '\0';
                local_638[5] = '\0';
                local_638[6] = '\0';
                local_638[7] = '\0';
                local_638[8] = '\0';
                local_638[9] = '\0';
                local_638[10] = '\0';
                local_638[0xb] = '\0';
                local_638[0xc] = '\0';
                local_638[0xd] = '\0';
                local_638[0xe] = '\0';
                local_638[0xf] = '\0';
                local_638[0x10] = '\0';
                local_638[0x11] = '\0';
                local_638[0x12] = '\0';
                local_638[0x13] = '\0';
                gettimeofday(&tStack_648,(__timezone_ptr_t)0x0);
                ptVar7 = localtime(&tStack_648.tv_sec);
                strftime(local_638,0x14,"%Y-%m-%d %T",ptVar7);
                lVar4 = syscall(0xb2);
                lVar8 = syscall(0xb2);
                pcVar6 = strerror(*piVar5);
                snprintf(acStack_620,0x1ff,"%s.%ld %04d %04d %sError reading control channel: %s",
                         local_638,tStack_648.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",pcVar6);
                (*func_printf_file)(acStack_620);
                uVar9 = 0xffffffff;
              }
              goto LAB_0019ba28;
            }
            if ((local_420 == 4) && (local_41e == 0)) {
              uVar9 = 0;
              goto LAB_0019ba28;
            }
            if (((local_420 == 1) && (local_41a == 3)) && (local_418 == '\0')) {
              for (iVar3 = 0; iVar3 < (int)(uint)local_417; iVar3 = iVar3 + 1) {
                if (asStack_415[iVar3] == 0) {
                  uVar9 = 0;
                  goto LAB_0019ba28;
                }
              }
            }
          }
        }
        lVar4 = syscall(0xb2);
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d Poll error: %s%s","GOC",(int)lVar4,pcVar6,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar9 = 0xffffffff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar9 = 0xffffffff;
        }
        else {
          memset(acStack_620,0,0x200);
          local_638[0] = '\0';
          local_638[1] = '\0';
          local_638[2] = '\0';
          local_638[3] = '\0';
          local_638[4] = '\0';
          local_638[5] = '\0';
          local_638[6] = '\0';
          local_638[7] = '\0';
          local_638[8] = '\0';
          local_638[9] = '\0';
          local_638[10] = '\0';
          local_638[0xb] = '\0';
          local_638[0xc] = '\0';
          local_638[0xd] = '\0';
          local_638[0xe] = '\0';
          local_638[0xf] = '\0';
          local_638[0x10] = '\0';
          local_638[0x11] = '\0';
          local_638[0x12] = '\0';
          local_638[0x13] = '\0';
          gettimeofday(&tStack_648,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_648.tv_sec);
          strftime(local_638,0x14,"%Y-%m-%d %T",ptVar7);
          lVar4 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          pcVar6 = strerror(*piVar5);
          snprintf(acStack_620,0x1ff,"%s.%ld %04d %04d %sPoll error: %s",local_638,
                   tStack_648.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",pcVar6);
          (*func_printf_file)(acStack_620);
          uVar9 = 0xffffffff;
        }
      }
      else {
        lVar4 = syscall(0xb2);
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        iVar3 = fprintf(pFVar1,"[%s-E] %04d Unable to write mgmt command: %s%s","GOC",(int)lVar4,
                        pcVar6,"\n");
        iVar3 = driver_get_log_level(iVar3);
        if (iVar3 < 1) {
          uVar9 = 0xffffffff;
        }
        else if (func_printf_file == (code *)0x0) {
          uVar9 = 0xffffffff;
        }
        else {
          memset(acStack_620,0,0x200);
          local_638[0] = '\0';
          local_638[1] = '\0';
          local_638[2] = '\0';
          local_638[3] = '\0';
          local_638[4] = '\0';
          local_638[5] = '\0';
          local_638[6] = '\0';
          local_638[7] = '\0';
          local_638[8] = '\0';
          local_638[9] = '\0';
          local_638[10] = '\0';
          local_638[0xb] = '\0';
          local_638[0xc] = '\0';
          local_638[0xd] = '\0';
          local_638[0xe] = '\0';
          local_638[0xf] = '\0';
          local_638[0x10] = '\0';
          local_638[0x11] = '\0';
          local_638[0x12] = '\0';
          local_638[0x13] = '\0';
          gettimeofday(&tStack_648,(__timezone_ptr_t)0x0);
          ptVar7 = localtime(&tStack_648.tv_sec);
          strftime(local_638,0x14,"%Y-%m-%d %T",ptVar7);
          lVar4 = syscall(0xb2);
          lVar8 = syscall(0xb2);
          pcVar6 = strerror(*piVar5);
          snprintf(acStack_620,0x1ff,"%s.%ld %04d %04d %sUnable to write mgmt command: %s",local_638
                   ,tStack_648.tv_usec / 1000,(int)lVar4,(int)lVar8,"goc  :",pcVar6);
          (*func_printf_file)(acStack_620);
          uVar9 = 0xffffffff;
        }
      }
LAB_0019ba28:
      close(iVar2);
    }
  }
  return uVar9;
}

