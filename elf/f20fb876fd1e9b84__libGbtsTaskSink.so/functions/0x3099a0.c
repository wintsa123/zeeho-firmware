// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: hfp_disconnect
// address: 0x3099a0
// body: available
// range: 0x3099a0-0x30a2db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5120 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 hfp_disconnect(uint *param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  FILE *pFVar14;
  undefined1 auVar15 [16];
  timeval tStack_2b0;
  long local_2a0 [3];
  undefined1 *local_288;
  long *local_280;
  tm local_278;
  char local_240 [576];
  
  local_280 = local_2a0;
  local_288 = &LAB_003065e8;
  local_2a0[1] = 0x580000b258000091;
  local_2a0[2] = 0xd61f0220;
  thunk_FUN_005a3304(local_2a0 + 1,&local_278);
  local_2a0[0] = hfAppInstData;
  if (hfAppInstData == 0) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
      pcVar1 = local_240 + 0x40;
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
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2b0.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_2b0.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : hf stack not start%s",local_240,"goc Stack","\n");
      snprintf(pcVar1,0x200,"[%s]: [E][%s] : hf stack not start",local_240,"goc Stack");
      printf_file_limit_size(pcVar1);
    }
LAB_00309e88:
    ap_send_hf_disconnected(param_1);
    uVar10 = 0;
  }
  else {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
      pcVar1 = local_240 + 0x40;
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
      memset(pcVar1,0,0x200);
      gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2b0.tv_sec,&local_278);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
               local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
               local_278.tm_sec,tStack_2b0.tv_usec / 1000);
      pFVar14 = _stdout;
      if (param_1 == (uint *)0x0) {
        lVar13 = tpidr_el0;
        pcVar4 = (code *)PTR_006f5120;
        auVar15 = (*pcVar4)(&PTR_006f5120,"null");
        pcVar2 = (char *)(lVar13 + auVar15._0_8_);
        uVar6 = *auVar15._8_8_;
        uVar3 = *(undefined4 *)((long)auVar15._8_8_ + 1);
        *(undefined4 *)(lVar13 + auVar15._0_8_) = uVar6;
        *(undefined4 *)(pcVar2 + 1) = uVar3;
        fprintf(pFVar14,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack","hfp_disconnect",pcVar2,"\n"
               );
        *(undefined4 *)pcVar2 = uVar6;
        *(undefined4 *)(pcVar2 + 1) = uVar3;
      }
      else {
        lVar13 = tpidr_el0;
        pcVar4 = (code *)PTR_006f5120;
        lVar11 = (*pcVar4)(&PTR_006f5120);
        pcVar2 = (char *)(lVar13 + lVar11);
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        fprintf(pFVar14,"[%s]: [I][%s] : %s %s%s",local_240,"goc Stack","hfp_disconnect",pcVar2,"\n"
               );
        snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
      }
      pcVar4 = (code *)PTR_006f5120;
      lVar11 = (*pcVar4)(&PTR_006f5120);
      snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s %s",local_240,"goc Stack","hfp_disconnect",
               (char *)(lVar13 + lVar11));
      printf_file_limit_size(pcVar1);
    }
    if (DAT_00721d64 != 0) {
      CsrSchedTimerCancel(DAT_00721d64,0,0);
      DAT_00721d64 = 0;
    }
    if (*(char *)(local_2a0[0] + 0xc52) == '\0') {
      if (param_1 != (uint *)0x0) goto LAB_00309a3c;
      uVar12 = (ulong)*(byte *)(local_2a0[0] + 0x77a);
      uVar8 = uVar12;
      if (*(char *)(local_2a0[0] + uVar12 * 0x3b8 + 0x28) == '\0') {
        cVar5 = ap_is_log_enable();
        if ((cVar5 == '\0') || (iVar7 = get_log_level(), iVar7 < 1)) {
          return 0;
        }
        pcVar1 = local_240 + 0x40;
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
        memset(pcVar1,0,0x200);
        gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_2b0.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_2b0.tv_usec / 1000);
        fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",local_240,"goc Stack",
                "hfp_disconnect","\n");
        snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s no connection found",local_240,"goc Stack",
                 "hfp_disconnect");
        printf_file_limit_size(pcVar1);
        return 0;
      }
    }
    else {
      if ((param_1 == (uint *)0x0) || (cVar5 = CsrBtBdAddrEq(param_1,&DAT_00721d68), cVar5 != '\0'))
      {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          pcVar1 = local_240 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2b0.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_2b0.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s cancel pending connection%s",local_240,"goc Stack",
                  "hfp_disconnect","\n");
          snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s cancel pending connection",local_240,"goc Stack"
                   ,"hfp_disconnect");
          printf_file_limit_size(pcVar1);
        }
        *(undefined1 *)(local_2a0[0] + 0xc52) = 0;
        puVar9 = (undefined2 *)CsrPmemAlloc(0xc);
        *(undefined8 *)(puVar9 + 2) = DAT_00721d68;
        *puVar9 = 5;
        CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar9);
        return 1;
      }
LAB_00309a3c:
      uVar8 = hfp_get_connection(param_1);
      if ((byte)uVar8 == 0xff) {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 0 < iVar7)) {
          pcVar1 = local_240 + 0x40;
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
          memset(pcVar1,0,0x200);
          gettimeofday(&tStack_2b0,(__timezone_ptr_t)0x0);
          lVar13 = tpidr_el0;
          localtime_r(&tStack_2b0.tv_sec,&local_278);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                   local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                   local_278.tm_sec,tStack_2b0.tv_usec / 1000);
          pcVar4 = (code *)PTR_006f5120;
          auVar15 = (*pcVar4)(&PTR_006f5120,&PTR_AvrcpImgCliObexUtilCallback_006ec000);
          pcVar2 = (char *)(lVar13 + auVar15._0_8_);
          pFVar14 = (FILE *)**(undefined8 **)(auVar15._8_8_ + 0x790);
          snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                   (uint)(byte)param_1[1],*param_1);
          fprintf(pFVar14,"[%s]: [E][%s] : %s %s not connected%s",local_240,"goc Stack",
                  "hfp_disconnect",pcVar2,"\n");
          snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                   (uint)(byte)param_1[1],*param_1);
          snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s %s not connected",local_240,"goc Stack",
                   "hfp_disconnect",pcVar2);
          printf_file_limit_size(pcVar1);
        }
        goto LAB_00309e88;
      }
      uVar12 = (ulong)(int)(uint)(byte)uVar8;
      uVar8 = uVar8 & 0xff;
    }
    lVar13 = local_2a0[0] + uVar12 * 0x3b8;
    if (*(int *)(lVar13 + 0x25c) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar13 + 0x25c),0,0);
      *(undefined4 *)(local_2a0[0] + uVar12 * 0x3b8 + 0x25c) = 0;
    }
    uVar6 = CsrSchedTimerSet(50000000,local_2a0 + 1,uVar8,0);
    *(undefined4 *)(local_2a0[0] + uVar12 * 0x3b8 + 0x25c) = uVar6;
    puVar9 = (undefined2 *)CsrPmemAlloc(8);
    *puVar9 = 6;
    *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(local_2a0[0] + uVar12 * 0x3b8 + 0x30);
    CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar9);
    uVar10 = 1;
  }
  return uVar10;
}

