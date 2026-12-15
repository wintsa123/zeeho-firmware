// 功能：功能未能确认；可见对 driver_watch_goodocom_value、time 的调用。
// rea decompile_all
// name: FUN_001d0ac4
// address: 0x1d0ac4
// body: available
// range: 0x1d0ac4-0x1d118f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 0dd2eb805c812b9d4cfce04aad6fc47c7580edb26043d3e2dcc54c9c98c1d3be
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_001d0ac4(long param_1,char param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  FILE *pFVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  long lVar8;
  tm *ptVar9;
  long lVar10;
  time_t tVar11;
  long lVar12;
  char *pcVar13;
  undefined1 uVar14;
  uint uVar15;
  int local_238;
  timeval tStack_228;
  char local_218 [24];
  char acStack_200 [512];
  
  pFVar4 = _stderr;
  if (DAT_004b9cb8 == '\0') {
    iVar6 = driver_watch_goodocom_value();
    if (iVar6 == 0) {
      tVar11 = time((time_t *)0x0);
      pFVar4 = _stdout;
      if (DAT_004b9cc0 == 0) {
        DAT_004b9cc0 = tVar11;
      }
      DAT_004b9cc8 = DAT_004b9cc8 + 1;
      if (0 < tVar11 - DAT_004b9cc0) {
        lVar10 = syscall(0xb2);
        lVar8 = 0;
        if (tVar11 - DAT_004b9cc0 != 0) {
          lVar8 = DAT_004b9cc8 / (tVar11 - DAT_004b9cc0);
        }
        iVar6 = fprintf(pFVar4,"[%s-D] %04d %s %ld B/s len:%d%s","GOC",(int)lVar10,"uAuthF1",lVar8,1
                        ,"\n");
        iVar6 = driver_get_log_level(iVar6);
        if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
          memset(acStack_200,0,0x200);
          local_218[0] = '\0';
          local_218[1] = '\0';
          local_218[2] = '\0';
          local_218[3] = '\0';
          local_218[4] = '\0';
          local_218[5] = '\0';
          local_218[6] = '\0';
          local_218[7] = '\0';
          local_218[8] = '\0';
          local_218[9] = '\0';
          local_218[10] = '\0';
          local_218[0xb] = '\0';
          local_218[0xc] = '\0';
          local_218[0xd] = '\0';
          local_218[0xe] = '\0';
          local_218[0xf] = '\0';
          local_218[0x10] = '\0';
          local_218[0x11] = '\0';
          local_218[0x12] = '\0';
          local_218[0x13] = '\0';
          gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
          ptVar9 = localtime(&tStack_228.tv_sec);
          strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
          lVar10 = syscall(0xb2);
          lVar12 = syscall(0xb2);
          lVar8 = 0;
          if (tVar11 - DAT_004b9cc0 != 0) {
            lVar8 = DAT_004b9cc8 / (tVar11 - DAT_004b9cc0);
          }
          snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %s%s %ld B/s len:%d",local_218,
                   tStack_228.tv_usec / 1000,(int)lVar10,(int)lVar12,"goc  :","uAuthF1",lVar8,1);
          (*func_printf_file)(acStack_200);
        }
        DAT_004b9cc8 = 0;
        DAT_004b9cc0 = tVar11;
      }
      driver_CsrPmemFree(*(undefined8 *)(param_3 + 8));
      driver_CsrPmemFree(param_3);
      *(undefined8 *)(param_1 + 0x18) = 0;
      uVar14 = 1;
    }
    else {
      iVar6 = driver_get_module();
      if (iVar6 == 0x8303) {
        goc_vendor_send_hci(param_2,*(long *)(param_3 + 8) + (ulong)*(uint *)(param_3 + 0x14),
                            *(undefined2 *)(param_3 + 0x10));
        driver_CsrPmemFree(*(undefined8 *)(param_3 + 8));
        driver_CsrPmemFree(param_3);
        *(undefined8 *)(param_1 + 0x18) = 0;
        uVar14 = 1;
      }
      else {
        uVar14 = 0;
        if (*(char *)(param_1 + 0x7d) == '\0') {
          *(undefined1 *)(param_1 + 0x7d) = 1;
        }
        else if (*(char *)(param_1 + 0x7d) != '\x01') {
          return 0;
        }
        if (param_2 == '\x03') {
          if (*(char *)(param_1 + 0x78) == '\0') {
            uVar15 = (uint)*(ushort *)(param_1 + 0x7a);
            if (*(ushort *)(param_1 + 0x7a) == 0) {
              *(undefined2 *)(param_1 + 0x7a) = 1;
            }
            else {
              *(undefined2 *)(param_1 + 0x7a) = 0;
            }
          }
          else {
            uVar15 = (uint)(*(short *)(param_1 + 0x7a) == 0);
          }
        }
        else {
          uVar15 = 0;
        }
        uVar2 = *(int *)(param_3 + 0x10) - *(int *)(param_3 + 0x14);
        uVar1 = (uVar2 & 0xffff) + 1;
        pcVar13 = (char *)driver_CsrPmemAlloc(uVar1);
        *pcVar13 = param_2;
        memcpy(pcVar13 + 1,(void *)(*(long *)(param_3 + 8) + (ulong)*(uint *)(param_3 + 0x14)),
               (ulong)(ushort)uVar2);
        iVar6 = driver_get_module();
        pFVar4 = _stdout;
        if (((((iVar6 == 0x8801) && (param_2 == '\x01' && (uVar2 & 0xffff) == 6)) &&
             (pcVar13[1] == -0x5f)) && ((pcVar13[2] == -4 && (pcVar13[3] == '\x03')))) &&
           ((pcVar13[4] == '\0' && ((pcVar13[5] == '\0' && (pcVar13[6] == '\0')))))) {
          lVar8 = syscall(0xb2);
          iVar6 = fprintf(pFVar4,"[%s-D] %04d into power off cmd%s","GOC",(int)lVar8,"\n");
          iVar6 = driver_get_log_level(iVar6);
          if ((1 < iVar6) && (func_printf_file != (code *)0x0)) {
            memset(acStack_200,0,0x200);
            local_218[0] = '\0';
            local_218[1] = '\0';
            local_218[2] = '\0';
            local_218[3] = '\0';
            local_218[4] = '\0';
            local_218[5] = '\0';
            local_218[6] = '\0';
            local_218[7] = '\0';
            local_218[8] = '\0';
            local_218[9] = '\0';
            local_218[10] = '\0';
            local_218[0xb] = '\0';
            local_218[0xc] = '\0';
            local_218[0xd] = '\0';
            local_218[0xe] = '\0';
            local_218[0xf] = '\0';
            local_218[0x10] = '\0';
            local_218[0x11] = '\0';
            local_218[0x12] = '\0';
            local_218[0x13] = '\0';
            gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
            ptVar9 = localtime(&tStack_228.tv_sec);
            strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
            lVar8 = syscall(0xb2);
            lVar10 = syscall(0xb2);
            local_238 = (int)lVar8;
            snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %sinto power off cmd",local_218,
                     tStack_228.tv_usec / 1000,local_238,(int)lVar10,"goc  :");
            (*func_printf_file)(acStack_200);
          }
          DAT_004b9cb8 = '\x01';
        }
        uVar7 = CsrH4UartBytesSend(pcVar13,(uVar2 & 0xffff) + 1);
        driver_CsrPmemFree(pcVar13);
        if (uVar1 == (uVar7 & 0xffff)) {
          *(undefined1 *)(param_1 + 0x7d) = 0;
          if (param_2 == '\x03') {
            driver_CsrPmemFree(*(undefined8 *)(param_3 + 8));
            *(undefined8 *)(param_3 + 8) = 0;
            *(undefined4 *)(param_3 + 0x10) = 0;
            *(undefined4 *)(param_3 + 0x14) = 0;
            *(undefined1 *)(param_1 + (int)uVar15 + 0x20) = 0;
            *(undefined1 *)(param_1 + 0x78) = 0;
            if (*(long *)(param_1 + (ulong)*(ushort *)(param_1 + 0x7a) * 0x28 + 0x30) == 0) {
              bVar3 = false;
            }
            else {
              bVar3 = true;
            }
          }
          else {
            driver_CsrPmemFree(*(undefined8 *)(param_3 + 8));
            driver_CsrPmemFree(param_3);
            sVar5 = driver_CsrQueueLength(*(undefined8 *)(param_1 + 0x10));
            bVar3 = false;
            if (sVar5 != 0) {
              bVar3 = true;
            }
          }
          *(undefined8 *)(param_1 + 0x18) = 0;
          if (bVar3) {
            FUN_001d073c();
          }
        }
        else if ((uVar7 & 0xffff) < (uVar2 & 0xffff)) {
          *(undefined1 *)(param_1 + 0x78) = 1;
          *(uint *)(*(long *)(param_1 + 0x18) + 0x14) =
               *(int *)(*(long *)(param_1 + 0x18) + 0x14) + (uVar7 & 0xffff);
          FUN_001d07e0((uVar2 & 0xffff) - (uVar7 & 0xffff));
        }
        else {
          CsrH4Event(7);
          driver_CsrPanic(0,0xf,"h4 tx overrun");
        }
      }
    }
  }
  else {
    lVar8 = syscall(0xb2);
    iVar6 = fprintf(pFVar4,"[%s-E] %04d rfchip already power off,ignore data%s","GOC",(int)lVar8,
                    "\n");
    iVar6 = driver_get_log_level(iVar6);
    if ((0 < iVar6) && (func_printf_file != (code *)0x0)) {
      memset(acStack_200,0,0x200);
      local_218[0] = '\0';
      local_218[1] = '\0';
      local_218[2] = '\0';
      local_218[3] = '\0';
      local_218[4] = '\0';
      local_218[5] = '\0';
      local_218[6] = '\0';
      local_218[7] = '\0';
      local_218[8] = '\0';
      local_218[9] = '\0';
      local_218[10] = '\0';
      local_218[0xb] = '\0';
      local_218[0xc] = '\0';
      local_218[0xd] = '\0';
      local_218[0xe] = '\0';
      local_218[0xf] = '\0';
      local_218[0x10] = '\0';
      local_218[0x11] = '\0';
      local_218[0x12] = '\0';
      local_218[0x13] = '\0';
      gettimeofday(&tStack_228,(__timezone_ptr_t)0x0);
      ptVar9 = localtime(&tStack_228.tv_sec);
      strftime(local_218,0x14,"%Y-%m-%d %T",ptVar9);
      lVar8 = syscall(0xb2);
      lVar10 = syscall(0xb2);
      snprintf(acStack_200,0x1ff,"%s.%ld %04d %04d %srfchip already power off,ignore data",local_218
               ,tStack_228.tv_usec / 1000,(int)lVar8,(int)lVar10,"goc  :");
      (*func_printf_file)(acStack_200);
    }
    driver_CsrPmemFree(*(undefined8 *)(param_3 + 8));
    driver_CsrPmemFree(param_3);
    *(undefined8 *)(param_1 + 0x18) = 0;
    uVar14 = 1;
  }
  return uVar14;
}

