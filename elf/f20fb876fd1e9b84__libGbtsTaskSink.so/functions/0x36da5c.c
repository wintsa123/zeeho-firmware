// 功能：功能未能确认；可见对 CsrSchedMessageGet、gettimeofday 的调用。
// rea decompile_all
// name: CsrBtOppsAppHandler
// address: 0x36da5c
// body: available
// range: 0x36da5c-0x36f27b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtOppsAppHandler(long *param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  char *pcVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  long lVar13;
  time_t tVar14;
  char *pcVar15;
  long lVar16;
  ushort *puVar17;
  uint uVar18;
  undefined1 uVar19;
  undefined1 uVar20;
  timeval tStack_308;
  tm local_2f8;
  tm local_2c0;
  undefined8 uStack_288;
  char local_280 [640];
  
  lVar16 = *param_1;
  CsrSchedMessageGet(lVar16 + 2,lVar16 + 8);
  if (*(short *)(lVar16 + 2) != 0x106) {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar9 = local_280 + 0x80;
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar9,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : UNKNOWN prim type:%xn%s",local_280,"goc Stack",
              (uint)*(ushort *)(lVar16 + 2),"\n");
      snprintf(pcVar9,0x200,"[%s]: [E][%s] : UNKNOWN prim type:%xn",local_280,"goc Stack",
               (uint)*(ushort *)(lVar16 + 2));
      printf_file_limit_size(pcVar9);
    }
    goto LAB_0036dac8;
  }
  puVar17 = *(ushort **)(lVar16 + 8);
  switch(*puVar17) {
  case 0x8001:
    pcVar9 = (char *)CsrUcs2ByteString2Utf8(*(long *)(puVar17 + 0xc) + (ulong)puVar17[6]);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar15 = local_280 + 0x80;
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar15,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Object %s received.\nStore object (Yes/No/Unsupported)?.\n%s"
              ,local_280,"goc Stack",pcVar9,"");
      snprintf(pcVar15,0x200,
               "[%s]: [E][%s] : Object %s received.\nStore object (Yes/No/Unsupported)?.\n",
               local_280,"goc Stack",pcVar9);
      printf_file_limit_size(pcVar15);
    }
    if ((pcVar9 == (char *)0x0) || (*pcVar9 == '\0')) {
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 2;
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(lVar16 + 0x519);
      *(undefined1 *)((long)puVar8 + 3) = 0;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar8);
      CsrPmemFree(*(undefined8 *)(*(long *)(lVar16 + 0xb0) + 0x18));
      CsrPmemFree(*(undefined8 *)(lVar16 + 0xb0));
      *(undefined8 *)(lVar16 + 0xb0) = 0;
      uVar7 = *(undefined8 *)(lVar16 + 8);
    }
    else {
      *(undefined1 *)(lVar16 + 0x10) = 2;
      *(undefined1 *)(lVar16 + 0x520) = 1;
      *(ushort **)(lVar16 + 0xb0) = puVar17;
      uVar1 = *(undefined4 *)(puVar17 + 8);
      *(undefined4 *)(lVar16 + 0xd0) = *(undefined4 *)(puVar17 + 2);
      *(undefined4 *)(lVar16 + 0x524) = uVar1;
      *(undefined8 *)(lVar16 + 8) = 0;
      *(undefined4 *)(lVar16 + 0x528) = 0;
      uVar12 = CsrTimeGet(0);
      *(int *)(lVar16 + 0x530) = (int)((uVar12 & 0xffffffff) / 1000);
      pcVar15 = (char *)ap_get_goc_dir();
      sprintf((char *)(lVar16 + 0x2d),"%s/%s",pcVar15,pcVar9);
      ap_send_opp_received_file(lVar16 + 0x14,(char *)(lVar16 + 0x2d));
      CsrPmemFree(pcVar9);
      uVar7 = *(undefined8 *)(lVar16 + 8);
    }
    break;
  case 0x8002:
    cVar4 = *(char *)(lVar16 + 0x519);
    if ((cVar4 - 0x10U & 0xef) == 0) {
      if (*(int *)(puVar17 + 6) == 0) {
        *(undefined1 *)(lVar16 + 0x519) = 0x20;
      }
      else {
        pcVar9 = (char *)(lVar16 + 0x2d);
        lVar10 = CsrBtFopen(pcVar9,&DAT_005d4f50,0);
        if (lVar10 != 0) {
          puVar11 = (uint *)CsrPmemAlloc(4);
          uVar12 = CsrTimeGet();
          iVar5 = *(int *)(puVar17 + 6);
          uVar2 = puVar17[5];
          lVar13 = *(long *)(puVar17 + 0xc);
          *(int *)(lVar16 + 0x524) = *(int *)(lVar16 + 0x524) + iVar5;
          uVar18 = (uint)((uVar12 & 0xffffffff) / 1000);
          CsrBtFwrite(lVar13 + (ulong)uVar2,1,iVar5,lVar10);
          CsrBtFclose(lVar10);
          tVar14 = time((time_t *)0x0);
          if (DAT_007263e0 == 0) {
            DAT_007263e8 = (ulong)*(uint *)(puVar17 + 6) + DAT_007263e8;
            DAT_007263e0 = tVar14;
          }
          else {
            DAT_007263e8 = (ulong)*(uint *)(puVar17 + 6) + DAT_007263e8;
            if (4 < tVar14 - DAT_007263e0) {
              cVar4 = ap_is_log_enable();
              if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
                pcVar15 = local_280 + 0x80;
                local_280[0] = '\0';
                local_280[1] = '\0';
                local_280[2] = '\0';
                local_280[3] = '\0';
                local_280[4] = '\0';
                local_280[5] = '\0';
                local_280[6] = '\0';
                local_280[7] = '\0';
                local_280[8] = '\0';
                local_280[9] = '\0';
                local_280[10] = '\0';
                local_280[0xb] = '\0';
                local_280[0xc] = '\0';
                local_280[0xd] = '\0';
                local_280[0xe] = '\0';
                local_280[0xf] = '\0';
                local_280[0x10] = '\0';
                local_280[0x11] = '\0';
                local_280[0x12] = '\0';
                local_280[0x13] = '\0';
                local_280[0x14] = '\0';
                local_280[0x15] = '\0';
                local_280[0x16] = '\0';
                local_280[0x17] = '\0';
                local_280[0x18] = '\0';
                local_280[0x19] = '\0';
                local_280[0x1a] = '\0';
                local_280[0x1b] = '\0';
                local_280[0x1c] = '\0';
                local_280[0x1d] = '\0';
                local_280[0x1e] = '\0';
                local_280[0x1f] = '\0';
                local_280[0x20] = '\0';
                local_280[0x21] = '\0';
                local_280[0x22] = '\0';
                local_280[0x23] = '\0';
                local_280[0x24] = '\0';
                local_280[0x25] = '\0';
                local_280[0x26] = '\0';
                local_280[0x27] = '\0';
                local_280[0x28] = '\0';
                local_280[0x29] = '\0';
                local_280[0x2a] = '\0';
                local_280[0x2b] = '\0';
                local_280[0x2c] = '\0';
                local_280[0x2d] = '\0';
                local_280[0x2e] = '\0';
                local_280[0x2f] = '\0';
                local_280[0x30] = '\0';
                local_280[0x31] = '\0';
                local_280[0x32] = '\0';
                local_280[0x33] = '\0';
                local_280[0x34] = '\0';
                local_280[0x35] = '\0';
                local_280[0x36] = '\0';
                local_280[0x37] = '\0';
                local_280[0x38] = '\0';
                local_280[0x39] = '\0';
                local_280[0x3a] = '\0';
                local_280[0x3b] = '\0';
                local_280[0x3c] = '\0';
                local_280[0x3d] = '\0';
                local_280[0x3e] = '\0';
                local_280[0x3f] = '\0';
                memset(pcVar15,0,0x200);
                gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2f8,&local_2c0);
                snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                         local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                         CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
                lVar10 = 0;
                if (tVar14 - DAT_007263e0 != 0) {
                  lVar10 = DAT_007263e8 / (tVar14 - DAT_007263e0);
                }
                fprintf(_stdout,"[%s]: [I][%s] : %s %ld B/s len:%d%s",local_280,"goc Stack",pcVar9,
                        lVar10,*(int *)(puVar17 + 6),"\n");
                lVar10 = 0;
                if (tVar14 - DAT_007263e0 != 0) {
                  lVar10 = DAT_007263e8 / (tVar14 - DAT_007263e0);
                }
                snprintf(pcVar15,0x200,"[%s]: [I][%s] : %s %ld B/s len:%d",local_280,"goc Stack",
                         pcVar9,lVar10,*(int *)(puVar17 + 6));
                printf_file_limit_size(pcVar15);
              }
              DAT_007263e8 = 0;
              DAT_007263e0 = tVar14;
            }
          }
          if (*(int *)(lVar16 + 0x528) == 0) {
            *(undefined4 *)(lVar16 + 0x528) = *(undefined4 *)(lVar16 + 0x530);
            *(uint *)(lVar16 + 0x52c) = *puVar11;
            CsrTimeGet(0);
          }
          else {
            uVar3 = *(uint *)(lVar16 + 0x530);
            if (uVar3 == uVar18) {
              uVar18 = uVar18 + 1;
            }
            else if (*(uint *)(lVar16 + 0x52c) < *puVar11) {
              uVar18 = uVar18 + (*puVar11 - *(uint *)(lVar16 + 0x52c)) * 0x418937;
            }
            else if (uVar18 < uVar3) {
              uVar18 = uVar3 + 1;
            }
          }
          *(uint *)(lVar16 + 0x530) = uVar18;
          if ((char)puVar17[1] == '\0') {
            *(undefined1 *)(lVar16 + 0x519) = 0x10;
          }
          else {
            cVar4 = ap_is_log_enable();
            if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
              pcVar9 = local_280 + 0x80;
              local_280[0] = '\0';
              local_280[1] = '\0';
              local_280[2] = '\0';
              local_280[3] = '\0';
              local_280[4] = '\0';
              local_280[5] = '\0';
              local_280[6] = '\0';
              local_280[7] = '\0';
              local_280[8] = '\0';
              local_280[9] = '\0';
              local_280[10] = '\0';
              local_280[0xb] = '\0';
              local_280[0xc] = '\0';
              local_280[0xd] = '\0';
              local_280[0xe] = '\0';
              local_280[0xf] = '\0';
              local_280[0x10] = '\0';
              local_280[0x11] = '\0';
              local_280[0x12] = '\0';
              local_280[0x13] = '\0';
              local_280[0x14] = '\0';
              local_280[0x15] = '\0';
              local_280[0x16] = '\0';
              local_280[0x17] = '\0';
              local_280[0x18] = '\0';
              local_280[0x19] = '\0';
              local_280[0x1a] = '\0';
              local_280[0x1b] = '\0';
              local_280[0x1c] = '\0';
              local_280[0x1d] = '\0';
              local_280[0x1e] = '\0';
              local_280[0x1f] = '\0';
              local_280[0x20] = '\0';
              local_280[0x21] = '\0';
              local_280[0x22] = '\0';
              local_280[0x23] = '\0';
              local_280[0x24] = '\0';
              local_280[0x25] = '\0';
              local_280[0x26] = '\0';
              local_280[0x27] = '\0';
              local_280[0x28] = '\0';
              local_280[0x29] = '\0';
              local_280[0x2a] = '\0';
              local_280[0x2b] = '\0';
              local_280[0x2c] = '\0';
              local_280[0x2d] = '\0';
              local_280[0x2e] = '\0';
              local_280[0x2f] = '\0';
              local_280[0x30] = '\0';
              local_280[0x31] = '\0';
              local_280[0x32] = '\0';
              local_280[0x33] = '\0';
              local_280[0x34] = '\0';
              local_280[0x35] = '\0';
              local_280[0x36] = '\0';
              local_280[0x37] = '\0';
              local_280[0x38] = '\0';
              local_280[0x39] = '\0';
              local_280[0x3a] = '\0';
              local_280[0x3b] = '\0';
              local_280[0x3c] = '\0';
              local_280[0x3d] = '\0';
              local_280[0x3e] = '\0';
              local_280[0x3f] = '\0';
              memset(pcVar9,0,0x200);
              gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2f8,&local_2c0);
              snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_2c0.tm_year + 0x76c,local_2c0.tm_mon + 1,local_2c0.tm_mday,
                       local_2c0.tm_hour,local_2c0.tm_min,local_2c0.tm_sec,
                       CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
              fprintf(_stderr,"[%s]: [E][%s] : Total transfer time: %u ms%s",local_280,"goc Stack",
                      uVar18 - *(int *)(lVar16 + 0x528),"\n");
              snprintf(pcVar9,0x200,"[%s]: [E][%s] : Total transfer time: %u ms",local_280,
                       "goc Stack",uVar18 - *(int *)(lVar16 + 0x528));
              printf_file_limit_size(pcVar9);
            }
            *(undefined1 *)(lVar16 + 0x519) = 0x20;
          }
          CsrPmemFree(puVar11);
          cVar4 = *(char *)(lVar16 + 0x519);
          goto LAB_0036e090;
        }
        cVar4 = ap_is_log_enable();
        if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
          pcVar15 = local_280 + 0x80;
          local_280[0] = '\0';
          local_280[1] = '\0';
          local_280[2] = '\0';
          local_280[3] = '\0';
          local_280[4] = '\0';
          local_280[5] = '\0';
          local_280[6] = '\0';
          local_280[7] = '\0';
          local_280[8] = '\0';
          local_280[9] = '\0';
          local_280[10] = '\0';
          local_280[0xb] = '\0';
          local_280[0xc] = '\0';
          local_280[0xd] = '\0';
          local_280[0xe] = '\0';
          local_280[0xf] = '\0';
          local_280[0x10] = '\0';
          local_280[0x11] = '\0';
          local_280[0x12] = '\0';
          local_280[0x13] = '\0';
          local_280[0x14] = '\0';
          local_280[0x15] = '\0';
          local_280[0x16] = '\0';
          local_280[0x17] = '\0';
          local_280[0x18] = '\0';
          local_280[0x19] = '\0';
          local_280[0x1a] = '\0';
          local_280[0x1b] = '\0';
          local_280[0x1c] = '\0';
          local_280[0x1d] = '\0';
          local_280[0x1e] = '\0';
          local_280[0x1f] = '\0';
          local_280[0x20] = '\0';
          local_280[0x21] = '\0';
          local_280[0x22] = '\0';
          local_280[0x23] = '\0';
          local_280[0x24] = '\0';
          local_280[0x25] = '\0';
          local_280[0x26] = '\0';
          local_280[0x27] = '\0';
          local_280[0x28] = '\0';
          local_280[0x29] = '\0';
          local_280[0x2a] = '\0';
          local_280[0x2b] = '\0';
          local_280[0x2c] = '\0';
          local_280[0x2d] = '\0';
          local_280[0x2e] = '\0';
          local_280[0x2f] = '\0';
          local_280[0x30] = '\0';
          local_280[0x31] = '\0';
          local_280[0x32] = '\0';
          local_280[0x33] = '\0';
          local_280[0x34] = '\0';
          local_280[0x35] = '\0';
          local_280[0x36] = '\0';
          local_280[0x37] = '\0';
          local_280[0x38] = '\0';
          local_280[0x39] = '\0';
          local_280[0x3a] = '\0';
          local_280[0x3b] = '\0';
          local_280[0x3c] = '\0';
          local_280[0x3d] = '\0';
          local_280[0x3e] = '\0';
          local_280[0x3f] = '\0';
          memset(pcVar15,0,0x200);
          gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2f8,&local_2c0);
          snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                   local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                   local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
          fprintf(_stderr,"[%s]: [E][%s] : Failed to save object in inbox (%s)!%s",local_280,
                  "goc Stack",pcVar9,"\n");
          snprintf(pcVar15,0x200,"[%s]: [E][%s] : Failed to save object in inbox (%s)!",local_280,
                   "goc Stack",pcVar9);
          printf_file_limit_size(pcVar15);
        }
        *(undefined1 *)(lVar16 + 0x519) = 0x40;
      }
LAB_0036dc84:
      *(undefined1 *)(lVar16 + 0x51a) = 0;
    }
    else {
LAB_0036e090:
      if (cVar4 != '\x10') goto LAB_0036dc84;
      *(undefined1 *)(lVar16 + 0x51a) = 1;
    }
    if (*(char *)(lVar16 + 0x521) == '\0') {
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 3;
      *(undefined1 *)(puVar8 + 1) = *(undefined1 *)(lVar16 + 0x519);
      *(undefined1 *)((long)puVar8 + 3) = 0;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar8);
    }
    else {
      *(char *)(lVar16 + 0x521) = *(char *)(lVar16 + 0x521) + -1;
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar9 = local_280 + 0x80;
        local_280[0] = '\0';
        local_280[1] = '\0';
        local_280[2] = '\0';
        local_280[3] = '\0';
        local_280[4] = '\0';
        local_280[5] = '\0';
        local_280[6] = '\0';
        local_280[7] = '\0';
        local_280[8] = '\0';
        local_280[9] = '\0';
        local_280[10] = '\0';
        local_280[0xb] = '\0';
        local_280[0xc] = '\0';
        local_280[0xd] = '\0';
        local_280[0xe] = '\0';
        local_280[0xf] = '\0';
        local_280[0x10] = '\0';
        local_280[0x11] = '\0';
        local_280[0x12] = '\0';
        local_280[0x13] = '\0';
        local_280[0x14] = '\0';
        local_280[0x15] = '\0';
        local_280[0x16] = '\0';
        local_280[0x17] = '\0';
        local_280[0x18] = '\0';
        local_280[0x19] = '\0';
        local_280[0x1a] = '\0';
        local_280[0x1b] = '\0';
        local_280[0x1c] = '\0';
        local_280[0x1d] = '\0';
        local_280[0x1e] = '\0';
        local_280[0x1f] = '\0';
        local_280[0x20] = '\0';
        local_280[0x21] = '\0';
        local_280[0x22] = '\0';
        local_280[0x23] = '\0';
        local_280[0x24] = '\0';
        local_280[0x25] = '\0';
        local_280[0x26] = '\0';
        local_280[0x27] = '\0';
        local_280[0x28] = '\0';
        local_280[0x29] = '\0';
        local_280[0x2a] = '\0';
        local_280[0x2b] = '\0';
        local_280[0x2c] = '\0';
        local_280[0x2d] = '\0';
        local_280[0x2e] = '\0';
        local_280[0x2f] = '\0';
        local_280[0x30] = '\0';
        local_280[0x31] = '\0';
        local_280[0x32] = '\0';
        local_280[0x33] = '\0';
        local_280[0x34] = '\0';
        local_280[0x35] = '\0';
        local_280[0x36] = '\0';
        local_280[0x37] = '\0';
        local_280[0x38] = '\0';
        local_280[0x39] = '\0';
        local_280[0x3a] = '\0';
        local_280[0x3b] = '\0';
        local_280[0x3c] = '\0';
        local_280[0x3d] = '\0';
        local_280[0x3e] = '\0';
        local_280[0x3f] = '\0';
        memset(pcVar9,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : srmp set in answer to client srmp = %d%s",local_280,
                "goc Stack",(uint)*(byte *)(lVar16 + 0x521),"\n");
        snprintf(pcVar9,0x200,"[%s]: [E][%s] : srmp set in answer to client srmp = %d",local_280,
                 "goc Stack",(uint)*(byte *)(lVar16 + 0x521));
        printf_file_limit_size(pcVar9);
      }
      puVar8 = (undefined2 *)CsrPmemAlloc(4);
      *puVar8 = 3;
      uVar19 = *(undefined1 *)(lVar16 + 0x519);
      *(undefined1 *)((long)puVar8 + 3) = 1;
      *(undefined1 *)(puVar8 + 1) = uVar19;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar8);
    }
    if (*(long *)(puVar17 + 0xc) != 0) {
      CsrPmemFree();
      puVar17[8] = 0;
      puVar17[0xc] = 0;
      puVar17[0xd] = 0;
      puVar17[0xe] = 0;
      puVar17[0xf] = 0;
      uVar7 = *(undefined8 *)(lVar16 + 8);
      break;
    }
    goto LAB_0036dac8;
  case 0x8003:
    local_280[0] = '\0';
    local_280[1] = '\0';
    local_280[2] = '\0';
    local_280[3] = '\0';
    local_280[4] = '\0';
    local_280[5] = '\0';
    local_280[6] = '\0';
    local_280[7] = '\0';
    local_280[8] = '\0';
    local_280[9] = '\0';
    local_280[10] = '\0';
    local_280[0xb] = '\0';
    local_280[0xc] = '\0';
    local_280[0xd] = '\0';
    local_280[0xe] = '\0';
    local_280[0xf] = '\0';
    local_280[0x10] = '\0';
    local_280[0x11] = '\0';
    local_280[0x12] = '\0';
    local_280[0x13] = '\0';
    local_280[0x14] = '\0';
    local_280[0x15] = '\0';
    local_280[0x16] = '\0';
    local_280[0x17] = '\0';
    local_280[0x18] = '\0';
    local_280[0x19] = '\0';
    local_280[0x1a] = '\0';
    local_280[0x1b] = '\0';
    local_280[0x1c] = '\0';
    local_280[0x1d] = '\0';
    local_280[0x1e] = '\0';
    local_280[0x1f] = '\0';
    local_280[0x20] = '\0';
    local_280[0x21] = '\0';
    local_280[0x22] = '\0';
    local_280[0x23] = '\0';
    local_280[0x24] = '\0';
    local_280[0x25] = '\0';
    local_280[0x26] = '\0';
    local_280[0x27] = '\0';
    local_280[0x28] = '\0';
    local_280[0x29] = '\0';
    local_280[0x2a] = '\0';
    local_280[0x2b] = '\0';
    local_280[0x2c] = '\0';
    local_280[0x2d] = '\0';
    local_280[0x2e] = '\0';
    local_280[0x2f] = '\0';
    local_280[0x30] = '\0';
    local_280[0x31] = '\0';
    local_280[0x32] = '\0';
    local_280[0x33] = '\0';
    local_280[0x34] = '\0';
    local_280[0x35] = '\0';
    local_280[0x36] = '\0';
    local_280[0x37] = '\0';
    local_280[0x38] = '\0';
    local_280[0x39] = '\0';
    local_280[0x3a] = '\0';
    local_280[0x3b] = '\0';
    local_280[0x3c] = '\0';
    local_280[0x3d] = '\0';
    local_280[0x3e] = '\0';
    local_280[0x3f] = '\0';
    local_280[0x40] = '\0';
    local_280[0x41] = '\0';
    local_280[0x42] = '\0';
    local_280[0x43] = '\0';
    local_280[0x44] = '\0';
    local_280[0x45] = '\0';
    local_280[0x46] = '\0';
    local_280[0x47] = '\0';
    local_280[0x48] = '\0';
    local_280[0x49] = '\0';
    local_280[0x4a] = '\0';
    local_280[0x4b] = '\0';
    local_280[0x4c] = '\0';
    local_280[0x4d] = '\0';
    local_280[0x4e] = '\0';
    local_280[0x4f] = '\0';
    local_280[0x50] = '\0';
    local_280[0x51] = '\0';
    local_280[0x52] = '\0';
    local_280[0x53] = '\0';
    local_280[0x54] = '\0';
    local_280[0x55] = '\0';
    local_280[0x56] = '\0';
    local_280[0x57] = '\0';
    local_280[0x58] = '\0';
    local_280[0x59] = '\0';
    local_280[0x5a] = '\0';
    local_280[0x5b] = '\0';
    local_280[0x5c] = '\0';
    local_280[0x5d] = '\0';
    local_280[0x5e] = '\0';
    local_280[0x5f] = '\0';
    local_280[0x60] = '\0';
    local_280[0x61] = '\0';
    local_280[0x62] = '\0';
    local_280[99] = '\0';
    local_280[100] = '\0';
    local_280[0x65] = '\0';
    local_280[0x66] = '\0';
    local_280[0x67] = '\0';
    local_280[0x68] = '\0';
    local_280[0x69] = '\0';
    local_280[0x6a] = '\0';
    local_280[0x6b] = '\0';
    local_280[0x6c] = '\0';
    local_280[0x6d] = '\0';
    local_280[0x6e] = '\0';
    local_280[0x6f] = '\0';
    local_280[0x70] = '\0';
    local_280[0x71] = '\0';
    local_280[0x72] = '\0';
    local_280[0x73] = '\0';
    local_280[0x74] = '\0';
    local_280[0x75] = '\0';
    local_280[0x76] = '\0';
    local_280[0x77] = '\0';
    local_280[0x78] = '\0';
    local_280[0x79] = '\0';
    local_280[0x7a] = '\0';
    local_280[0x7b] = '\0';
    local_280[0x7c] = '\0';
    local_280[0x7d] = '\0';
    local_280[0x7e] = '\0';
    local_280[0x7f] = '\0';
    switch((char)puVar17[1]) {
    case '\x01':
      builtin_strncpy((char *)(lVar16 + 0xd4),"own_card",8);
      builtin_strncpy((char *)(lVar16 + 0xd9),"ard.vcf",8);
      break;
    default:
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar9 = local_280 + 0x80;
        local_2c0.tm_sec = 0;
        local_2c0.tm_min = 0;
        local_2c0.tm_hour = 0;
        local_2c0.tm_mday = 0;
        local_2c0.tm_mon = 0;
        local_2c0.tm_year = 0;
        local_2c0.tm_wday = 0;
        local_2c0.tm_yday = 0;
        local_2c0.tm_isdst = 0;
        local_2c0._36_4_ = 0;
        local_2c0.tm_gmtoff = 0;
        local_2c0.tm_zone = (char *)0x0;
        uStack_288 = 0;
        memset(pcVar9,0,0x200);
        gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_308.tv_sec,&local_2f8);
        snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
                 local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : No type\n%s",(char *)&local_2c0,"goc Stack","");
        snprintf(pcVar9,0x200,"[%s]: [E][%s] : No type\n",(char *)&local_2c0,"goc Stack");
        printf_file_limit_size(pcVar9);
      }
      break;
    case '\x03':
      builtin_strncpy((char *)(lVar16 + 0xd4),"own_cal.",8);
      builtin_strncpy((char *)(lVar16 + 0xdc),"vcs",4);
      break;
    case '\x05':
      *(undefined8 *)(lVar16 + 0xd4) = 0x2e67736d5f6e776f;
      *(undefined4 *)(lVar16 + 0xdc) = 0x676d76;
      break;
    case '\x06':
      builtin_strncpy((char *)(lVar16 + 0xd4),"own_note",8);
      builtin_strncpy((char *)(lVar16 + 0xd9),"ote.vnt",8);
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar9 = local_280 + 0x80;
      local_2c0.tm_sec = 0;
      local_2c0.tm_min = 0;
      local_2c0.tm_hour = 0;
      local_2c0.tm_mday = 0;
      local_2c0.tm_mon = 0;
      local_2c0.tm_year = 0;
      local_2c0.tm_wday = 0;
      local_2c0.tm_yday = 0;
      local_2c0.tm_isdst = 0;
      local_2c0._36_4_ = 0;
      local_2c0.tm_gmtoff = 0;
      local_2c0.tm_zone = (char *)0x0;
      uStack_288 = 0;
      memset(pcVar9,0,0x200);
      gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_308.tv_sec,&local_2f8);
      snprintf((char *)&local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
               local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : Allow get object (%s) (y/n)?.\n%s",(char *)&local_2c0,
              "goc Stack",(char *)(lVar16 + 0xd4),"");
      snprintf(pcVar9,0x200,"[%s]: [E][%s] : Allow get object (%s) (y/n)?.\n",(char *)&local_2c0,
               "goc Stack",(char *)(lVar16 + 0xd4));
      printf_file_limit_size(pcVar9);
    }
    *(ushort **)(lVar16 + 0xb8) = puVar17;
    *(undefined1 *)(lVar16 + 0x10) = 3;
    uVar7 = 0;
    *(undefined1 *)(lVar16 + 0x520) = 0;
    *(undefined8 *)(lVar16 + 8) = 0;
    break;
  case 0x8004:
    if (*(long *)(lVar16 + 0x158) == 0) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
        pcVar9 = local_280 + 0x80;
        local_280[0] = '\0';
        local_280[1] = '\0';
        local_280[2] = '\0';
        local_280[3] = '\0';
        local_280[4] = '\0';
        local_280[5] = '\0';
        local_280[6] = '\0';
        local_280[7] = '\0';
        local_280[8] = '\0';
        local_280[9] = '\0';
        local_280[10] = '\0';
        local_280[0xb] = '\0';
        local_280[0xc] = '\0';
        local_280[0xd] = '\0';
        local_280[0xe] = '\0';
        local_280[0xf] = '\0';
        local_280[0x10] = '\0';
        local_280[0x11] = '\0';
        local_280[0x12] = '\0';
        local_280[0x13] = '\0';
        local_280[0x14] = '\0';
        local_280[0x15] = '\0';
        local_280[0x16] = '\0';
        local_280[0x17] = '\0';
        local_280[0x18] = '\0';
        local_280[0x19] = '\0';
        local_280[0x1a] = '\0';
        local_280[0x1b] = '\0';
        local_280[0x1c] = '\0';
        local_280[0x1d] = '\0';
        local_280[0x1e] = '\0';
        local_280[0x1f] = '\0';
        local_280[0x20] = '\0';
        local_280[0x21] = '\0';
        local_280[0x22] = '\0';
        local_280[0x23] = '\0';
        local_280[0x24] = '\0';
        local_280[0x25] = '\0';
        local_280[0x26] = '\0';
        local_280[0x27] = '\0';
        local_280[0x28] = '\0';
        local_280[0x29] = '\0';
        local_280[0x2a] = '\0';
        local_280[0x2b] = '\0';
        local_280[0x2c] = '\0';
        local_280[0x2d] = '\0';
        local_280[0x2e] = '\0';
        local_280[0x2f] = '\0';
        local_280[0x30] = '\0';
        local_280[0x31] = '\0';
        local_280[0x32] = '\0';
        local_280[0x33] = '\0';
        local_280[0x34] = '\0';
        local_280[0x35] = '\0';
        local_280[0x36] = '\0';
        local_280[0x37] = '\0';
        local_280[0x38] = '\0';
        local_280[0x39] = '\0';
        local_280[0x3a] = '\0';
        local_280[0x3b] = '\0';
        local_280[0x3c] = '\0';
        local_280[0x3d] = '\0';
        local_280[0x3e] = '\0';
        local_280[0x3f] = '\0';
        memset(pcVar9,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : Get next indication received, but file is missing !\n%s",
                local_280,"goc Stack","");
        snprintf(pcVar9,0x200,
                 "[%s]: [E][%s] : Get next indication received, but file is missing !\n",local_280,
                 "goc Stack");
        printf_file_limit_size(pcVar9);
      }
      *(undefined8 *)(lVar16 + 0x158) = 0;
      iVar5 = 0;
      uVar20 = 1;
      uVar19 = 0x44;
      uVar7 = 0;
    }
    else {
      uVar3 = *(int *)(lVar16 + 0xd0) - *(int *)(lVar16 + 0xcc);
      uVar18 = (uint)*(ushort *)(lVar16 + 200);
      if (uVar3 < *(ushort *)(lVar16 + 200)) {
        uVar18 = uVar3;
      }
      uVar7 = CsrPmemAlloc(uVar18);
      iVar5 = CsrBtFread(uVar7,1,uVar18,*(undefined8 *)(lVar16 + 0x158));
      uVar18 = *(int *)(lVar16 + 0xcc) + iVar5;
      *(uint *)(lVar16 + 0xcc) = uVar18;
      if (uVar18 < *(uint *)(lVar16 + 0xd0)) {
        uVar20 = 0;
        uVar19 = 0x20;
      }
      else {
        uVar20 = 1;
        uVar19 = 0x20;
        CsrBtFclose(*(undefined8 *)(lVar16 + 0x158));
        *(undefined8 *)(lVar16 + 0x158) = 0;
      }
    }
    if (*(char *)(lVar16 + 0x521) == '\0') {
      puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
      *(undefined1 *)((long)puVar8 + 3) = uVar20;
      *(undefined1 *)(puVar8 + 1) = uVar19;
      *puVar8 = 5;
      *(undefined8 *)(puVar8 + 4) = uVar7;
      *(int *)(puVar8 + 2) = iVar5;
      *(undefined1 *)(puVar8 + 8) = 0;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar8);
      uVar7 = *(undefined8 *)(lVar16 + 8);
    }
    else {
      *(char *)(lVar16 + 0x521) = *(char *)(lVar16 + 0x521) + -1;
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar6 = get_log_level(), 0 < iVar6)) {
        pcVar9 = local_280 + 0x80;
        local_280[0] = '\0';
        local_280[1] = '\0';
        local_280[2] = '\0';
        local_280[3] = '\0';
        local_280[4] = '\0';
        local_280[5] = '\0';
        local_280[6] = '\0';
        local_280[7] = '\0';
        local_280[8] = '\0';
        local_280[9] = '\0';
        local_280[10] = '\0';
        local_280[0xb] = '\0';
        local_280[0xc] = '\0';
        local_280[0xd] = '\0';
        local_280[0xe] = '\0';
        local_280[0xf] = '\0';
        local_280[0x10] = '\0';
        local_280[0x11] = '\0';
        local_280[0x12] = '\0';
        local_280[0x13] = '\0';
        local_280[0x14] = '\0';
        local_280[0x15] = '\0';
        local_280[0x16] = '\0';
        local_280[0x17] = '\0';
        local_280[0x18] = '\0';
        local_280[0x19] = '\0';
        local_280[0x1a] = '\0';
        local_280[0x1b] = '\0';
        local_280[0x1c] = '\0';
        local_280[0x1d] = '\0';
        local_280[0x1e] = '\0';
        local_280[0x1f] = '\0';
        local_280[0x20] = '\0';
        local_280[0x21] = '\0';
        local_280[0x22] = '\0';
        local_280[0x23] = '\0';
        local_280[0x24] = '\0';
        local_280[0x25] = '\0';
        local_280[0x26] = '\0';
        local_280[0x27] = '\0';
        local_280[0x28] = '\0';
        local_280[0x29] = '\0';
        local_280[0x2a] = '\0';
        local_280[0x2b] = '\0';
        local_280[0x2c] = '\0';
        local_280[0x2d] = '\0';
        local_280[0x2e] = '\0';
        local_280[0x2f] = '\0';
        local_280[0x30] = '\0';
        local_280[0x31] = '\0';
        local_280[0x32] = '\0';
        local_280[0x33] = '\0';
        local_280[0x34] = '\0';
        local_280[0x35] = '\0';
        local_280[0x36] = '\0';
        local_280[0x37] = '\0';
        local_280[0x38] = '\0';
        local_280[0x39] = '\0';
        local_280[0x3a] = '\0';
        local_280[0x3b] = '\0';
        local_280[0x3c] = '\0';
        local_280[0x3d] = '\0';
        local_280[0x3e] = '\0';
        local_280[0x3f] = '\0';
        memset(pcVar9,0,0x200);
        gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_2f8,&local_2c0);
        snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
                 local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
                 local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : srmp set in answer to client srmp = %d \n%s",local_280,
                "goc Stack",(uint)*(byte *)(lVar16 + 0x521),"");
        snprintf(pcVar9,0x200,"[%s]: [E][%s] : srmp set in answer to client srmp = %d \n",local_280,
                 "goc Stack",(uint)*(byte *)(lVar16 + 0x521));
        printf_file_limit_size(pcVar9);
      }
      puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
      *(undefined1 *)((long)puVar8 + 3) = uVar20;
      *puVar8 = 5;
      *(undefined1 *)(puVar8 + 8) = 1;
      *(undefined1 *)(puVar8 + 1) = uVar19;
      *(undefined8 *)(puVar8 + 4) = uVar7;
      *(int *)(puVar8 + 2) = iVar5;
      CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar8);
      uVar7 = *(undefined8 *)(lVar16 + 8);
    }
    break;
  case 0x8005:
    pcVar9 = (char *)CsrUcs2ByteString2Utf8(*(long *)(puVar17 + 4) + (ulong)puVar17[1]);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar15 = local_280 + 0x80;
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar15,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : CSR_BT_OPS_ABORT_IND received description %s\n%s",local_280,
              "goc Stack",pcVar9,"");
      snprintf(pcVar15,0x200,"[%s]: [E][%s] : CSR_BT_OPS_ABORT_IND received description %s\n",
               local_280,"goc Stack",pcVar9);
      printf_file_limit_size(pcVar15);
    }
    CsrPmemFree(pcVar9);
    ap_send_opp_received_fail(lVar16 + 0x14);
    if (*(long *)(puVar17 + 4) != 0) {
      CsrPmemFree();
      puVar17[3] = 0;
      puVar17[4] = 0;
      puVar17[5] = 0;
      puVar17[6] = 0;
      puVar17[7] = 0;
    }
    if ((*(char *)(lVar16 + 0x520) != '\0') &&
       (lVar10 = CsrBtFopen(lVar16 + 0x2d,"r",0), lVar10 != 0)) {
      CsrBtFclose();
      uVar7 = *(undefined8 *)(lVar16 + 8);
      break;
    }
    goto LAB_0036dac8;
  case 0x8006:
    *(ushort *)(lVar16 + 200) = puVar17[1];
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar9 = local_280 + 0x80;
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar9,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,
              "[%s]: [E][%s] : Bluetooth address: %04X %02X %06X is now connected to the server (btConnId 0x%08x)\n%s"
              ,local_280,"goc Stack",(uint)puVar17[5],(uint)(byte)puVar17[4],*(uint *)(puVar17 + 2),
              *(uint *)(puVar17 + 10),"");
      snprintf(pcVar9,0x200,
               "[%s]: [E][%s] : Bluetooth address: %04X %02X %06X is now connected to the server (btConnId 0x%08x)\n"
               ,local_280,"goc Stack",(uint)puVar17[5],(uint)(byte)puVar17[4],*(uint *)(puVar17 + 2)
               ,*(uint *)(puVar17 + 10));
      printf_file_limit_size(pcVar9);
    }
    puVar8 = (undefined2 *)CsrPmemAlloc(4);
    *puVar8 = 6;
    *(undefined1 *)(puVar8 + 1) = 0x20;
    CsrSchedMessagePut(CSR_BT_OPS_IFACEQUEUE,0x106,puVar8);
    *(undefined4 *)(lVar16 + 0x51c) = *(undefined4 *)(puVar17 + 10);
    uVar7 = *(undefined8 *)(lVar16 + 8);
    *(undefined8 *)(lVar16 + 0x14) = *(undefined8 *)(puVar17 + 2);
    break;
  case 0x8007:
    if ((((*(char *)(lVar16 + 0x520) == '\x01') &&
         (*(int *)(lVar16 + 0x524) == *(int *)(lVar16 + 0xd0))) &&
        (cVar4 = ap_is_log_enable(), cVar4 != '\0')) && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar9 = local_280 + 0x80;
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar9,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : File %s successfully saved in inbox.%s",local_280,"goc Stack"
              ,(char *)(lVar16 + 0x2d),"\n");
      snprintf(pcVar9,0x200,"[%s]: [E][%s] : File %s successfully saved in inbox.",local_280,
               "goc Stack",(char *)(lVar16 + 0x2d));
      printf_file_limit_size(pcVar9);
    }
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar9 = local_280 + 0x80;
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar9,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,
              "[%s]: [E][%s] : Bluetooth address: %04X %02X %06X is now disconnected from the server%s"
              ,local_280,"goc Stack",(uint)puVar17[5],(uint)(byte)puVar17[4],*(uint *)(puVar17 + 2),
              "\n");
      snprintf(pcVar9,0x200,
               "[%s]: [E][%s] : Bluetooth address: %04X %02X %06X is now disconnected from the server"
               ,local_280,"goc Stack",(uint)puVar17[5],(uint)(byte)puVar17[4],*(uint *)(puVar17 + 2)
              );
      printf_file_limit_size(pcVar9);
    }
    *(undefined1 *)(lVar16 + 0x520) = 0;
    ap_send_opp_received_success(puVar17 + 2);
    uVar7 = *(undefined8 *)(lVar16 + 8);
    break;
  default:
    CsrBtOpsFreeUpstreamMessageContents(*puVar17,puVar17);
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      pcVar9 = local_280 + 0x80;
      local_280[0] = '\0';
      local_280[1] = '\0';
      local_280[2] = '\0';
      local_280[3] = '\0';
      local_280[4] = '\0';
      local_280[5] = '\0';
      local_280[6] = '\0';
      local_280[7] = '\0';
      local_280[8] = '\0';
      local_280[9] = '\0';
      local_280[10] = '\0';
      local_280[0xb] = '\0';
      local_280[0xc] = '\0';
      local_280[0xd] = '\0';
      local_280[0xe] = '\0';
      local_280[0xf] = '\0';
      local_280[0x10] = '\0';
      local_280[0x11] = '\0';
      local_280[0x12] = '\0';
      local_280[0x13] = '\0';
      local_280[0x14] = '\0';
      local_280[0x15] = '\0';
      local_280[0x16] = '\0';
      local_280[0x17] = '\0';
      local_280[0x18] = '\0';
      local_280[0x19] = '\0';
      local_280[0x1a] = '\0';
      local_280[0x1b] = '\0';
      local_280[0x1c] = '\0';
      local_280[0x1d] = '\0';
      local_280[0x1e] = '\0';
      local_280[0x1f] = '\0';
      local_280[0x20] = '\0';
      local_280[0x21] = '\0';
      local_280[0x22] = '\0';
      local_280[0x23] = '\0';
      local_280[0x24] = '\0';
      local_280[0x25] = '\0';
      local_280[0x26] = '\0';
      local_280[0x27] = '\0';
      local_280[0x28] = '\0';
      local_280[0x29] = '\0';
      local_280[0x2a] = '\0';
      local_280[0x2b] = '\0';
      local_280[0x2c] = '\0';
      local_280[0x2d] = '\0';
      local_280[0x2e] = '\0';
      local_280[0x2f] = '\0';
      local_280[0x30] = '\0';
      local_280[0x31] = '\0';
      local_280[0x32] = '\0';
      local_280[0x33] = '\0';
      local_280[0x34] = '\0';
      local_280[0x35] = '\0';
      local_280[0x36] = '\0';
      local_280[0x37] = '\0';
      local_280[0x38] = '\0';
      local_280[0x39] = '\0';
      local_280[0x3a] = '\0';
      local_280[0x3b] = '\0';
      local_280[0x3c] = '\0';
      local_280[0x3d] = '\0';
      local_280[0x3e] = '\0';
      local_280[0x3f] = '\0';
      memset(pcVar9,0,0x200);
      gettimeofday((timeval *)&local_2f8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2f8,&local_2c0);
      snprintf(local_280,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2c0.tm_year + 0x76c,
               local_2c0.tm_mon + 1,local_2c0.tm_mday,local_2c0.tm_hour,local_2c0.tm_min,
               local_2c0.tm_sec,CONCAT44(local_2f8.tm_mday,local_2f8.tm_hour) / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : UNKNOWN prim  *opsPrim:%xn%s",local_280,"goc Stack",
              (uint)*puVar17,"\n");
      snprintf(pcVar9,0x200,"[%s]: [E][%s] : UNKNOWN prim  *opsPrim:%xn",local_280,"goc Stack",
               (uint)*puVar17);
      printf_file_limit_size(pcVar9);
      uVar7 = *(undefined8 *)(lVar16 + 8);
      break;
    }
LAB_0036dac8:
    uVar7 = *(undefined8 *)(lVar16 + 8);
  }
  CsrPmemFree(uVar7);
  return;
}

