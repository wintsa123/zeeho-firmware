// 功能：处理 CievInd。
// rea decompile_all
// name: handleCievInd
// address: 0x315aa0
// body: available
// range: 0x315aa0-0x317537 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efa00 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleCievInd(long param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined2 *puVar11;
  byte bVar12;
  char *pcVar13;
  char *pcVar14;
  char *param7;
  FILE *param0;
  long lVar15;
  long lVar16;
  long lVar17;
  uint uVar18;
  undefined8 uVar19;
  long lVar20;
  char *pcVar21;
  undefined1 auVar22 [16];
  timeval tStack_2c8;
  tm local_2b8;
  tm local_280;
  undefined8 uStack_248;
  char local_240 [64];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  
  lVar10 = hfAppInstData;
  bVar4 = HfFindConIdxFromconId(hfAppInstData,*(undefined4 *)(param_1 + 4));
  if (bVar4 == 0xff) {
    cVar5 = ap_is_log_enable();
    if (cVar5 == '\0') {
      return;
    }
    iVar8 = get_log_level();
    if (iVar8 < 1) {
      return;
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
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2b8,&local_280);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
    fprintf(_stderr,"[%s]: [E][%s] : %s unknown connection %s=%d%s",local_240,"goc Stack",
            "handleCievInd",*(char **)(param_1 + 0x10),(uint)*(byte *)(param_1 + 9),"\n");
    snprintf((char *)&local_200,0x200,"[%s]: [E][%s] : %s unknown connection %s=%d",local_240,
             "goc Stack","handleCievInd",*(char **)(param_1 + 0x10),(uint)*(byte *)(param_1 + 9));
    printf_file_limit_size(&local_200);
    return;
  }
  uVar18 = (uint)bVar4;
  lVar17 = hfAppInstData;
  if (*(char *)(param_1 + 0x18) == '\x01') {
    lVar15 = hfAppInstData + (long)(int)uVar18 * 0x3b8;
    if (*(int *)(lVar15 + 600) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar15 + 600),0,0);
      lVar17 = hfAppInstData;
      *(undefined4 *)(hfAppInstData + (long)(int)uVar18 * 0x3b8 + 600) = 0;
    }
  }
  lVar15 = (long)(int)uVar18;
  cVar5 = ap_is_log_enable();
  if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
    memset(&local_200,0,0x200);
    gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_2b8,&local_280);
    pcVar21 = local_240;
    snprintf(pcVar21,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
             local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
             local_280.tm_sec,CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
    if (hfAppInstData + lVar15 * 0x3b8 == -0xc) {
      lVar9 = tpidr_el0;
      pcVar3 = (code *)PTR_006efa00;
      auVar22 = (*pcVar3)(&PTR_006efa00,"null");
      *(undefined4 *)(lVar9 + auVar22._0_8_) = *auVar22._8_8_;
      *(undefined4 *)(lVar9 + auVar22._0_8_ + 1) = *(undefined4 *)((long)auVar22._8_8_ + 1);
    }
    else {
      lVar9 = tpidr_el0;
      pcVar13 = "%04X%02X%06X";
      pcVar3 = (code *)PTR_006efa00;
      auVar22 = (*pcVar3)(&PTR_006efa00,hfAppInstData + (long)(int)uVar18 * 0x3b8);
      lVar16 = auVar22._8_8_;
      snprintf((char *)(lVar9 + auVar22._0_8_),0x14,pcVar13,(ulong)*(ushort *)(lVar16 + 0x12),
               (ulong)*(byte *)(lVar16 + 0x10),(ulong)*(uint *)(lVar16 + 0xc));
    }
    pcVar14 = "DE_HIDH_NOT_READY";
    pcVar3 = (code *)PTR_006efa00;
    lVar16 = (*pcVar3)(&PTR_006efa00);
    pcVar13 = (char *)(lVar9 + lVar16);
    fprintf(param0,"[%s]: [I][%s] : %s addr:%s %s=%d%s",pcVar21,"goc Stack","handleCievInd",pcVar13,
            *(char **)(param_1 + 0x10),(uint)*(byte *)(param_1 + 9),pcVar14 + 0x798);
    if (hfAppInstData + lVar15 * 0x3b8 == -0xc) {
      builtin_strncpy(pcVar13,"null",5);
    }
    else {
      lVar16 = hfAppInstData + (long)(int)uVar18 * 0x3b8;
      snprintf(pcVar13,0x14,"%04X%02X%06X",(uint)*(ushort *)(lVar16 + 0x12),
               (uint)*(byte *)(lVar16 + 0x10),*(uint *)(lVar16 + 0xc));
    }
    param7 = *(char **)(param_1 + 0x10);
    pcVar14 = "_this";
    pcVar13 = "goc Stack";
    pcVar3 = (code *)PTR_006efa00;
    lVar16 = (*pcVar3)(&PTR_006efa00);
    snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : %s addr:%s %s=%d",pcVar21,pcVar13,
             pcVar14 + 0x308,(char *)(lVar9 + lVar16),param7,(uint)*(byte *)(param_1 + 9));
    printf_file_limit_size(&local_200);
  }
  print_call_info(lVar17 + lVar15 * 0x3b8 + 8);
  lVar16 = lVar15 * 0x3b8;
  lVar9 = lVar17 + lVar16;
  iVar8 = *(int *)(lVar9 + 0x11c);
  iVar1 = *(int *)(lVar9 + 300);
  iVar2 = *(int *)(lVar9 + 0x124);
  if (*(char *)(param_1 + 0x18) != '\0') {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar6 = get_log_level(), 1 < iVar6)) {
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
      memset(&local_200,0,0x200);
      gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_2b8,&local_280);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
               local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
               local_280.tm_sec,CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : ciev from cind%s",local_240,"goc Stack","\n");
      snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : ciev from cind",local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    pcVar21 = *(char **)(param_1 + 0x10);
    iVar6 = strcmp(pcVar21,"call");
    if (iVar6 == 0) {
      if (*(char *)(param_1 + 9) != '\0') {
        return;
      }
      lVar10 = hfAppInstData + lVar15 * 0x3b8;
      if (*(int *)(lVar10 + 0x11c) != 1) {
        return;
      }
      if (iVar1 != 0 || iVar2 != 0) {
        return;
      }
      iVar8 = *(int *)(hfAppInstData + 0xc5c);
      *(undefined4 *)(lVar10 + 0x11c) = 0;
      if (iVar8 != 0) {
        CsrSchedTimerCancel(iVar8,0,0);
        *(undefined4 *)(hfAppInstData + 0xc5c) = 0;
      }
      lVar17 = lVar17 + lVar15 * 0x3b8;
      *(undefined1 *)(lVar17 + 0x268) = 0;
      *(undefined1 *)(lVar17 + 0x270) = 3;
      ap_send_hangup(lVar17 + 0xc,"",0);
      if (*(int *)(lVar17 + 0x264) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(lVar17 + 0x264),0,0);
        *(undefined4 *)(lVar17 + 0x264) = 0;
      }
      gbts_ring_stop();
      clear_all_number(bVar4);
      return;
    }
    iVar6 = strcmp(pcVar21,"callsetup");
    if (iVar6 != 0) {
      return;
    }
    if (*(char *)(param_1 + 9) != '\0') {
      return;
    }
    if (iVar8 == 1) {
      return;
    }
    if (2 < iVar2 - 1U) {
      return;
    }
    lVar10 = lVar17 + lVar15 * 0x3b8;
    if (*(int *)(lVar10 + 0x264) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar10 + 0x264),0,0);
      *(undefined4 *)(lVar10 + 0x264) = 0;
    }
    gbts_ring_stop();
    if (iVar1 != 0) {
      return;
    }
    local_200 = 0;
    uStack_1f8 = 0;
    lVar9 = lVar15 * 0x3b8;
    local_1f0 = 0;
    uStack_1e8 = 0;
    lVar10 = lVar17 + lVar9 + 0x160;
    local_1e0 = 0;
    uStack_1d8 = 0;
    local_1d0 = 0;
    uStack_1c8 = 0;
    *(uint *)(lVar17 + lVar9 + 0x124) = (uint)*(byte *)(param_1 + 9);
    if (*(char *)(lVar10 + 0x17) == '\0') {
      lVar10 = lVar17 + lVar9 + 0x1b0;
      if (*(char *)(lVar10 + 0xb) == '\0') {
        lVar10 = lVar17 + lVar9 + 0x1f0;
        if (*(char *)(lVar10 + 0xf) == '\0') {
          uVar19 = 0;
        }
        else {
          uVar19 = 3;
          strncpy((char *)&local_200,(char *)(lVar10 + 0xf),0x3f);
        }
      }
      else {
        uVar19 = 2;
        strncpy((char *)&local_200,(char *)(lVar10 + 0xb),0x3f);
      }
    }
    else {
      uVar19 = 1;
      strncpy((char *)&local_200,(char *)(lVar10 + 0x17),0x3f);
    }
    *(undefined1 *)(lVar17 + lVar15 * 0x3b8 + 0x268) = 0;
    if (*(int *)(hfAppInstData + 0xc5c) != 0) {
      CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xc5c),0,0);
      *(undefined4 *)(hfAppInstData + 0xc5c) = 0;
    }
    lVar17 = lVar17 + lVar15 * 0x3b8;
    *(undefined1 *)(lVar17 + 0x270) = 3;
    ap_send_hangup(lVar17 + 0xc,&local_200,uVar19);
    clear_all_number(bVar4);
    return;
  }
  pcVar21 = *(char **)(param_1 + 0x10);
  iVar6 = strcmp(pcVar21,"call");
  if (iVar6 != 0) {
    iVar6 = strcmp(pcVar21,"callsetup");
    lVar20 = hfAppInstData;
    if (iVar6 == 0) {
      *(uint *)(hfAppInstData + lVar16 + 0x124) = (uint)*(byte *)(param_1 + 9);
      cVar5 = *(char *)(param_1 + 9);
      if (cVar5 == '\0') {
        if (iVar8 != 1) {
          if (iVar2 - 1U < 3) {
            if (*(int *)(lVar9 + 600) != 0) {
              CsrSchedTimerCancel(*(undefined4 *)(lVar9 + 600),0,0);
              *(undefined4 *)(lVar9 + 600) = 0;
            }
            lVar10 = lVar17 + lVar15 * 0x3b8;
            if (*(int *)(lVar10 + 0x264) != 0) {
              CsrSchedTimerCancel(*(undefined4 *)(lVar10 + 0x264),0,0);
              *(undefined4 *)(lVar10 + 0x264) = 0;
            }
            gbts_ring_stop();
            if (iVar1 == 0) {
              local_200 = 0;
              uStack_1f8 = 0;
              lVar9 = lVar15 * 0x3b8;
              local_1f0 = 0;
              uStack_1e8 = 0;
              lVar10 = lVar17 + lVar9 + 0x160;
              local_1e0 = 0;
              uStack_1d8 = 0;
              local_1d0 = 0;
              uStack_1c8 = 0;
              if (*(char *)(lVar10 + 0x17) == '\0') {
                lVar10 = lVar17 + lVar9 + 0x1b0;
                if (*(char *)(lVar10 + 0xb) == '\0') {
                  lVar10 = lVar17 + lVar9 + 0x1f0;
                  if (*(char *)(lVar10 + 0xf) == '\0') {
                    uVar19 = 0;
                  }
                  else {
                    uVar19 = 3;
                    strncpy((char *)&local_200,(char *)(lVar10 + 0xf),0x3f);
                  }
                }
                else {
                  uVar19 = 2;
                  strncpy((char *)&local_200,(char *)(lVar10 + 0xb),0x3f);
                }
              }
              else {
                uVar19 = 1;
                strncpy((char *)&local_200,(char *)(lVar10 + 0x17),0x3f);
              }
              *(undefined1 *)(lVar17 + lVar15 * 0x3b8 + 0x268) = 0;
              if (*(int *)(hfAppInstData + 0xc5c) != 0) {
                CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xc5c),0,0);
                *(undefined4 *)(hfAppInstData + 0xc5c) = 0;
              }
              lVar17 = lVar17 + lVar15 * 0x3b8;
              *(undefined1 *)(lVar17 + 0x270) = 3;
              ap_send_hangup(lVar17 + 0xc,&local_200,uVar19);
              clear_all_number(bVar4);
              lVar20 = hfAppInstData;
            }
            else {
              hfp_send_clcc(0x32,bVar4);
              lVar20 = hfAppInstData;
            }
          }
          goto LAB_00315dbc;
        }
        if (*(uint *)(lVar9 + 0x128) <= *(uint *)(lVar9 + 0x120)) goto LAB_00315dbc;
LAB_00316a98:
        hfp_send_clcc(500,bVar4);
        lVar20 = hfAppInstData;
      }
      else {
        if (cVar5 == '\x01') {
          if (*(char *)(lVar10 + lVar16 + 0x268) == '\0') {
            *(undefined1 *)(lVar10 + lVar16 + 0x268) = 2;
          }
          if (iVar8 == 1) {
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
              memset(&local_200,0,0x200);
              gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2b8,&local_280);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                       local_280.tm_hour,local_280.tm_min,local_280.tm_sec,
                       CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : second incoming%s",local_240,"goc Stack","\n");
              snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : second incoming",local_240,
                       "goc Stack");
              printf_file_limit_size(&local_200);
            }
            cVar5 = ap_is_three_call_open();
            if (cVar5 == '\0') {
              cVar5 = ap_is_log_enable();
              if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
                memset(&local_200,0,0x200);
                gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2b8,&local_280);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                         local_280.tm_hour,local_280.tm_min,local_280.tm_sec,
                         CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : second incoming return%s",local_240,"goc Stack",
                        "\n");
                snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : second incoming return",local_240
                         ,"goc Stack");
                printf_file_limit_size(&local_200);
              }
              puVar11 = (undefined2 *)CsrPmemAlloc(0xc);
              *(undefined1 *)(puVar11 + 4) = 0;
              *puVar11 = 0x1b;
              *(undefined1 *)((long)puVar11 + 9) = 0;
              *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(lVar17 + lVar15 * 0x3b8 + 0x30);
              CsrSchedMessagePut(CSR_BT_HF_IFACEQUEUE,0x10e,puVar11);
              return;
            }
          }
          else {
            cVar5 = ap_is_log_enable();
            if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
              memset(&local_200,0,0x200);
              gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
              localtime_r((time_t *)&local_2b8,&local_280);
              snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                       local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                       local_280.tm_hour,local_280.tm_min,local_280.tm_sec,
                       CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
              fprintf(_stdout,"[%s]: [I][%s] : first incoming%s",local_240,"goc Stack","\n");
              snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : first incoming",local_240,
                       "goc Stack");
              printf_file_limit_size(&local_200);
            }
            cVar5 = hfp_get_active_call();
            if (cVar5 == -1) {
              hfp_auto_answer(bVar4);
            }
            else {
              cVar5 = ap_is_log_enable();
              if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
                memset(&local_200,0,0x200);
                gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
                localtime_r((time_t *)&local_2b8,&local_280);
                snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                         local_280.tm_year + 0x76c,local_280.tm_mon + 1,local_280.tm_mday,
                         local_280.tm_hour,local_280.tm_min,local_280.tm_sec,
                         CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
                fprintf(_stdout,"[%s]: [I][%s] : other call active,not auto anser%s",local_240,
                        "goc Stack","\n");
                snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : other call active,not auto anser"
                         ,local_240,"goc Stack");
                printf_file_limit_size(&local_200);
              }
            }
          }
        }
        else if (cVar5 == '\x02') {
          if (*(char *)(lVar10 + lVar16 + 0x268) == '\0') {
            *(undefined1 *)(lVar10 + lVar16 + 0x268) = 2;
          }
        }
        else {
          if ((cVar5 != '\x03') || (iVar2 == 2)) goto LAB_00315dbc;
          if (iVar8 == 1) goto LAB_00316a98;
          if (*(char *)(lVar10 + lVar16 + 0x268) == '\0') {
            *(undefined1 *)(lVar10 + lVar15 * 0x3b8 + 0x268) = 2;
          }
        }
        hfp_send_clcc(500,bVar4);
        lVar20 = hfAppInstData;
      }
LAB_00315dbc:
      uVar7 = CsrTimeGet(0);
      *(undefined4 *)(lVar20 + lVar15 * 0x3b8 + 0x128) = uVar7;
      return;
    }
    iVar8 = strcmp(pcVar21,"callheld");
    lVar10 = hfAppInstData;
    if (iVar8 != 0) {
      iVar8 = strcmp(pcVar21,"battchg");
      if (iVar8 == 0) {
        *(undefined1 *)(hfAppInstData + lVar16 + 0x134) = *(undefined1 *)(param_1 + 9);
        ap_send_signal_battery_val(lVar9 + 0xc);
        if (ap_send_single_signal_battery_roam_value == (code *)0x0) {
          return;
        }
        (*ap_send_single_signal_battery_roam_value)(lVar9 + 0xc,2,*(undefined1 *)(param_1 + 9));
        return;
      }
      iVar8 = strcmp(pcVar21,"signal");
      if (iVar8 == 0) {
        *(undefined1 *)(hfAppInstData + lVar16 + 0x135) = *(undefined1 *)(param_1 + 9);
        ap_send_signal_battery_val(lVar9 + 0xc);
        if (ap_send_single_signal_battery_roam_value == (code *)0x0) {
          return;
        }
        (*ap_send_single_signal_battery_roam_value)(lVar9 + 0xc,1,*(undefined1 *)(param_1 + 9));
        return;
      }
      iVar8 = strcmp(pcVar21,"roam");
      if (iVar8 == 0) {
        *(undefined1 *)(hfAppInstData + lVar16 + 0x136) = *(undefined1 *)(param_1 + 9);
        ap_send_signal_battery_val(lVar9 + 0xc);
        if (ap_send_single_signal_battery_roam_value == (code *)0x0) {
          return;
        }
        (*ap_send_single_signal_battery_roam_value)(lVar9 + 0xc,3,*(undefined1 *)(param_1 + 9));
        return;
      }
      iVar8 = strcmp(pcVar21,"service");
      if (iVar8 != 0) {
        return;
      }
      if (ap_send_single_signal_battery_roam_value == (code *)0x0) {
        return;
      }
      (*ap_send_single_signal_battery_roam_value)(lVar9 + 0xc,4,*(undefined1 *)(param_1 + 9));
      return;
    }
    *(uint *)(hfAppInstData + lVar16 + 300) = (uint)*(byte *)(param_1 + 9);
    cVar5 = *(char *)(param_1 + 9);
    if (cVar5 == '\0') {
      if (DAT_0070c4ac != 0) {
        CsrSchedTimerCancel(DAT_0070c4ac,0,0);
        DAT_0070c4ac = 0;
      }
      if ((*(char *)(lVar17 + lVar15 * 0x3b8 + 0x137) != '\0') && (iVar1 != 0)) goto LAB_0031628c;
    }
    else if (cVar5 == '\x01') {
      if (DAT_0070c4ac != 0) {
        CsrSchedTimerCancel(DAT_0070c4ac,0,0);
        DAT_0070c4ac = 0;
      }
      if (*(char *)(lVar17 + lVar15 * 0x3b8 + 0x137) != '\0') {
        hfp_send_clcc(0x32,bVar4);
        lVar10 = hfAppInstData;
        goto LAB_00316838;
      }
    }
    else {
      if ((cVar5 != '\x02') || (*(char *)(lVar17 + lVar16 + 0x137) == '\0')) goto LAB_00316838;
      if (DAT_0070c4ac != 0) {
        CsrSchedTimerCancel(DAT_0070c4ac,0,0);
        DAT_0070c4ac = 0;
      }
      DAT_0070c4a8 = bVar4;
      DAT_0070c4ac = CsrSchedTimerSet(1000000,&LAB_0030be4c,0,0);
LAB_0031628c:
      hfp_send_clcc(500,bVar4);
    }
    lVar10 = hfAppInstData;
LAB_00316838:
    uVar7 = CsrTimeGet(0);
    *(undefined4 *)(lVar10 + lVar15 * 0x3b8 + 0x130) = uVar7;
    return;
  }
  lVar16 = hfAppInstData + lVar16;
  *(uint *)(lVar16 + 0x11c) = (uint)*(byte *)(param_1 + 9);
  iVar6 = DAT_0070c4ac;
  *(undefined4 *)(lVar16 + 300) = 0;
  if (iVar6 != 0) {
    CsrSchedTimerCancel(iVar6,0,0);
    DAT_0070c4ac = 0;
  }
  if (*(char *)(param_1 + 9) == '\0') {
    lVar10 = lVar17 + lVar15 * 0x3b8;
    if (*(int *)(lVar10 + 600) != 0) {
      CsrSchedTimerCancel(*(undefined4 *)(lVar10 + 600),0,0);
      *(undefined4 *)(lVar10 + 600) = 0;
    }
    if (iVar2 == 0) {
      if (*(int *)(hfAppInstData + 0xc5c) != 0) {
        CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xc5c),0,0);
        *(undefined4 *)(hfAppInstData + 0xc5c) = 0;
      }
      lVar17 = lVar17 + lVar15 * 0x3b8;
      *(undefined1 *)(lVar17 + 0x268) = 0;
      *(undefined1 *)(lVar17 + 0x270) = 3;
      ap_send_hangup(lVar17 + 0xc,"",0);
      if (*(int *)(lVar17 + 0x264) != 0) {
        CsrSchedTimerCancel(*(undefined4 *)(lVar17 + 0x264),0,0);
        *(undefined4 *)(lVar17 + 0x264) = 0;
      }
      gbts_ring_stop();
      clear_all_number(bVar4);
    }
    else {
      iVar8 = CsrTimeGet(0);
      if ((uint)(iVar8 - *(int *)(hfAppInstData + lVar15 * 0x3b8 + 0x128)) < 200000) {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
          memset(&local_200,0,0x200);
          gettimeofday((timeval *)&local_2b8,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_2b8,&local_280);
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_280.tm_year + 0x76c,
                   local_280.tm_mon + 1,local_280.tm_mday,local_280.tm_hour,local_280.tm_min,
                   local_280.tm_sec,CONCAT44(local_2b8.tm_mday,local_2b8.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : two call time is too close,last call not send IF%s",
                  local_240,"goc Stack","\n");
          snprintf((char *)&local_200,0x200,
                   "[%s]: [I][%s] : two call time is too close,last call not send IF",local_240,
                   "goc Stack");
          printf_file_limit_size(&local_200);
        }
        lVar17 = lVar17 + lVar15 * 0x3b8;
        *(undefined1 *)(lVar17 + 0x270) = 3;
        ap_send_hangup(lVar17 + 0xc,"",0);
      }
      else {
        lVar17 = lVar17 + lVar15 * 0x3b8;
        hfp_send_clcc(0x32,bVar4);
        if (*(int *)(lVar17 + 0x264) == 0) {
          gbts_ring_stop();
        }
        else {
          CsrSchedTimerCancel(*(undefined4 *)(lVar17 + 0x264),0,0);
          *(undefined4 *)(lVar17 + 0x264) = 0;
          gbts_ring_stop();
        }
      }
    }
    goto LAB_003161dc;
  }
  if (*(char *)(param_1 + 9) != '\x01') goto LAB_003161dc;
  local_280.tm_sec = 0;
  local_280.tm_min = 0;
  local_280.tm_hour = 0;
  local_280.tm_mday = 0;
  lVar10 = lVar17 + lVar15 * 0x3b8;
  local_280.tm_mon = 0;
  local_280.tm_year = 0;
  local_280.tm_wday = 0;
  local_280.tm_yday = 0;
  local_280.tm_isdst = 0;
  local_280._36_4_ = 0;
  local_280.tm_gmtoff = 0;
  local_280.tm_zone = (char *)0x0;
  uStack_248 = 0;
  if (*(int *)(lVar10 + 0x264) != 0) {
    CsrSchedTimerCancel(*(undefined4 *)(lVar10 + 0x264),0,0);
    *(undefined4 *)(lVar10 + 0x264) = 0;
  }
  gbts_ring_stop();
  uVar7 = 0;
  if (iVar8 == 0) {
    if ((iVar2 - 1U < 3) && (iVar1 == 0)) {
      lVar9 = lVar15 * 0x3b8;
      lVar10 = lVar17 + lVar9 + 0x160;
      if (*(char *)(lVar10 + 0x17) == '\0') {
        lVar10 = lVar17 + lVar9 + 0x1b0;
        if (*(char *)(lVar10 + 0xb) == '\0') {
          lVar10 = lVar17 + lVar9 + 0x1f0;
          if (*(char *)(lVar10 + 0xf) == '\0') {
            if ((char)local_280.tm_sec == '\0') {
              ap_send_clcc_ind(lVar17 + lVar15 * 0x3b8 + 0xc,1,2,iVar2 == 1,0,&local_280,"");
            }
            else {
              uVar7 = 0;
            }
            goto LAB_00316764;
          }
          uVar7 = 3;
          strncpy((char *)&local_280,(char *)(lVar10 + 0xf),0x3f);
        }
        else {
          uVar7 = 2;
          strncpy((char *)&local_280,(char *)(lVar10 + 0xb),0x3f);
        }
      }
      else {
        uVar7 = 1;
        strncpy((char *)&local_280,(char *)(lVar10 + 0x17),0x3f);
      }
      ap_send_clcc_ind(lVar17 + lVar15 * 0x3b8 + 0xc,uVar7,0,iVar2 == 1,0,&local_280,"");
    }
    else {
      uVar7 = 0;
    }
  }
LAB_00316764:
  if (*(int *)(hfAppInstData + 0xc5c) != 0) {
    CsrSchedTimerCancel(*(int *)(hfAppInstData + 0xc5c),0,0);
    *(undefined4 *)(hfAppInstData + 0xc5c) = 0;
  }
  hfp_sco_tun_by_answer_type(iVar2,uVar18);
  lVar10 = lVar17 + lVar15 * 0x3b8;
  bVar12 = *(byte *)(lVar10 + 0x270);
  if (bVar12 == 3) {
    iVar8 = *(int *)(lVar10 + 0x124);
    if ((iVar8 != 0) && (*(int *)(lVar10 + 300) == 0)) {
      if (iVar8 == 1) {
        lVar10 = lVar17 + lVar15 * 0x3b8;
        *(undefined1 *)(lVar10 + 0x270) = 5;
        ap_send_incoming(lVar10 + 0xc,&local_280,uVar7);
        bVar12 = *(byte *)(lVar10 + 0x270);
      }
      else {
        if (1 < iVar8 - 2U) goto LAB_003167d4;
        lVar10 = lVar17 + lVar15 * 0x3b8;
        *(undefined1 *)(lVar10 + 0x270) = 4;
        ap_send_calling(lVar10 + 0xc,&local_280,uVar7);
        bVar12 = *(byte *)(lVar10 + 0x270);
      }
      goto LAB_003167a0;
    }
  }
  else {
LAB_003167a0:
    if (3 < bVar12) {
      lVar10 = lVar17 + lVar15 * 0x3b8;
      *(undefined1 *)(lVar10 + 0x270) = 6;
      ap_send_talking(lVar10 + 0xc,&local_280,uVar7);
    }
  }
LAB_003167d4:
  hfp_send_clcc(500,bVar4);
  if ((*(int *)(profile_config_logcal_setting + 0x19c) == 0) &&
     (*(char *)(lVar17 + lVar15 * 0x3b8 + 0x14) != '\0')) {
    cVar5 = ap_is_log_enable();
    if ((cVar5 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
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
      memset(&local_200,0,0x200);
      gettimeofday(&tStack_2c8,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_2c8.tv_sec,&local_2b8);
      snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_2b8.tm_year + 0x76c,
               local_2b8.tm_mon + 1,local_2b8.tm_mday,local_2b8.tm_hour,local_2b8.tm_min,
               local_2b8.tm_sec,tStack_2c8.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : play local ring%s",local_240,"goc Stack","\n");
      snprintf((char *)&local_200,0x200,"[%s]: [I][%s] : play local ring",local_240,"goc Stack");
      printf_file_limit_size(&local_200);
    }
    gbts_apm_start();
    ap_sco_audio_start();
  }
LAB_003161dc:
  lVar10 = hfAppInstData;
  uVar7 = CsrTimeGet(0);
  *(undefined4 *)(lVar10 + lVar15 * 0x3b8 + 0x120) = uVar7;
  return;
}

