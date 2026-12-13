// 功能：处理 A2dpStartInd。
// rea decompile_all
// name: handleA2dpStartInd
// address: 0x2f8fa4
// body: available
// range: 0x2f8fa4-0x2f961f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5110 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleA2dpStartInd(long param_1)

{
  char *pcVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  code *pcVar5;
  byte bVar6;
  char cVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long extraout_x8;
  long extraout_x10;
  long extraout_x10_00;
  long extraout_x11;
  long extraout_x12;
  uint param5;
  long lVar11;
  long lVar12;
  FILE *pFVar13;
  undefined1 auVar14 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  lVar2 = Av2Instance;
  bVar6 = getIndexFromShandle(Av2Instance,**(undefined1 **)(param_1 + 8));
  param5 = (uint)bVar6;
  if (1 < bVar6) {
    cVar7 = ap_is_log_enable();
    if (cVar7 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 1) {
      return;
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s connection not found list:%d shandle:%d%s",local_240,
            "goc Stack","handleA2dpStartInd",(uint)*(byte *)(param_1 + 3),
            (uint)**(byte **)(param_1 + 8),"\n");
    snprintf(pcVar1,0x200,"[%s]: [E][%s] : %s connection not found list:%d shandle:%d",local_240,
             "goc Stack","handleA2dpStartInd",(uint)*(byte *)(param_1 + 3),
             (uint)**(byte **)(param_1 + 8));
    printf_file_limit_size(pcVar1);
    return;
  }
  cVar7 = ap_is_log_enable();
  if ((cVar7 == '\0') || (iVar8 = get_log_level(), iVar8 < 2)) {
    lVar12 = (long)(int)(uint)bVar6;
    lVar11 = lVar2 + (lVar12 + 0x40) * 8;
  }
  else {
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
    lVar12 = (long)(int)param5;
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    lVar11 = lVar2 + (lVar12 + 0x40) * 8;
    if (lVar11 == 0) {
      pcVar5 = (code *)PTR_006f5110;
      pFVar13 = _stdout;
      lVar9 = (*pcVar5)(&PTR_006f5110);
      lVar10 = tpidr_el0;
      pcVar3 = (char *)(lVar10 + lVar9);
      builtin_strncpy((char *)(lVar10 + lVar9),"null",4);
      builtin_strncpy(pcVar3 + 1,"ull",4);
      fprintf(pFVar13,"[%s]: [I][%s] : %s addr:%s list:%d%s",local_240,"goc Stack",
              "handleA2dpStartInd",pcVar3,(uint)*(byte *)(param_1 + 3),"\n");
      builtin_strncpy(pcVar3,"null",5);
    }
    else {
      lVar10 = lVar2 + (ulong)bVar6 * 8;
      uVar4 = tpidr_el0;
      pcVar5 = (code *)PTR_006f5110;
      pFVar13 = _stdout;
      lVar9 = (*pcVar5)("nown ScPrim%s",&PTR_006f5110);
      pcVar3 = (char *)(extraout_x10 + lVar9);
      snprintf(pcVar3,0x14,(char *)(extraout_x8 + 0x620),(ulong)*(ushort *)(lVar10 + 0x206),
               (ulong)*(byte *)(lVar10 + 0x204),(ulong)*(uint *)(lVar10 + 0x200));
      fprintf(pFVar13,"[%s]: [I][%s] : %s addr:%s list:%d%s",local_240,"goc Stack",
              "handleA2dpStartInd",pcVar3,(uint)*(byte *)(param_1 + 3),"\n");
      snprintf(pcVar3,0x14,(char *)(extraout_x8 + 0x620),(ulong)*(ushort *)(lVar10 + 0x206),
               (ulong)*(byte *)(lVar10 + 0x204),(ulong)*(uint *)(lVar10 + 0x200));
    }
    pcVar5 = (code *)PTR_006f5110;
    lVar10 = (*pcVar5)(&PTR_006f5110);
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s addr:%s list:%d",local_240,
             (char *)(extraout_x11 + 1000),(char *)(extraout_x12 + 0x558),
             (char *)(extraout_x10_00 + lVar10),(uint)*(byte *)(param_1 + 3));
    printf_file_limit_size(pcVar1);
  }
  *(byte *)(lVar2 + 0x10) = bVar6;
  ap_send_a2dp_streaming(lVar11,1);
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
    lVar2 = lVar2 + lVar12 * 8;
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    lVar12 = tpidr_el0;
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    pcVar5 = (code *)PTR_006f5110;
    auVar14 = (*pcVar5)(&PTR_006f5110,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
    pcVar3 = (char *)(lVar12 + auVar14._0_8_);
    pFVar13 = (FILE *)**(undefined8 **)(auVar14._8_8_ + 0xf88);
    snprintf(pcVar3,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar2 + 0x206),
             (uint)*(byte *)(lVar2 + 0x204),*(uint *)(lVar2 + 0x200));
    fprintf(pFVar13,"[%s]: [I][%s] : %s connection:%d addr:%s shandle:0x%X%s",local_240,"goc Stack",
            "handleA2dpStartInd",param5,pcVar3,(uint)**(byte **)(param_1 + 8),"\n");
    snprintf(pcVar3,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar2 + 0x206),
             (uint)*(byte *)(lVar2 + 0x204),*(uint *)(lVar2 + 0x200));
    snprintf(pcVar1,0x200,"[%s]: [I][%s] : %s connection:%d addr:%s shandle:0x%X",local_240,
             "goc Stack","handleA2dpStartInd",param5,pcVar3,(uint)**(byte **)(param_1 + 8));
    printf_file_limit_size(pcVar1);
  }
  iVar8 = ap_get_module();
  if (iVar8 < 0x8417) {
    if ((iVar8 < 0x8414) && (2 < iVar8 - 0x8410U)) goto LAB_002f91f0;
  }
  else if (iVar8 < 0x8c04) {
    if ((iVar8 < 0x8c01) && (iVar8 != 0x8418)) goto LAB_002f91f0;
  }
  else if (iVar8 != 0x8d01) goto LAB_002f91f0;
  Bcm_Send_HCI_High_priority_Connection(1,lVar11);
LAB_002f91f0:
  start_get_play_status();
  play_key_time = get_time_ms();
  return;
}

