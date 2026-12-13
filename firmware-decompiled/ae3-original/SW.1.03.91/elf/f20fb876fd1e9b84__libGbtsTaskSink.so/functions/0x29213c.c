// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrSchedMessagePut 的调用。
// rea decompile_all
// name: hiddControlIndHandler
// address: 0x29213c
// body: available
// range: 0x29213c-0x292f97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void hiddControlIndHandler(long param_1,long param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  undefined1 *puVar7;
  void *__s;
  long lVar8;
  size_t __n;
  undefined1 uVar9;
  byte bVar10;
  char *pcVar11;
  char *param5;
  undefined2 uVar12;
  size_t __n_00;
  timeval tStack_1618;
  tm local_1608;
  timeval local_15d0;
  undefined8 local_15c0;
  undefined8 uStack_15b8;
  undefined8 local_15b0;
  undefined8 uStack_15a8;
  undefined8 local_15a0;
  undefined8 uStack_1598;
  tm local_1590 [9];
  char local_1390 [2504];
  char local_9c8 [2504];
  
  puVar4 = (undefined8 *)CsrPmemAlloc(0x32);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  *(undefined2 *)(puVar4 + 6) = 0;
  puVar4 = (undefined8 *)CsrPmemAlloc(0x32);
  *(undefined2 *)(puVar4 + 6) = 0;
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  bVar10 = *(byte *)(param_2 + 2);
  if (bVar10 == 0x60) {
    param5 = (char *)0x0;
    puVar5 = (undefined2 *)CsrPmemAlloc(2);
    *puVar5 = 0;
    *(undefined1 *)((long)puVar5 + 1) = *(undefined1 *)(param_1 + 0x15);
    pcVar11 = "GOC_BT_HIDD_GET_PROTOCOL";
    puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined1 *)((long)puVar6 + 3) = 0;
    *puVar6 = 2;
    puVar6[2] = 2;
    *(undefined1 *)(puVar6 + 1) = 0xa0;
    *(undefined2 **)(puVar6 + 4) = puVar5;
    CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar6);
    goto LAB_0029222c;
  }
  if (0x60 < bVar10) {
    if (bVar10 == 0x90) {
      param5 = (char *)0x0;
      *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(*(long *)(param_2 + 8) + 1);
      pcVar11 = "GOC_BT_HIDD_SET_IDLE";
      puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((long)puVar5 + 3) = 0;
      *puVar5 = 2;
      puVar5[2] = 0;
      *(undefined8 *)(puVar5 + 4) = 0;
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
      goto LAB_0029222c;
    }
    if (bVar10 < 0x91) {
      if (bVar10 == 0x70) {
        *(undefined1 *)(param_1 + 0x15) = *(undefined1 *)(param_2 + 3);
        if (*(char *)(param_2 + 3) == '\0') {
          param5 = "GOC_BT_HIDD_BOOT_PROTOCOL";
        }
        else {
          param5 = (char *)0x0;
          if (*(char *)(param_2 + 3) == '\x01') {
            param5 = "GOC_BT_HIDD_REPORT_PROTOCOL";
          }
        }
        pcVar11 = "GOC_BT_HIDD_SET_PROTOCOL";
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        *(undefined1 *)(puVar5 + 1) = 0;
        *(undefined1 *)((long)puVar5 + 3) = 0;
        *puVar5 = 2;
        puVar5[2] = 0;
        *(undefined8 *)(puVar5 + 4) = 0;
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
        goto LAB_0029222c;
      }
      if (bVar10 == 0x80) {
        param5 = (char *)0x0;
        puVar5 = (undefined2 *)CsrPmemAlloc(2);
        *puVar5 = 0;
        *(undefined1 *)((long)puVar5 + 1) = *(undefined1 *)(param_1 + 0x16);
        pcVar11 = "GOC_BT_HIDD_GET_IDLE";
        puVar6 = (undefined2 *)CsrPmemAlloc(0x10);
        *(undefined1 *)((long)puVar6 + 3) = 0;
        *puVar6 = 2;
        puVar6[2] = 2;
        *(undefined1 *)(puVar6 + 1) = 0xa0;
        *(undefined2 **)(puVar6 + 4) = puVar5;
        CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar6);
        goto LAB_0029222c;
      }
    }
    else {
      if (bVar10 == 0xa0) {
        param5 = (char *)0x0;
        pcVar11 = "GOC_BT_HIDD_DATA";
        goto LAB_0029222c;
      }
      if (bVar10 == 0xb0) {
        param5 = (char *)0x0;
        pcVar11 = "GOC_BT_HIDD_DATC";
        goto LAB_0029222c;
      }
    }
    goto LAB_0029269c;
  }
  if (bVar10 == 0x10) {
    switch(*(undefined1 *)(param_2 + 3)) {
    case 0:
      param5 = "GOC_BT_HIDD_NOP";
      pcVar11 = "GOC_BT_HIDD_CONTROL";
      break;
    case 1:
      param5 = "GOC_BT_HIDD_HARD_RESET";
      pcVar11 = "GOC_BT_HIDD_CONTROL";
      break;
    case 2:
      param5 = "GOC_BT_HIDD_SOFT_RESET";
      pcVar11 = "GOC_BT_HIDD_CONTROL";
      break;
    case 3:
      param5 = "GOC_BT_HIDD_SUSPEND";
      pcVar11 = "GOC_BT_HIDD_CONTROL";
      break;
    case 4:
      param5 = "GOC_BT_HIDD_EXIT_SUSPEND";
      pcVar11 = "GOC_BT_HIDD_CONTROL";
      break;
    case 5:
      cVar1 = ap_is_log_enable();
      if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
        local_1390[0] = '\0';
        local_1390[1] = '\0';
        local_1390[2] = '\0';
        local_1390[3] = '\0';
        local_1390[4] = '\0';
        local_1390[5] = '\0';
        local_1390[6] = '\0';
        local_1390[7] = '\0';
        local_1390[8] = '\0';
        local_1390[9] = '\0';
        local_1390[10] = '\0';
        local_1390[0xb] = '\0';
        local_1390[0xc] = '\0';
        local_1390[0xd] = '\0';
        local_1390[0xe] = '\0';
        local_1390[0xf] = '\0';
        local_1390[0x10] = '\0';
        local_1390[0x11] = '\0';
        local_1390[0x12] = '\0';
        local_1390[0x13] = '\0';
        local_1390[0x14] = '\0';
        local_1390[0x15] = '\0';
        local_1390[0x16] = '\0';
        local_1390[0x17] = '\0';
        local_1390[0x18] = '\0';
        local_1390[0x19] = '\0';
        local_1390[0x1a] = '\0';
        local_1390[0x1b] = '\0';
        local_1390[0x1c] = '\0';
        local_1390[0x1d] = '\0';
        local_1390[0x1e] = '\0';
        local_1390[0x1f] = '\0';
        local_1390[0x20] = '\0';
        local_1390[0x21] = '\0';
        local_1390[0x22] = '\0';
        local_1390[0x23] = '\0';
        local_1390[0x24] = '\0';
        local_1390[0x25] = '\0';
        local_1390[0x26] = '\0';
        local_1390[0x27] = '\0';
        local_1390[0x28] = '\0';
        local_1390[0x29] = '\0';
        local_1390[0x2a] = '\0';
        local_1390[0x2b] = '\0';
        local_1390[0x2c] = '\0';
        local_1390[0x2d] = '\0';
        local_1390[0x2e] = '\0';
        local_1390[0x2f] = '\0';
        local_1390[0x30] = '\0';
        local_1390[0x31] = '\0';
        local_1390[0x32] = '\0';
        local_1390[0x33] = '\0';
        local_1390[0x34] = '\0';
        local_1390[0x35] = '\0';
        local_1390[0x36] = '\0';
        local_1390[0x37] = '\0';
        local_1390[0x38] = '\0';
        local_1390[0x39] = '\0';
        local_1390[0x3a] = '\0';
        local_1390[0x3b] = '\0';
        local_1390[0x3c] = '\0';
        local_1390[0x3d] = '\0';
        local_1390[0x3e] = '\0';
        local_1390[0x3f] = '\0';
        memset(local_9c8,0,0x200);
        gettimeofday(&local_15d0,(__timezone_ptr_t)0x0);
        localtime_r(&local_15d0.tv_sec,local_1590);
        snprintf(local_1390,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_1590[0].tm_year + 0x76c
                 ,local_1590[0].tm_mon + 1,local_1590[0].tm_mday,local_1590[0].tm_hour,
                 local_1590[0].tm_min,local_1590[0].tm_sec,local_15d0.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : Unplug not expected in CSR_BT_HIDD_CONTROL_IND%s",
                local_1390,"goc Stack","\n");
        snprintf(local_9c8,0x200,"[%s]: [I][%s] : Unplug not expected in CSR_BT_HIDD_CONTROL_IND",
                 local_1390,"goc Stack");
        printf_file_limit_size(local_9c8);
      }
      param5 = "GOC_BT_HIDD_VC_UNPLUG";
      pcVar11 = "GOC_BT_HIDD_CONTROL";
      break;
    default:
      cVar1 = ap_is_log_enable();
      if ((cVar1 == '\0') || (iVar2 = get_log_level(), iVar2 < 1)) {
        param5 = (char *)0x0;
        pcVar11 = "GOC_BT_HIDD_CONTROL";
      }
      else {
        local_1390[0] = '\0';
        local_1390[1] = '\0';
        local_1390[2] = '\0';
        local_1390[3] = '\0';
        local_1390[4] = '\0';
        local_1390[5] = '\0';
        local_1390[6] = '\0';
        local_1390[7] = '\0';
        local_1390[8] = '\0';
        local_1390[9] = '\0';
        local_1390[10] = '\0';
        local_1390[0xb] = '\0';
        local_1390[0xc] = '\0';
        local_1390[0xd] = '\0';
        local_1390[0xe] = '\0';
        local_1390[0xf] = '\0';
        local_1390[0x10] = '\0';
        local_1390[0x11] = '\0';
        local_1390[0x12] = '\0';
        local_1390[0x13] = '\0';
        local_1390[0x14] = '\0';
        local_1390[0x15] = '\0';
        local_1390[0x16] = '\0';
        local_1390[0x17] = '\0';
        local_1390[0x18] = '\0';
        local_1390[0x19] = '\0';
        local_1390[0x1a] = '\0';
        local_1390[0x1b] = '\0';
        local_1390[0x1c] = '\0';
        local_1390[0x1d] = '\0';
        local_1390[0x1e] = '\0';
        local_1390[0x1f] = '\0';
        local_1390[0x20] = '\0';
        local_1390[0x21] = '\0';
        local_1390[0x22] = '\0';
        local_1390[0x23] = '\0';
        local_1390[0x24] = '\0';
        local_1390[0x25] = '\0';
        local_1390[0x26] = '\0';
        local_1390[0x27] = '\0';
        local_1390[0x28] = '\0';
        local_1390[0x29] = '\0';
        local_1390[0x2a] = '\0';
        local_1390[0x2b] = '\0';
        local_1390[0x2c] = '\0';
        local_1390[0x2d] = '\0';
        local_1390[0x2e] = '\0';
        local_1390[0x2f] = '\0';
        local_1390[0x30] = '\0';
        local_1390[0x31] = '\0';
        local_1390[0x32] = '\0';
        local_1390[0x33] = '\0';
        local_1390[0x34] = '\0';
        local_1390[0x35] = '\0';
        local_1390[0x36] = '\0';
        local_1390[0x37] = '\0';
        local_1390[0x38] = '\0';
        local_1390[0x39] = '\0';
        local_1390[0x3a] = '\0';
        local_1390[0x3b] = '\0';
        local_1390[0x3c] = '\0';
        local_1390[0x3d] = '\0';
        local_1390[0x3e] = '\0';
        local_1390[0x3f] = '\0';
        memset(local_9c8,0,0x200);
        gettimeofday(&local_15d0,(__timezone_ptr_t)0x0);
        localtime_r(&local_15d0.tv_sec,local_1590);
        snprintf(local_1390,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_1590[0].tm_year + 0x76c
                 ,local_1590[0].tm_mon + 1,local_1590[0].tm_mday,local_1590[0].tm_hour,
                 local_1590[0].tm_min,local_1590[0].tm_sec,local_15d0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Unexpected Parameter:%02Xh %s",local_1390,"goc Stack",
                (uint)*(byte *)(param_2 + 3),"\n");
        param5 = (char *)0x0;
        snprintf(local_9c8,0x200,"[%s]: [E][%s] : Unexpected Parameter:%02Xh ",local_1390,
                 "goc Stack",(uint)*(byte *)(param_2 + 3));
        pcVar11 = "GOC_BT_HIDD_CONTROL";
        printf_file_limit_size(local_9c8);
      }
    }
    goto LAB_0029222c;
  }
  if (bVar10 < 0x11) {
    if (bVar10 == 0) {
      param5 = (char *)0x0;
      pcVar11 = "GOC_BT_HIDD_HANDSHAKE";
      goto LAB_0029222c;
    }
  }
  else {
    if (bVar10 == 0x40) {
      *(undefined2 *)(param_1 + 0x12) = 2;
      if (*(char *)(param_1 + 0x17) == 'd') {
        if ((*(short *)(param_2 + 4) != 0) && (*(char *)(*(long *)(param_2 + 8) + 1) == '\x02')) {
          if (*(char *)(param_1 + 0x1d) == '\0') {
            __n_00 = 6;
            uVar12 = 6;
            iVar2 = 6;
            __n = 5;
            pcVar11 = (char *)0x6f54a0;
          }
          else {
            __n = 0;
            pcVar11 = local_1390;
            do {
              pcVar11[__n] = (char)__n;
              __n = __n + 1;
            } while (__n != 0x9c4);
LAB_00292a58:
            __n_00 = 0x9c5;
            uVar12 = 0x9c5;
            iVar2 = 0x9c5;
          }
LAB_00292a6c:
          __s = (void *)CsrPmemAlloc(__n_00);
          puVar7 = memset(__s,0,__n_00);
          memcpy(puVar7 + 1,pcVar11,__n);
          goto LAB_002924a8;
        }
LAB_00292818:
        puVar7 = (undefined1 *)CsrPmemAlloc(1);
        *puVar7 = 0;
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        *puVar5 = 2;
        *(undefined1 *)(puVar5 + 1) = 0;
        *(undefined1 *)((long)puVar5 + 3) = 2;
        puVar5[2] = 0;
        *(undefined8 *)(puVar5 + 4) = 0;
      }
      else {
        if (*(char *)(param_1 + 0x17) == -0x38) {
          if ((*(short *)(param_2 + 4) != 0) && (*(char *)(*(long *)(param_2 + 8) + 1) == '\x01')) {
            if (*(char *)(param_1 + 0x1d) != '\0') {
              lVar8 = 0;
              pcVar11 = local_9c8;
              do {
                pcVar11[lVar8] = (char)lVar8;
                lVar8 = lVar8 + 1;
              } while (lVar8 != 0x9c4);
              __n = 0x9c4;
              goto LAB_00292a58;
            }
            __n_00 = 10;
            uVar12 = 10;
            iVar2 = 10;
            __n = 9;
            pcVar11 = (char *)&DAT_006f5538;
            goto LAB_00292a6c;
          }
          goto LAB_00292818;
        }
        uVar12 = 1;
        iVar2 = 1;
        puVar7 = (undefined1 *)CsrPmemAlloc(1);
        *puVar7 = 0;
LAB_002924a8:
        cVar1 = ap_is_log_enable();
        if ((cVar1 != '\0') && (iVar3 = get_log_level(), 1 < iVar3)) {
          local_15d0.tv_sec = 0;
          local_15d0.tv_usec = 0;
          local_15c0 = 0;
          uStack_15b8 = 0;
          local_15b0 = 0;
          uStack_15a8 = 0;
          local_15a0 = 0;
          uStack_1598 = 0;
          memset(local_1590,0,0x200);
          gettimeofday(&tStack_1618,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_1618.tv_sec,&local_1608);
          snprintf((char *)&local_15d0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_1608.tm_year + 0x76c,local_1608.tm_mon + 1,local_1608.tm_mday,
                   local_1608.tm_hour,local_1608.tm_min,local_1608.tm_sec,tStack_1618.tv_usec / 1000
                  );
          fprintf(_stdout,"[%s]: [I][%s] : Sending %d bytes%s",(char *)&local_15d0,"goc Stack",iVar2
                  ,"\n");
          snprintf((char *)local_1590,0x200,"[%s]: [I][%s] : Sending %d bytes",(char *)&local_15d0,
                   "goc Stack",iVar2);
          printf_file_limit_size(local_1590);
        }
        puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
        puVar5[2] = uVar12;
        *(undefined1 *)(puVar5 + 1) = 0xa0;
        *(undefined1 *)((long)puVar5 + 3) = 1;
        *puVar5 = 2;
        *(undefined1 **)(puVar5 + 4) = puVar7;
      }
      param5 = (char *)0x0;
      pcVar11 = "GOC_BT_HIDD_GET_REPORT";
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
      goto LAB_0029222c;
    }
    if (bVar10 == 0x50) {
      cVar1 = *(char *)(param_2 + 3);
      if (cVar1 == '\x01') {
        uVar9 = 0;
        param5 = "GOC_BT_HIDD_INPUT_REPORT";
      }
      else if (cVar1 == '\x02') {
        uVar9 = 0;
        param5 = "GOC_BT_HIDD_OUTPUT_REPORT";
      }
      else if (cVar1 == '\x03') {
        uVar9 = 0;
        param5 = "GOC_BT_HIDD_FEATURE_REPORT";
      }
      else if (cVar1 == '\0') {
        uVar9 = 0;
        param5 = "GOC_BT_HIDD_OTHER";
      }
      else {
        uVar9 = 2;
        param5 = (char *)0x0;
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((long)puVar5 + 3) = uVar9;
      *puVar5 = 2;
      puVar5[2] = 0;
      *(undefined8 *)(puVar5 + 4) = 0;
      CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
      if (*(long *)(param_2 + 8) != 0) {
        cVar1 = ap_is_log_enable();
        if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
          local_1390[0] = '\0';
          local_1390[1] = '\0';
          local_1390[2] = '\0';
          local_1390[3] = '\0';
          local_1390[4] = '\0';
          local_1390[5] = '\0';
          local_1390[6] = '\0';
          local_1390[7] = '\0';
          local_1390[8] = '\0';
          local_1390[9] = '\0';
          local_1390[10] = '\0';
          local_1390[0xb] = '\0';
          local_1390[0xc] = '\0';
          local_1390[0xd] = '\0';
          local_1390[0xe] = '\0';
          local_1390[0xf] = '\0';
          local_1390[0x10] = '\0';
          local_1390[0x11] = '\0';
          local_1390[0x12] = '\0';
          local_1390[0x13] = '\0';
          local_1390[0x14] = '\0';
          local_1390[0x15] = '\0';
          local_1390[0x16] = '\0';
          local_1390[0x17] = '\0';
          local_1390[0x18] = '\0';
          local_1390[0x19] = '\0';
          local_1390[0x1a] = '\0';
          local_1390[0x1b] = '\0';
          local_1390[0x1c] = '\0';
          local_1390[0x1d] = '\0';
          local_1390[0x1e] = '\0';
          local_1390[0x1f] = '\0';
          local_1390[0x20] = '\0';
          local_1390[0x21] = '\0';
          local_1390[0x22] = '\0';
          local_1390[0x23] = '\0';
          local_1390[0x24] = '\0';
          local_1390[0x25] = '\0';
          local_1390[0x26] = '\0';
          local_1390[0x27] = '\0';
          local_1390[0x28] = '\0';
          local_1390[0x29] = '\0';
          local_1390[0x2a] = '\0';
          local_1390[0x2b] = '\0';
          local_1390[0x2c] = '\0';
          local_1390[0x2d] = '\0';
          local_1390[0x2e] = '\0';
          local_1390[0x2f] = '\0';
          local_1390[0x30] = '\0';
          local_1390[0x31] = '\0';
          local_1390[0x32] = '\0';
          local_1390[0x33] = '\0';
          local_1390[0x34] = '\0';
          local_1390[0x35] = '\0';
          local_1390[0x36] = '\0';
          local_1390[0x37] = '\0';
          local_1390[0x38] = '\0';
          local_1390[0x39] = '\0';
          local_1390[0x3a] = '\0';
          local_1390[0x3b] = '\0';
          local_1390[0x3c] = '\0';
          local_1390[0x3d] = '\0';
          local_1390[0x3e] = '\0';
          local_1390[0x3f] = '\0';
          memset(local_9c8,0,0x200);
          gettimeofday(&local_15d0,(__timezone_ptr_t)0x0);
          localtime_r(&local_15d0.tv_sec,local_1590);
          snprintf(local_1390,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_1590[0].tm_year + 0x76c,local_1590[0].tm_mon + 1,local_1590[0].tm_mday,
                   local_1590[0].tm_hour,local_1590[0].tm_min,local_1590[0].tm_sec,
                   local_15d0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : DataLength: %i, data: %s",local_1390,"goc Stack",
                  *(ushort *)(param_2 + 4) - 1,"\n");
          snprintf(local_9c8,0x200,"[%s]: [I][%s] : DataLength: %i, data: ",local_1390,"goc Stack",
                   *(ushort *)(param_2 + 4) - 1);
          printf_file_limit_size(local_9c8);
        }
        if (1 < *(ushort *)(param_2 + 4)) {
          bVar10 = 1;
          do {
            cVar1 = ap_is_log_enable();
            if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
              local_1390[0] = '\0';
              local_1390[1] = '\0';
              local_1390[2] = '\0';
              local_1390[3] = '\0';
              local_1390[4] = '\0';
              local_1390[5] = '\0';
              local_1390[6] = '\0';
              local_1390[7] = '\0';
              local_1390[8] = '\0';
              local_1390[9] = '\0';
              local_1390[10] = '\0';
              local_1390[0xb] = '\0';
              local_1390[0xc] = '\0';
              local_1390[0xd] = '\0';
              local_1390[0xe] = '\0';
              local_1390[0xf] = '\0';
              local_1390[0x10] = '\0';
              local_1390[0x11] = '\0';
              local_1390[0x12] = '\0';
              local_1390[0x13] = '\0';
              local_1390[0x14] = '\0';
              local_1390[0x15] = '\0';
              local_1390[0x16] = '\0';
              local_1390[0x17] = '\0';
              local_1390[0x18] = '\0';
              local_1390[0x19] = '\0';
              local_1390[0x1a] = '\0';
              local_1390[0x1b] = '\0';
              local_1390[0x1c] = '\0';
              local_1390[0x1d] = '\0';
              local_1390[0x1e] = '\0';
              local_1390[0x1f] = '\0';
              local_1390[0x20] = '\0';
              local_1390[0x21] = '\0';
              local_1390[0x22] = '\0';
              local_1390[0x23] = '\0';
              local_1390[0x24] = '\0';
              local_1390[0x25] = '\0';
              local_1390[0x26] = '\0';
              local_1390[0x27] = '\0';
              local_1390[0x28] = '\0';
              local_1390[0x29] = '\0';
              local_1390[0x2a] = '\0';
              local_1390[0x2b] = '\0';
              local_1390[0x2c] = '\0';
              local_1390[0x2d] = '\0';
              local_1390[0x2e] = '\0';
              local_1390[0x2f] = '\0';
              local_1390[0x30] = '\0';
              local_1390[0x31] = '\0';
              local_1390[0x32] = '\0';
              local_1390[0x33] = '\0';
              local_1390[0x34] = '\0';
              local_1390[0x35] = '\0';
              local_1390[0x36] = '\0';
              local_1390[0x37] = '\0';
              local_1390[0x38] = '\0';
              local_1390[0x39] = '\0';
              local_1390[0x3a] = '\0';
              local_1390[0x3b] = '\0';
              local_1390[0x3c] = '\0';
              local_1390[0x3d] = '\0';
              local_1390[0x3e] = '\0';
              local_1390[0x3f] = '\0';
              memset(local_9c8,0,0x200);
              gettimeofday(&local_15d0,(__timezone_ptr_t)0x0);
              localtime_r(&local_15d0.tv_sec,local_1590);
              snprintf(local_1390,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_1590[0].tm_year + 0x76c,local_1590[0].tm_mon + 1,local_1590[0].tm_mday,
                       local_1590[0].tm_hour,local_1590[0].tm_min,local_1590[0].tm_sec,
                       local_15d0.tv_usec / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : %02x %s",local_1390,"goc Stack",
                      (uint)*(byte *)(*(long *)(param_2 + 8) + (ulong)bVar10),"\n");
              snprintf(local_9c8,0x200,"[%s]: [I][%s] : %02x ",local_1390,"goc Stack",
                       (uint)*(byte *)(*(long *)(param_2 + 8) + (ulong)bVar10));
              printf_file_limit_size(local_9c8);
            }
            bVar10 = bVar10 + 1;
          } while ((ushort)bVar10 < *(ushort *)(param_2 + 4));
        }
      }
      pcVar11 = "GOC_BT_HIDD_SET_REPORT";
      goto LAB_0029222c;
    }
  }
LAB_0029269c:
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 0 < iVar2)) {
    local_1390[0] = '\0';
    local_1390[1] = '\0';
    local_1390[2] = '\0';
    local_1390[3] = '\0';
    local_1390[4] = '\0';
    local_1390[5] = '\0';
    local_1390[6] = '\0';
    local_1390[7] = '\0';
    local_1390[8] = '\0';
    local_1390[9] = '\0';
    local_1390[10] = '\0';
    local_1390[0xb] = '\0';
    local_1390[0xc] = '\0';
    local_1390[0xd] = '\0';
    local_1390[0xe] = '\0';
    local_1390[0xf] = '\0';
    local_1390[0x10] = '\0';
    local_1390[0x11] = '\0';
    local_1390[0x12] = '\0';
    local_1390[0x13] = '\0';
    local_1390[0x14] = '\0';
    local_1390[0x15] = '\0';
    local_1390[0x16] = '\0';
    local_1390[0x17] = '\0';
    local_1390[0x18] = '\0';
    local_1390[0x19] = '\0';
    local_1390[0x1a] = '\0';
    local_1390[0x1b] = '\0';
    local_1390[0x1c] = '\0';
    local_1390[0x1d] = '\0';
    local_1390[0x1e] = '\0';
    local_1390[0x1f] = '\0';
    local_1390[0x20] = '\0';
    local_1390[0x21] = '\0';
    local_1390[0x22] = '\0';
    local_1390[0x23] = '\0';
    local_1390[0x24] = '\0';
    local_1390[0x25] = '\0';
    local_1390[0x26] = '\0';
    local_1390[0x27] = '\0';
    local_1390[0x28] = '\0';
    local_1390[0x29] = '\0';
    local_1390[0x2a] = '\0';
    local_1390[0x2b] = '\0';
    local_1390[0x2c] = '\0';
    local_1390[0x2d] = '\0';
    local_1390[0x2e] = '\0';
    local_1390[0x2f] = '\0';
    local_1390[0x30] = '\0';
    local_1390[0x31] = '\0';
    local_1390[0x32] = '\0';
    local_1390[0x33] = '\0';
    local_1390[0x34] = '\0';
    local_1390[0x35] = '\0';
    local_1390[0x36] = '\0';
    local_1390[0x37] = '\0';
    local_1390[0x38] = '\0';
    local_1390[0x39] = '\0';
    local_1390[0x3a] = '\0';
    local_1390[0x3b] = '\0';
    local_1390[0x3c] = '\0';
    local_1390[0x3d] = '\0';
    local_1390[0x3e] = '\0';
    local_1390[0x3f] = '\0';
    memset(local_9c8,0,0x200);
    gettimeofday(&local_15d0,(__timezone_ptr_t)0x0);
    localtime_r(&local_15d0.tv_sec,local_1590);
    snprintf(local_1390,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_1590[0].tm_year + 0x76c,
             local_1590[0].tm_mon + 1,local_1590[0].tm_mday,local_1590[0].tm_hour,
             local_1590[0].tm_min,local_1590[0].tm_sec,local_15d0.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : Unexpected TransactionType%s",local_1390,"goc Stack","\n");
    snprintf(local_9c8,0x200,"[%s]: [E][%s] : Unexpected TransactionType",local_1390,"goc Stack");
    printf_file_limit_size(local_9c8);
  }
  param5 = (char *)0x0;
  pcVar11 = (char *)0x0;
  puVar5 = (undefined2 *)CsrPmemAlloc(0x10);
  *(undefined1 *)(puVar5 + 1) = 0;
  *puVar5 = 2;
  *(undefined1 *)((long)puVar5 + 3) = 3;
  puVar5[2] = 0;
  *(undefined8 *)(puVar5 + 4) = 0;
  CsrSchedMessagePut(CSR_BT_HIDD_IFACEQUEUE,0x120,puVar5);
LAB_0029222c:
  cVar1 = ap_is_log_enable();
  if ((cVar1 != '\0') && (iVar2 = get_log_level(), 1 < iVar2)) {
    local_15d0.tv_sec = 0;
    local_15d0.tv_usec = 0;
    local_15c0 = 0;
    uStack_15b8 = 0;
    local_15b0 = 0;
    uStack_15a8 = 0;
    local_15a0 = 0;
    uStack_1598 = 0;
    memset(local_1590,0,0x200);
    gettimeofday(&tStack_1618,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_1618.tv_sec,&local_1608);
    snprintf((char *)&local_15d0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
             local_1608.tm_year + 0x76c,local_1608.tm_mon + 1,local_1608.tm_mday,local_1608.tm_hour,
             local_1608.tm_min,local_1608.tm_sec,tStack_1618.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : TransactionType: %s, Parameter: %s%s",(char *)&local_15d0,
            "goc Stack",pcVar11,param5,"\n");
    snprintf((char *)local_1590,0x200,"[%s]: [I][%s] : TransactionType: %s, Parameter: %s",
             (char *)&local_15d0,"goc Stack",pcVar11,param5);
    printf_file_limit_size(local_1590);
  }
  return;
}

