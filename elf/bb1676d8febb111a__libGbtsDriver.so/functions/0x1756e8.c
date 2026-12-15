// 功能：功能未能确认；可见对 read、memcmp 的调用。
// rea decompile_all
// name: FUN_001756e8
// address: 0x1756e8
// body: available
// range: 0x1756e8-0x175e6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_001756e8(void)

{
  FILE *pFVar1;
  __suseconds_t _Var2;
  int iVar3;
  int iVar4;
  int iVar5;
  ssize_t sVar6;
  long lVar7;
  tm *ptVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 local_258;
  undefined1 local_250;
  char local_24f;
  char local_24e;
  char local_24d;
  char local_24c;
  char local_24b;
  char local_24a;
  char local_249;
  char local_248;
  undefined1 local_247;
  timeval tStack_240;
  char local_230 [24];
  char acStack_218 [512];
  char local_18;
  byte bStack_17;
  char cStack_16;
  undefined5 uStack_15;
  undefined1 uStack_10;
  undefined7 local_f;
  undefined1 uStack_8;
  char cStack_7;
  
  local_18 = '\0';
  bStack_17 = 0;
  cStack_16 = '\0';
  uStack_15 = 0;
  uStack_10 = 0;
  local_f = 0;
  uStack_8 = 0;
  cStack_7 = '\0';
  sVar6 = read(DAT_0047ea78,&local_18,0x12);
  if ((int)sVar6 == 0x12) {
    if (local_18 == -0x60) {
      if (cStack_7 == -0x50) {
        local_258 = CONCAT17(uStack_10,CONCAT52(uStack_15,CONCAT11(cStack_16,bStack_17)));
        iVar3 = memcmp(&local_258,&DAT_00481ed0,8);
        if (((iVar3 == 0) || (iVar3 = memcmp(&local_258,&DAT_00481ed8,8), iVar3 == 0)) ||
           (iVar3 = memcmp(&local_258,&DAT_00481ee0,8), pFVar1 = _stdout, iVar3 == 0)) {
          DAT_00481ee8 = 1;
          DAT_00481eec = '\0';
          DAT_00481ef0 = CONCAT17(uStack_8,local_f);
          iVar3 = 0;
          do {
            while (iVar3 == 0) {
              local_250 = 0xa0;
              local_24f = 0x47;
              local_24e = 0x4f;
              local_24d = 0x43;
              local_24c = 0x20;
              local_24b = 0x35;
              local_24a = 0x38;
              local_249 = 0x37;
              local_248 = 0x36;
              local_247 = 0xb0;
              tcflush(DAT_0047ea78,0);
              sVar6 = write(DAT_0047ea78,&local_250,10);
              pFVar1 = _stdout;
              iVar4 = (int)sVar6;
              if (iVar4 != 10) {
                lVar7 = syscall(0xb2);
                iVar5 = fprintf(pFVar1,"[%s-D] %04d Read_Data_Get : %d,written:%d\n%s","GOC",
                                (int)lVar7,10,iVar4,"");
                iVar5 = driver_get_log_level(iVar5);
                if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                  memset(acStack_218,0,0x200);
                  local_230[0] = '\0';
                  local_230[1] = '\0';
                  local_230[2] = '\0';
                  local_230[3] = '\0';
                  local_230[4] = '\0';
                  local_230[5] = '\0';
                  local_230[6] = '\0';
                  local_230[7] = '\0';
                  local_230[8] = '\0';
                  local_230[9] = '\0';
                  local_230[10] = '\0';
                  local_230[0xb] = '\0';
                  local_230[0xc] = '\0';
                  local_230[0xd] = '\0';
                  local_230[0xe] = '\0';
                  local_230[0xf] = '\0';
                  local_230[0x10] = '\0';
                  local_230[0x11] = '\0';
                  local_230[0x12] = '\0';
                  local_230[0x13] = '\0';
                  gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
                  ptVar8 = localtime(&tStack_240.tv_sec);
                  strftime(local_230,0x14,"%Y-%m-%d %T",ptVar8);
                  _Var2 = tStack_240.tv_usec;
                  lVar7 = syscall(0xb2);
                  lVar9 = syscall(0xb2);
                  snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sRead_Data_Get : %d,written:%d\n",
                           local_230,_Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :",10,iVar4);
                  (*func_printf_file)(acStack_218);
                }
              }
              usleep(200000);
              local_18 = '\0';
              bStack_17 = 0;
              cStack_16 = '\0';
              sVar6 = read(DAT_0047ea78,&local_18,3);
              if ((((int)sVar6 == 3) && (local_18 == -0x60)) &&
                 ((cStack_16 == -0x50 && (bStack_17 == 0x30)))) {
                iVar3 = 1;
              }
            }
            local_250 = 0xa0;
            local_248 = (char)iVar3;
            local_24f = local_248 + 'G';
            local_24e = local_248 + 'O';
            local_24d = local_248 + 'C';
            local_24c = local_248 + ' ';
            local_24b = local_248 + '5';
            local_24a = local_248 + '8';
            local_249 = local_248 + '7';
            local_248 = local_248 + '6';
            local_247 = 0xb0;
            tcflush(DAT_0047ea78,0);
            sVar6 = write(DAT_0047ea78,&local_250,10);
            pFVar1 = _stdout;
            iVar4 = (int)sVar6;
            if (iVar4 != 10) {
              lVar7 = syscall(0xb2);
              iVar5 = fprintf(pFVar1,"[%s-D] %04d Read_Data_Get : %d,written:%d\n%s","GOC",
                              (int)lVar7,10,iVar4,"");
              iVar5 = driver_get_log_level(iVar5);
              if ((1 < iVar5) && (func_printf_file != (code *)0x0)) {
                memset(acStack_218,0,0x200);
                local_230[0] = '\0';
                local_230[1] = '\0';
                local_230[2] = '\0';
                local_230[3] = '\0';
                local_230[4] = '\0';
                local_230[5] = '\0';
                local_230[6] = '\0';
                local_230[7] = '\0';
                local_230[8] = '\0';
                local_230[9] = '\0';
                local_230[10] = '\0';
                local_230[0xb] = '\0';
                local_230[0xc] = '\0';
                local_230[0xd] = '\0';
                local_230[0xe] = '\0';
                local_230[0xf] = '\0';
                local_230[0x10] = '\0';
                local_230[0x11] = '\0';
                local_230[0x12] = '\0';
                local_230[0x13] = '\0';
                gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
                ptVar8 = localtime(&tStack_240.tv_sec);
                strftime(local_230,0x14,"%Y-%m-%d %T",ptVar8);
                _Var2 = tStack_240.tv_usec;
                lVar7 = syscall(0xb2);
                lVar9 = syscall(0xb2);
                snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sRead_Data_Get : %d,written:%d\n",
                         local_230,_Var2 / 1000,(int)lVar7,(int)lVar9,"goc  :",10,iVar4);
                (*func_printf_file)(acStack_218);
              }
            }
            usleep(200000);
            local_18 = '\0';
            bStack_17 = 0;
            cStack_16 = '\0';
            sVar6 = read(DAT_0047ea78,&local_18,3);
            pFVar1 = _stdout;
          } while (((((int)sVar6 != 3) || (local_18 != -0x60)) || (cStack_16 != -0x50)) ||
                  (iVar3 != bStack_17 - 0x30));
          lVar7 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d PWD OK\n%s","GOC",(int)lVar7,"");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_218,0,0x200);
            local_230[0] = '\0';
            local_230[1] = '\0';
            local_230[2] = '\0';
            local_230[3] = '\0';
            local_230[4] = '\0';
            local_230[5] = '\0';
            local_230[6] = '\0';
            local_230[7] = '\0';
            local_230[8] = '\0';
            local_230[9] = '\0';
            local_230[10] = '\0';
            local_230[0xb] = '\0';
            local_230[0xc] = '\0';
            local_230[0xd] = '\0';
            local_230[0xe] = '\0';
            local_230[0xf] = '\0';
            local_230[0x10] = '\0';
            local_230[0x11] = '\0';
            local_230[0x12] = '\0';
            local_230[0x13] = '\0';
            gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_240.tv_sec);
            strftime(local_230,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sPWD OK\n",local_230,
                     tStack_240.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(acStack_218);
          }
        }
        else {
          if (DAT_00481eec != '\x02') {
            DAT_00481eec = DAT_00481eec + '\x01';
            return 0;
          }
          DAT_00481ee8 = 0;
          DAT_00481eec = '\0';
          lVar7 = syscall(0xb2);
          iVar3 = fprintf(pFVar1,"[%s-D] %04d PWD ERROR\n%s","GOC",(int)lVar7,"");
          iVar3 = driver_get_log_level(iVar3);
          if ((1 < iVar3) && (func_printf_file != (code *)0x0)) {
            memset(acStack_218,0,0x200);
            local_230[0] = '\0';
            local_230[1] = '\0';
            local_230[2] = '\0';
            local_230[3] = '\0';
            local_230[4] = '\0';
            local_230[5] = '\0';
            local_230[6] = '\0';
            local_230[7] = '\0';
            local_230[8] = '\0';
            local_230[9] = '\0';
            local_230[10] = '\0';
            local_230[0xb] = '\0';
            local_230[0xc] = '\0';
            local_230[0xd] = '\0';
            local_230[0xe] = '\0';
            local_230[0xf] = '\0';
            local_230[0x10] = '\0';
            local_230[0x11] = '\0';
            local_230[0x12] = '\0';
            local_230[0x13] = '\0';
            gettimeofday(&tStack_240,(__timezone_ptr_t)0x0);
            ptVar8 = localtime(&tStack_240.tv_sec);
            strftime(local_230,0x14,"%Y-%m-%d %T",ptVar8);
            lVar7 = syscall(0xb2);
            lVar9 = syscall(0xb2);
            snprintf(acStack_218,0x1ff,"%s.%ld %04d %04d %sPWD ERROR\n",local_230,
                     tStack_240.tv_usec / 1000,(int)lVar7,(int)lVar9,"goc  :");
            (*func_printf_file)(acStack_218);
          }
        }
        uVar10 = 1;
      }
      else {
        uVar10 = 0;
      }
    }
    else {
      uVar10 = 0;
    }
  }
  else {
    uVar10 = 0;
  }
  return uVar10;
}

