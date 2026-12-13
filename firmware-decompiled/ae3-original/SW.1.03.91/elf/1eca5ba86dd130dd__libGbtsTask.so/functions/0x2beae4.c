// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: avrcp_get_folder_items_offset
// address: 0x2beae4
// body: available
// range: 0x2beae4-0x2bf187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6ef9c0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 avrcp_get_folder_items_offset(uint *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  long lVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  undefined2 *puVar9;
  undefined8 uVar10;
  long lVar11;
  char *pcVar12;
  FILE *pFVar13;
  long extraout_x8;
  ulong uVar14;
  uint param7;
  long lVar15;
  undefined1 auVar16 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar5 = avrcpInstData;
  param_2 = param_2 & 0xffff;
  param7 = param_3 & 0xffff;
  if (avrcpInstData == 0) {
    cVar6 = ap_is_log_enable();
    if (cVar6 == '\0') {
      return 0;
    }
    iVar8 = get_log_level();
    if (iVar8 < 1) {
      return 0;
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
    fprintf(_stderr,"[%s]: [E][%s] : %s avrcp stack not start%s",local_240,"goc Stack",
            "avrcp_get_folder_items_offset","\n");
    pcVar12 = "[%s]: [E][%s] : %s avrcp stack not start";
LAB_002bf0e0:
    snprintf(local_240 + 0x40,0x200,pcVar12,local_240,"goc Stack","avrcp_get_folder_items_offset");
    printf_file_limit_size(local_240 + 0x40);
    uVar10 = 0;
  }
  else {
    cVar6 = ap_is_log_enable();
    if ((cVar6 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
      if (param_1 != (uint *)0x0) goto LAB_002beb34;
LAB_002bed88:
      uVar14 = (ulong)*(byte *)(lVar5 + 0xc);
      if (*(char *)(lVar5 + uVar14 * 0x310 + 0x21) != '\x02') {
        cVar6 = ap_is_log_enable();
        if (cVar6 == '\0') {
          return 0;
        }
        iVar8 = get_log_level();
        if (iVar8 < 1) {
          return 0;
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
        fprintf(_stderr,"[%s]: [E][%s] : %s no connection found%s",local_240,"goc Stack",
                "avrcp_get_folder_items_offset","\n");
        pcVar12 = "[%s]: [E][%s] : %s no connection found";
        goto LAB_002bf0e0;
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
      if (param_1 == (uint *)0x0) {
        lVar15 = tpidr_el0;
        pcVar4 = (code *)PTR_006ef9c0;
        pFVar13 = _stdout;
        auVar16 = (*pcVar4)(&PTR_006ef9c0,"null");
        pcVar1 = (char *)(lVar15 + auVar16._0_8_);
        uVar2 = *auVar16._8_8_;
        *(undefined4 *)(lVar15 + auVar16._0_8_) = uVar2;
        uVar3 = *(undefined4 *)((long)auVar16._8_8_ + 1);
        *(undefined4 *)(pcVar1 + 1) = uVar3;
        fprintf(pFVar13,"[%s]: [I][%s] : %s %s start:%d end:%d%s",local_240,"goc Stack",
                "avrcp_get_folder_items_offset",pcVar1,param_2,param7,"\n");
        *(undefined4 *)pcVar1 = uVar2;
        *(undefined4 *)(pcVar1 + 1) = uVar3;
      }
      else {
        lVar15 = tpidr_el0;
        pcVar4 = (code *)PTR_006ef9c0;
        pFVar13 = _stdout;
        lVar11 = (*pcVar4)(&PTR_006ef9c0);
        pcVar1 = (char *)(lVar15 + lVar11);
        snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
        fprintf(pFVar13,"[%s]: [I][%s] : %s %s start:%d end:%d%s",local_240,"goc Stack",
                "avrcp_get_folder_items_offset",pcVar1,param_2,param7,"\n");
        snprintf(pcVar1,0x14,"%04X%02X%06X",(uint)*(ushort *)((long)param_1 + 6),
                 (uint)(byte)param_1[1],*param_1);
      }
      pcVar4 = (code *)PTR_006ef9c0;
      lVar11 = (*pcVar4)(0x59e000,&PTR_006ef9c0);
      snprintf(pcVar12,0x200,"[%s]: [I][%s] : %s %s start:%d end:%d",local_240,
               (char *)(extraout_x8 + 0xee8),"avrcp_get_folder_items_offset",
               (char *)(lVar15 + lVar11),param_2,param_3 & 0xffff);
      printf_file_limit_size(pcVar12);
      if (param_1 == (uint *)0x0) goto LAB_002bed88;
LAB_002beb34:
      bVar7 = avrcp_get_connection(param_1);
      uVar14 = (ulong)bVar7;
      if (bVar7 == 0xff) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 == '\0') || (iVar8 = get_log_level(), iVar8 < 1)) {
          return 0;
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
        fprintf(_stderr,"[%s]: [E][%s] : %s connection not found%s",local_240,"goc Stack",
                "avrcp_get_folder_items_offset","\n");
        pcVar12 = "[%s]: [E][%s] : %s connection not found";
        goto LAB_002bf0e0;
      }
      *(byte *)(lVar5 + 0xc) = bVar7;
    }
    puVar9 = (undefined2 *)CsrPmemAlloc(0x14);
    *puVar9 = 0x20e;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(lVar5 + uVar14 * 0x310 + 0x20);
    puVar9[1] = *(undefined2 *)(lVar5 + 0xe);
    *(undefined1 *)((long)puVar9 + 5) = 1;
    *(uint *)(puVar9 + 4) = param_2;
    *(uint *)(puVar9 + 6) = param7;
    *(undefined4 *)(puVar9 + 8) = 0xff;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar9);
    uVar10 = 1;
  }
  return uVar10;
}

