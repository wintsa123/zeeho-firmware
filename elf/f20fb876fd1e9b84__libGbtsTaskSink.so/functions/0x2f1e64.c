// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: a2dp_disconnect
// address: 0x2f1e64
// body: available
// range: 0x2f1e64-0x2f2a5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5110 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char a2dp_disconnect(uint *param_1)

{
  long lVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  char cVar6;
  undefined4 uVar7;
  int iVar8;
  ulong uVar9;
  undefined2 *puVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  FILE *pFVar16;
  undefined1 auVar17 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar1 = Av2Instance;
  if (Av2Instance == 0) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return '\0';
    }
    iVar8 = get_log_level();
    if (iVar8 < 1) {
      return '\0';
    }
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(local_240 + 0x40,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s,av stack not start%s",local_240,"goc Stack",
            "a2dp_disconnect","\n");
    pcVar12 = "[%s]: [E][%s] : %s,av stack not start";
    goto LAB_002f2598;
  }
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
    if (param_1 == (uint *)0x0) goto LAB_002f20e8;
LAB_002f1eac:
    uVar9 = a2dp_get_connection(param_1);
    cVar5 = DAT_007114f8;
    if ((byte)uVar9 == 0xff) {
      if ((DAT_007114f8 == '\0') || (cVar6 = CsrBtBdAddrEq(param_1), cVar6 == '\0')) {
        cVar5 = ap_is_log_enable();
        if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) {
          return '\0';
        }
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(local_240 + 0x40,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s error not connected%s",local_240,"goc Stack",
                "a2dp_disconnect","\n");
        pcVar12 = "[%s]: [E][%s] : %s error not connected";
LAB_002f2598:
        snprintf(local_240 + 0x40,0x200,pcVar12,local_240,"goc Stack","a2dp_disconnect");
        printf_file_limit_size(local_240 + 0x40);
        return '\0';
      }
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        pcVar12 = local_240 + 0x40;
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(pcVar12,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s cancel connection%s",local_240,"goc Stack",
                "a2dp_disconnect","\n");
        snprintf(pcVar12,0x200,"[%s]: [I][%s] : %s cancel connection",local_240,"goc Stack",
                 "a2dp_disconnect");
        printf_file_limit_size(pcVar12);
      }
      puVar10 = (undefined2 *)CsrPmemAlloc(0xc);
      *puVar10 = 3;
      *(undefined8 *)(puVar10 + 2) = *(undefined8 *)param_1;
      CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
LAB_002f2350:
      DAT_007114f8 = 0;
      if (DAT_007114fc == 0) {
        DAT_007114f8 = 0;
        return '\x01';
      }
      CsrSchedTimerCancel(DAT_007114fc,0,0);
      DAT_007114fc = 0;
      return cVar5;
    }
    uVar13 = (ulong)(int)(uint)(byte)uVar9;
    lVar15 = lVar1 + uVar13 * 0xe0;
    uVar14 = uVar9 & 0xff;
    if (*(char *)(lVar15 + 0x31) != '\0') {
      if (*(int *)(lVar15 + 0x100) != 0) {
        CsrSchedTimerCancel(*(int *)(lVar15 + 0x100),0,0);
        *(undefined4 *)(lVar15 + 0x100) = 0;
      }
      uVar7 = CsrSchedTimerSet(4000000,a2dp_disconnect_check_handle,uVar9 & 0xff,0);
      lVar1 = lVar1 + uVar13 * 0xe0;
      *(undefined4 *)(lVar1 + 0x100) = uVar7;
      if (*(char *)(lVar1 + 0xfa) != '\x01') {
        *(undefined1 *)(lVar1 + 0xfa) = 1;
        puVar10 = (undefined2 *)CsrPmemAlloc(4);
        *puVar10 = 4;
        *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(lVar1 + 0x30);
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
        return '\x01';
      }
      goto LAB_002f2314;
    }
  }
  else {
    pcVar12 = local_240 + 0x40;
    local_240[0] = '\0';
    local_240[1] = '\0';
    local_240[2] = '\0';
    local_240[3] = '\0';
    local_240[4] = '\0';
    local_240[5] = '\0';
    local_240[6] = '\0';
    local_240[7] = '\0';
    local_240[8] = '\0';
    local_240[9] = '\0';
    local_240[10] = '\0';
    local_240[0xb] = '\0';
    local_240[0xc] = '\0';
    local_240[0xd] = '\0';
    local_240[0xe] = '\0';
    local_240[0xf] = '\0';
    local_240[0x10] = '\0';
    local_240[0x11] = '\0';
    local_240[0x12] = '\0';
    local_240[0x13] = '\0';
    local_240[0x14] = '\0';
    local_240[0x15] = '\0';
    local_240[0x16] = '\0';
    local_240[0x17] = '\0';
    local_240[0x18] = '\0';
    local_240[0x19] = '\0';
    local_240[0x1a] = '\0';
    local_240[0x1b] = '\0';
    local_240[0x1c] = '\0';
    local_240[0x1d] = '\0';
    local_240[0x1e] = '\0';
    local_240[0x1f] = '\0';
    local_240[0x20] = '\0';
    local_240[0x21] = '\0';
    local_240[0x22] = '\0';
    local_240[0x23] = '\0';
    local_240[0x24] = '\0';
    local_240[0x25] = '\0';
    local_240[0x26] = '\0';
    local_240[0x27] = '\0';
    local_240[0x28] = '\0';
    local_240[0x29] = '\0';
    local_240[0x2a] = '\0';
    local_240[0x2b] = '\0';
    local_240[0x2c] = '\0';
    local_240[0x2d] = '\0';
    local_240[0x2e] = '\0';
    local_240[0x2f] = '\0';
    local_240[0x30] = '\0';
    local_240[0x31] = '\0';
    local_240[0x32] = '\0';
    local_240[0x33] = '\0';
    local_240[0x34] = '\0';
    local_240[0x35] = '\0';
    local_240[0x36] = '\0';
    local_240[0x37] = '\0';
    local_240[0x38] = '\0';
    local_240[0x39] = '\0';
    local_240[0x3a] = '\0';
    local_240[0x3b] = '\0';
    local_240[0x3c] = '\0';
    local_240[0x3d] = '\0';
    local_240[0x3e] = '\0';
    local_240[0x3f] = '\0';
    memset(pcVar12,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    pFVar16 = _stdout;
    if (param_1 == (uint *)0x0) {
      lVar15 = tpidr_el0;
      pcVar4 = (code *)PTR_006f5110;
      auVar17 = (*pcVar4)(&PTR_006f5110,"null");
      pcVar2 = (char *)(lVar15 + auVar17._0_8_);
      uVar7 = *auVar17._8_8_;
      uVar3 = *(undefined4 *)((long)auVar17._8_8_ + 1);
      *(undefined4 *)(lVar15 + auVar17._0_8_) = uVar7;
      *(undefined4 *)(pcVar2 + 1) = uVar3;
      fprintf(pFVar16,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack","a2dp_disconnect",pcVar2,"\n")
      ;
      *(undefined4 *)pcVar2 = uVar7;
      *(undefined4 *)(pcVar2 + 1) = uVar3;
    }
    else {
      lVar15 = tpidr_el0;
      pcVar4 = (code *)PTR_006f5110;
      lVar11 = (*pcVar4)(&PTR_006f5110);
      pcVar2 = (char *)(lVar15 + lVar11);
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
      fprintf(pFVar16,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack","a2dp_disconnect",pcVar2,"\n")
      ;
      snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
               (uint)(byte)param_1[1],*param_1);
    }
    pcVar4 = (code *)PTR_006f5110;
    lVar11 = (*pcVar4)(&PTR_006f5110);
    snprintf(pcVar12,0x200,"[%s]: [I][%s] : %s %s",local_240,"goc Stack","a2dp_disconnect",
             (char *)(lVar15 + lVar11));
    printf_file_limit_size(pcVar12);
    if (param_1 != (uint *)0x0) goto LAB_002f1eac;
LAB_002f20e8:
    cVar5 = DAT_007114f8;
    if (DAT_007114f8 != '\0') {
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        pcVar12 = local_240 + 0x40;
        local_240[0] = '\0';
        local_240[1] = '\0';
        local_240[2] = '\0';
        local_240[3] = '\0';
        local_240[4] = '\0';
        local_240[5] = '\0';
        local_240[6] = '\0';
        local_240[7] = '\0';
        local_240[8] = '\0';
        local_240[9] = '\0';
        local_240[10] = '\0';
        local_240[0xb] = '\0';
        local_240[0xc] = '\0';
        local_240[0xd] = '\0';
        local_240[0xe] = '\0';
        local_240[0xf] = '\0';
        local_240[0x10] = '\0';
        local_240[0x11] = '\0';
        local_240[0x12] = '\0';
        local_240[0x13] = '\0';
        local_240[0x14] = '\0';
        local_240[0x15] = '\0';
        local_240[0x16] = '\0';
        local_240[0x17] = '\0';
        local_240[0x18] = '\0';
        local_240[0x19] = '\0';
        local_240[0x1a] = '\0';
        local_240[0x1b] = '\0';
        local_240[0x1c] = '\0';
        local_240[0x1d] = '\0';
        local_240[0x1e] = '\0';
        local_240[0x1f] = '\0';
        local_240[0x20] = '\0';
        local_240[0x21] = '\0';
        local_240[0x22] = '\0';
        local_240[0x23] = '\0';
        local_240[0x24] = '\0';
        local_240[0x25] = '\0';
        local_240[0x26] = '\0';
        local_240[0x27] = '\0';
        local_240[0x28] = '\0';
        local_240[0x29] = '\0';
        local_240[0x2a] = '\0';
        local_240[0x2b] = '\0';
        local_240[0x2c] = '\0';
        local_240[0x2d] = '\0';
        local_240[0x2e] = '\0';
        local_240[0x2f] = '\0';
        local_240[0x30] = '\0';
        local_240[0x31] = '\0';
        local_240[0x32] = '\0';
        local_240[0x33] = '\0';
        local_240[0x34] = '\0';
        local_240[0x35] = '\0';
        local_240[0x36] = '\0';
        local_240[0x37] = '\0';
        local_240[0x38] = '\0';
        local_240[0x39] = '\0';
        local_240[0x3a] = '\0';
        local_240[0x3b] = '\0';
        local_240[0x3c] = '\0';
        local_240[0x3d] = '\0';
        local_240[0x3e] = '\0';
        local_240[0x3f] = '\0';
        memset(pcVar12,0,0x200);
        gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
        lVar1 = tpidr_el0;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        pcVar4 = (code *)PTR_006f5110;
        auVar17 = (*pcVar4)(&PTR_006f5110,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
        pcVar2 = (char *)(lVar1 + auVar17._0_8_);
        pFVar16 = (FILE *)**(undefined8 **)(auVar17._8_8_ + 0xf88);
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)DAT_007114f0._6_2_,(uint)DAT_007114f0._4_1_,
                 (uint)DAT_007114f0);
        fprintf(pFVar16,"[%s]: [I][%s] : %s %s cancel connection%s",local_240,"goc Stack",
                "a2dp_disconnect",pcVar2,"\n");
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)DAT_007114f0._6_2_,(uint)DAT_007114f0._4_1_,
                 (uint)DAT_007114f0);
        snprintf(pcVar12,0x200,"[%s]: [I][%s] : %s %s cancel connection",local_240,"goc Stack",
                 "a2dp_disconnect",pcVar2);
        printf_file_limit_size(pcVar12);
      }
      cVar6 = CsrBtBdAddrEq(&DAT_007114f0,&DAT_00711500);
      if (cVar6 == '\0') {
        puVar10 = (undefined2 *)CsrPmemAlloc(0xc);
        *(ulong *)(puVar10 + 2) =
             CONCAT26(DAT_007114f0._6_2_,
                      CONCAT15(DAT_007114f0._5_1_,CONCAT14(DAT_007114f0._4_1_,(uint)DAT_007114f0)));
        *puVar10 = 3;
        CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
        return cVar5;
      }
      goto LAB_002f2350;
    }
    uVar13 = (ulong)*(byte *)(lVar1 + 0x10);
    uVar14 = uVar13;
    if (*(char *)(lVar1 + uVar13 * 0xe0 + 0x31) == '\0') {
      cVar5 = ap_is_log_enable();
      if (cVar5 == '\0') {
        return '\0';
      }
      iVar8 = get_log_level();
      if (iVar8 < 1) {
        return '\0';
      }
      pcVar12 = local_240 + 0x40;
      local_240[0] = '\0';
      local_240[1] = '\0';
      local_240[2] = '\0';
      local_240[3] = '\0';
      local_240[4] = '\0';
      local_240[5] = '\0';
      local_240[6] = '\0';
      local_240[7] = '\0';
      local_240[8] = '\0';
      local_240[9] = '\0';
      local_240[10] = '\0';
      local_240[0xb] = '\0';
      local_240[0xc] = '\0';
      local_240[0xd] = '\0';
      local_240[0xe] = '\0';
      local_240[0xf] = '\0';
      local_240[0x10] = '\0';
      local_240[0x11] = '\0';
      local_240[0x12] = '\0';
      local_240[0x13] = '\0';
      local_240[0x14] = '\0';
      local_240[0x15] = '\0';
      local_240[0x16] = '\0';
      local_240[0x17] = '\0';
      local_240[0x18] = '\0';
      local_240[0x19] = '\0';
      local_240[0x1a] = '\0';
      local_240[0x1b] = '\0';
      local_240[0x1c] = '\0';
      local_240[0x1d] = '\0';
      local_240[0x1e] = '\0';
      local_240[0x1f] = '\0';
      local_240[0x20] = '\0';
      local_240[0x21] = '\0';
      local_240[0x22] = '\0';
      local_240[0x23] = '\0';
      local_240[0x24] = '\0';
      local_240[0x25] = '\0';
      local_240[0x26] = '\0';
      local_240[0x27] = '\0';
      local_240[0x28] = '\0';
      local_240[0x29] = '\0';
      local_240[0x2a] = '\0';
      local_240[0x2b] = '\0';
      local_240[0x2c] = '\0';
      local_240[0x2d] = '\0';
      local_240[0x2e] = '\0';
      local_240[0x2f] = '\0';
      local_240[0x30] = '\0';
      local_240[0x31] = '\0';
      local_240[0x32] = '\0';
      local_240[0x33] = '\0';
      local_240[0x34] = '\0';
      local_240[0x35] = '\0';
      local_240[0x36] = '\0';
      local_240[0x37] = '\0';
      local_240[0x38] = '\0';
      local_240[0x39] = '\0';
      local_240[0x3a] = '\0';
      local_240[0x3b] = '\0';
      local_240[0x3c] = '\0';
      local_240[0x3d] = '\0';
      local_240[0x3e] = '\0';
      local_240[0x3f] = '\0';
      memset(pcVar12,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : %s error not connected%s",local_240,"goc Stack",
              "a2dp_disconnect","\n");
      snprintf(pcVar12,0x200,"[%s]: [E][%s] : %s error not connected",local_240,"goc Stack",
               "a2dp_disconnect");
      printf_file_limit_size(pcVar12);
      return '\0';
    }
  }
  lVar15 = lVar1 + uVar13 * 0xe0;
  iVar8 = *(int *)(lVar15 + 0x100);
  if (iVar8 != 0) {
    CsrSchedTimerCancel(iVar8,0,0);
    *(undefined4 *)(lVar15 + 0x100) = 0;
  }
  uVar7 = CsrSchedTimerSet(4000000,a2dp_disconnect_check_handle,uVar14,0);
  lVar1 = lVar1 + uVar13 * 0xe0;
  *(undefined4 *)(lVar1 + 0x100) = uVar7;
  if (*(char *)(lVar1 + 0xfa) != '\x01') {
    *(undefined1 *)(lVar1 + 0xfa) = 1;
    puVar10 = (undefined2 *)CsrPmemAlloc(4);
    *puVar10 = 4;
    *(undefined1 *)(puVar10 + 1) = *(undefined1 *)(lVar1 + 0x30);
    CsrSchedMessagePut(CSR_BT_AV_IFACEQUEUE,0x11a,puVar10);
    avrcp_disconnect(param_1);
    return '\x01';
  }
LAB_002f2314:
  cVar5 = ap_is_log_enable();
  if ((cVar5 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) {
    return '\x01';
  }
  pcVar12 = local_240 + 0x40;
  local_240[0] = '\0';
  local_240[1] = '\0';
  local_240[2] = '\0';
  local_240[3] = '\0';
  local_240[4] = '\0';
  local_240[5] = '\0';
  local_240[6] = '\0';
  local_240[7] = '\0';
  local_240[8] = '\0';
  local_240[9] = '\0';
  local_240[10] = '\0';
  local_240[0xb] = '\0';
  local_240[0xc] = '\0';
  local_240[0xd] = '\0';
  local_240[0xe] = '\0';
  local_240[0xf] = '\0';
  local_240[0x10] = '\0';
  local_240[0x11] = '\0';
  local_240[0x12] = '\0';
  local_240[0x13] = '\0';
  local_240[0x14] = '\0';
  local_240[0x15] = '\0';
  local_240[0x16] = '\0';
  local_240[0x17] = '\0';
  local_240[0x18] = '\0';
  local_240[0x19] = '\0';
  local_240[0x1a] = '\0';
  local_240[0x1b] = '\0';
  local_240[0x1c] = '\0';
  local_240[0x1d] = '\0';
  local_240[0x1e] = '\0';
  local_240[0x1f] = '\0';
  local_240[0x20] = '\0';
  local_240[0x21] = '\0';
  local_240[0x22] = '\0';
  local_240[0x23] = '\0';
  local_240[0x24] = '\0';
  local_240[0x25] = '\0';
  local_240[0x26] = '\0';
  local_240[0x27] = '\0';
  local_240[0x28] = '\0';
  local_240[0x29] = '\0';
  local_240[0x2a] = '\0';
  local_240[0x2b] = '\0';
  local_240[0x2c] = '\0';
  local_240[0x2d] = '\0';
  local_240[0x2e] = '\0';
  local_240[0x2f] = '\0';
  local_240[0x30] = '\0';
  local_240[0x31] = '\0';
  local_240[0x32] = '\0';
  local_240[0x33] = '\0';
  local_240[0x34] = '\0';
  local_240[0x35] = '\0';
  local_240[0x36] = '\0';
  local_240[0x37] = '\0';
  local_240[0x38] = '\0';
  local_240[0x39] = '\0';
  local_240[0x3a] = '\0';
  local_240[0x3b] = '\0';
  local_240[0x3c] = '\0';
  local_240[0x3d] = '\0';
  local_240[0x3e] = '\0';
  local_240[0x3f] = '\0';
  memset(pcVar12,0,0x200);
  gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
  localtime_r(&tStack_288.tv_sec,&local_278);
  snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
           local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
           local_278.tm_sec,tStack_288.tv_usec / 1000);
  fprintf(_stderr,"[%s]: [E][%s] : a2dp is disconnecting%s",local_240,"goc Stack","\n");
  snprintf(pcVar12,0x200,"[%s]: [E][%s] : a2dp is disconnecting",local_240,"goc Stack");
  printf_file_limit_size(pcVar12);
  return '\x01';
}

