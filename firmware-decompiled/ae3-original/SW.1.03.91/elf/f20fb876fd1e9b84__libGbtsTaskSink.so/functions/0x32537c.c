// 功能：处理 HfgPrim。
// rea decompile_all
// name: handleHfgPrim
// address: 0x32537c
// body: available
// range: 0x32537c-0x328ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6f5130 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * handleHfgPrim(undefined1 *param_1)

{
  ushort uVar1;
  ushort uVar2;
  long lVar3;
  code *pcVar4;
  undefined2 uVar5;
  int iVar8;
  char cVar6;
  byte bVar7;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined8 *puVar12;
  long lVar13;
  int *piVar14;
  size_t sVar15;
  ulong uVar16;
  undefined2 *puVar17;
  tm *ptVar18;
  undefined1 *puVar19;
  undefined8 uVar20;
  char *pcVar21;
  ulong uVar22;
  tm *param0;
  char *pcVar23;
  ushort *puVar24;
  FILE *param0_00;
  undefined1 auVar25 [16];
  undefined8 in_stack_fffffffffffff858;
  undefined4 uVar26;
  timeval tStack_718;
  tm local_708;
  char local_6d0;
  undefined7 uStack_6cf;
  undefined1 uStack_6c8;
  undefined7 uStack_6c7;
  undefined1 uStack_6c0;
  undefined5 local_6bf;
  undefined2 uStack_6ba;
  undefined1 uStack_6b8;
  undefined5 uStack_6b7;
  undefined2 uStack_6b2;
  undefined1 uStack_6b0;
  undefined7 local_6af;
  undefined1 uStack_6a8;
  undefined7 uStack_6a7;
  undefined1 uStack_6a0;
  undefined8 local_69f;
  undefined2 local_697;
  undefined1 local_695;
  tm local_690;
  undefined8 uStack_658;
  tm local_650;
  undefined1 uStack_618;
  undefined4 uStack_617;
  uint uStack_613;
  undefined4 local_60f;
  undefined4 uStack_60b;
  undefined8 uStack_607;
  undefined8 local_5ff;
  undefined8 uStack_5f7;
  undefined2 local_5ef;
  undefined1 local_5ed;
  tm local_5e8;
  undefined4 local_5b0;
  undefined3 uStack_5ac;
  tm local_458;
  undefined7 uStack_420;
  undefined1 local_419;
  char cStack_418;
  undefined6 uStack_417;
  ulong local_258;
  undefined2 local_250;
  
  uVar26 = (undefined4)((ulong)in_stack_fffffffffffff858 >> 0x20);
  local_5e8._0_8_ = local_5e8._0_8_ & 0xffffffffffffff00;
  memset((void *)((long)&local_5e8.tm_sec + 1),0,399);
  local_6d0 = '\0';
  local_69f = 0;
  local_697 = 0;
  uStack_6cf = 0;
  uStack_6c8 = 0;
  uStack_6c7 = 0;
  uStack_6c0 = 0;
  local_695 = 0;
  local_6bf = 0;
  uStack_6ba = 0;
  uStack_6b8 = 0;
  uStack_6b7 = 0;
  uStack_6b2 = 0;
  uStack_6b0 = 0;
  local_6af = 0;
  uStack_6a8 = 0;
  uStack_6a7 = 0;
  uStack_6a0 = 0;
  puVar11 = (undefined4 *)CsrPmemAlloc(6);
  puVar24 = *(ushort **)(param_1 + 0x1e0);
  switch((uint)*puVar24) {
  case 0x8000:
    CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x8c8),0,0);
    puVar12 = (undefined8 *)initHfgData(param_1);
    *param_1 = 0;
    break;
  case 0x8001:
    FUN_003242a0(param_1,puVar24);
    puVar12 = (undefined8 *)CsrPmemFree(*(undefined8 *)(puVar24 + 8));
    break;
  case 0x8002:
    CsrSchedTimerCancel(*(undefined4 *)(param_1 + 0x8c4),0,0);
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (lVar13 == 0) {
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_458.tm_sec = 0;
        local_458.tm_min = 0;
        local_458._8_5_ = 0;
        local_458.tm_mday._1_3_ = 0;
        local_458._16_5_ = 0;
        local_458.tm_year._1_2_ = 0;
        local_458.tm_year._3_1_ = 0;
        local_458._24_7_ = 0;
        local_458.tm_yday._3_1_ = 0;
        local_458.tm_isdst = 0;
        local_458._36_2_ = 0;
        local_458._38_2_ = 0;
        local_458.tm_gmtoff._0_6_ = 0;
        local_458.tm_gmtoff._6_1_ = 0;
        local_458._47_4_ = 0;
        local_458.tm_zone._3_5_ = 0;
        uStack_420 = 0;
        local_419 = 0;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_690,&local_650);
        snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
                 local_650.tm_min,local_650.tm_sec,
                 CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s unknown connection%s",(char *)&local_458,"goc Stack",
                "handleDisconnectInd","\n");
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s unknown connection",(char *)&local_458
                 ,"goc Stack","handleDisconnectInd");
        printf_file_limit_size(&local_258);
      }
      param_1[0x8e8] = 0;
      puVar12 = &ap_send_hfg_disconnected;
      if (ap_send_hfg_disconnected != (code *)0x0) {
        puVar12 = (undefined8 *)(*ap_send_hfg_disconnected)(puVar24 + 8);
      }
    }
    else {
      *(undefined1 *)(lVar13 + 0x13) = 0;
      *(undefined1 *)(lVar13 + 0x12) = 0;
      if (*(long *)(lVar13 + 0x28) != 0) {
        CsrPmemFree();
        *(undefined8 *)(lVar13 + 0x28) = 0;
        *(undefined2 *)(lVar13 + 0x30) = 0;
      }
      clearConnection(param_1,lVar13);
      cVar6 = CsrBtBdAddrEq(lVar13 + 8,param_1 + 0x8f0);
      if (cVar6 != '\0') {
        param_1[0x8e8] = 0;
      }
      *(undefined4 *)(param_1 + 0x1ec) = 0xff;
      if (param_1[0x9a] == '\0') {
        if (param_1[0x11a] != '\0') {
          *(undefined4 *)(param_1 + 0x1ec) = 1;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x1ec) = 0;
      }
      if (*(int *)(puVar24 + 4) == 0xa1005) {
        local_458._16_5_ = 0x6c206f7420;
        local_458.tm_year._1_2_ = 0x6e69;
        local_458.tm_year._3_1_ = 0x6b;
        local_458._24_7_ = 0xa73736f6c2d;
        ptVar18 = &local_458;
        local_458._0_8_ = 0x656e6e6f63736944;
        local_458._8_5_ = 0x2064657463;
        local_458.tm_mday._1_3_ = 0x657564;
      }
      else if ((char)puVar24[6] == '\0') {
        uVar10 = sprintf((char *)&local_458,
                         "hfg Disconnected with error code 0x%02X supplier 0x%02X\n",
                         (uint)puVar24[4],(uint)puVar24[5]);
        ptVar18 = (tm *)(ulong)uVar10;
      }
      else {
        uVar10 = sprintf((char *)&local_458,
                         "hfg Disconnected from local device (code 0x%02X supplier 0x%02X)\n",
                         (uint)puVar24[4],(uint)puVar24[5]);
        ptVar18 = (tm *)(ulong)uVar10;
      }
      cVar6 = ap_is_log_enable(ptVar18);
      if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_650.tm_sec = 0;
        local_650.tm_min = 0;
        local_650.tm_hour = 0;
        local_650.tm_mday = 0;
        local_650.tm_mon = 0;
        local_650.tm_year = 0;
        local_650.tm_wday._0_1_ = 0;
        local_650._25_7_ = 0;
        local_650.tm_isdst._0_1_ = 0;
        local_650._33_7_ = 0;
        local_650.tm_gmtoff._0_1_ = 0;
        local_650.tm_gmtoff._1_6_ = 0;
        local_650.tm_gmtoff._7_1_ = 0;
        local_650.tm_zone._0_1_ = 0;
        local_650.tm_zone._1_2_ = 0;
        local_650.tm_zone._3_5_ = 0;
        uStack_618 = 0;
        uStack_617 = 0;
        uStack_613 = uStack_613 & 0xff000000;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_708,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_708,&local_690);
        snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_690.tm_year + 0x76c,local_690.tm_mon + 1,local_690.tm_mday,local_690.tm_hour,
                 local_690.tm_min,local_690.tm_sec,
                 CONCAT44(local_708.tm_mday,local_708.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_650,"goc Stack",(char *)&local_458,
                "\n");
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_650,"goc Stack",
                 (char *)&local_458);
        printf_file_limit_size(&local_258);
      }
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_650.tm_sec = 0;
        local_650.tm_min = 0;
        local_650.tm_hour = 0;
        local_650.tm_mday = 0;
        local_650.tm_mon = 0;
        local_650.tm_year = 0;
        local_650.tm_wday._0_1_ = 0;
        local_650._25_7_ = 0;
        local_650.tm_isdst._0_1_ = 0;
        local_650._33_7_ = 0;
        local_650.tm_gmtoff._0_1_ = 0;
        local_650.tm_gmtoff._1_6_ = 0;
        local_650.tm_gmtoff._7_1_ = 0;
        local_650.tm_zone._0_1_ = 0;
        local_650.tm_zone._1_2_ = 0;
        local_650.tm_zone._3_5_ = 0;
        uStack_618 = 0;
        uStack_617 = 0;
        uStack_613 = uStack_613 & 0xff000000;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_708,(__timezone_ptr_t)0x0);
        lVar3 = tpidr_el0;
        localtime_r((time_t *)&local_708,&local_690);
        snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_690.tm_year + 0x76c,local_690.tm_mon + 1,local_690.tm_mday,local_690.tm_hour,
                 local_690.tm_min,local_690.tm_sec,
                 CONCAT44(local_708.tm_mday,local_708.tm_hour) / 1000);
        pcVar4 = (code *)PTR_006f5130;
        auVar25 = (*pcVar4)(&PTR_006f5130,&PTR_CsrBtGattDbRemoveReqHandler_006eb000);
        pcVar23 = (char *)(lVar3 + auVar25._0_8_);
        param0_00 = (FILE *)**(undefined8 **)(auVar25._8_8_ + 0xf88);
        snprintf(pcVar23,0x14,"%04X%02X%06X",(uint)puVar24[0xb],(uint)(byte)puVar24[10],
                 *(uint *)(puVar24 + 8));
        fprintf(param0_00,"[%s]: [I][%s] : hfg disconnect addr:%s%s",(char *)&local_650,"goc Stack",
                pcVar23,"\n");
        snprintf(pcVar23,0x14,"%04X%02X%06X",(uint)puVar24[0xb],(uint)(byte)puVar24[10],
                 *(uint *)(puVar24 + 8));
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : hfg disconnect addr:%s",
                 (char *)&local_650,"goc Stack",pcVar23);
        printf_file_limit_size(&local_258);
      }
      ap_send_hf_disconnect_reason(puVar24 + 8,puVar24[4]);
      puVar12 = &ap_send_hfg_disconnected;
      if (ap_send_hfg_disconnected != (code *)0x0) {
        puVar12 = (undefined8 *)(*ap_send_hfg_disconnected)(puVar24 + 8);
      }
      *(undefined8 *)(lVar13 + 8) = 0;
    }
    break;
  case 0x8003:
  case 0x8004:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (*(int *)(puVar24 + 10) == 0x180000) {
      pcVar23 = "on";
    }
    else {
      pcVar23 = "off";
    }
    ptVar18 = &local_690;
    sprintf((char *)ptVar18,"Audio has been turned %s",pcVar23);
    if (lVar13 == 0) {
      local_690.tm_sec = 0x435f4f4e;
      local_690.tm_min = 0x454e4e4f;
      local_690.tm_hour = 0x4f495443;
      local_690.tm_mday = CONCAT13(local_690.tm_mday._3_1_,0xa4e);
    }
    else {
      if (*(int *)(puVar24 + 10) == 0x180000) {
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_458.tm_sec = 0;
          local_458.tm_min = 0;
          local_458._8_5_ = 0;
          local_458.tm_mday._1_3_ = 0;
          local_458._16_5_ = 0;
          local_458.tm_year._1_2_ = 0;
          local_458.tm_year._3_1_ = 0;
          local_458._24_7_ = 0;
          local_458.tm_yday._3_1_ = 0;
          local_458.tm_isdst = 0;
          local_458._36_2_ = 0;
          local_458._38_2_ = 0;
          local_458.tm_gmtoff._0_6_ = 0;
          local_458.tm_gmtoff._6_1_ = 0;
          local_458._47_4_ = 0;
          local_458.tm_zone._3_5_ = 0;
          uStack_420 = 0;
          local_419 = 0;
          memset(&local_258,0,0x200);
          gettimeofday((timeval *)&local_708,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_708,&local_650);
          snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,
                   local_650.tm_hour,local_650.tm_min,local_650.tm_sec,
                   CONCAT44(local_708.tm_mday,local_708.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] :  (gain %i)%s",(char *)&local_458,"goc Stack",
                  (uint)*(byte *)(lVar13 + 0x18),"\n");
          snprintf((char *)&local_258,0x200,"[%s]: [I][%s] :  (gain %i)",(char *)&local_458,
                   "goc Stack",(uint)*(byte *)(lVar13 + 0x18));
          printf_file_limit_size(&local_258);
        }
        cVar6 = ap_is_log_enable();
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_458.tm_sec = 0;
          local_458.tm_min = 0;
          local_458._8_5_ = 0;
          local_458.tm_mday._1_3_ = 0;
          local_458._16_5_ = 0;
          local_458.tm_year._1_2_ = 0;
          local_458.tm_year._3_1_ = 0;
          local_458._24_7_ = 0;
          local_458.tm_yday._3_1_ = 0;
          local_458.tm_isdst = 0;
          local_458._36_2_ = 0;
          local_458._38_2_ = 0;
          local_458.tm_gmtoff._0_6_ = 0;
          local_458.tm_gmtoff._6_1_ = 0;
          local_458._47_4_ = 0;
          local_458.tm_zone._3_5_ = 0;
          uStack_420 = 0;
          local_419 = 0;
          memset(&local_258,0,0x200);
          gettimeofday((timeval *)&local_708,(__timezone_ptr_t)0x0);
          localtime_r((time_t *)&local_708,&local_650);
          snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,
                   local_650.tm_hour,local_650.tm_min,local_650.tm_sec,
                   CONCAT44(local_708.tm_mday,local_708.tm_hour) / 1000);
          fprintf(_stdout,"[%s]: [I][%s] :  - using PCM slot %i\n%s",(char *)&local_458,"goc Stack",
                  (uint)(byte)puVar24[5],"");
          snprintf((char *)&local_258,0x200,"[%s]: [I][%s] :  - using PCM slot %i\n",
                   (char *)&local_458,"goc Stack",(uint)(byte)puVar24[5]);
          printf_file_limit_size(&local_258);
        }
        ap_send_sco_state(lVar13 + 8,3);
      }
      else {
        ap_send_sco_state(lVar13 + 8,4);
      }
      *(bool *)(lVar13 + 0x13) = *(int *)(puVar24 + 10) == 0x180000;
      *(ushort *)(lVar13 + 0x10) = puVar24[4];
    }
    bVar7 = ap_is_log_enable();
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    puVar12 = (undefined8 *)get_log_level();
    if ((int)puVar12 < 2) {
      return puVar12;
    }
    local_458.tm_sec = 0;
    local_458.tm_min = 0;
    local_458._8_5_ = 0;
    local_458.tm_mday._1_3_ = 0;
    local_458._16_5_ = 0;
    local_458.tm_year._1_2_ = 0;
    local_458.tm_year._3_1_ = 0;
    local_458._24_7_ = 0;
    local_458.tm_yday._3_1_ = 0;
    local_458.tm_isdst = 0;
    local_458._36_2_ = 0;
    local_458._38_2_ = 0;
    local_458.tm_gmtoff._0_6_ = 0;
    local_458.tm_gmtoff._6_1_ = 0;
    local_458._47_4_ = 0;
    local_458.tm_zone._3_5_ = 0;
    uStack_420 = 0;
    local_419 = 0;
    memset(&local_258,0,0x200);
    gettimeofday((timeval *)&local_708,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_708,&local_650);
    tStack_718.tv_usec = CONCAT44(local_708.tm_mday,local_708.tm_hour);
    goto LAB_0032649c;
  case 0x8005:
    local_5b0._0_1_ = '.';
    local_5b0._1_1_ = '.';
    local_5b0._2_1_ = '\n';
    local_5b0._3_1_ = '\0';
    local_5e8.tm_zone._0_2_ = 0x7365;
    local_5e8.tm_zone._2_5_ = 0x65736e6f70;
    local_5e8.tm_zone._7_1_ = 0x2e;
    local_5e8._0_8_ = 0x6465766965636552;
    local_5e8._8_8_ = 0x6475412047464820;
    local_5e8._16_7_ = 0x65636341206f69;
    local_5e8._23_4_ = 0x43207470;
    local_5e8._27_4_ = 0x656e6e6f;
    local_5e8._31_4_ = 0x49207463;
    local_5e8.tm_isdst._3_1_ = 0x6e;
    local_5e8._36_4_ = 0x73202c64;
    local_5e8.tm_gmtoff._0_1_ = 'e';
    local_5e8.tm_gmtoff._1_1_ = 'n';
    local_5e8.tm_gmtoff._2_1_ = 'd';
    local_5e8.tm_gmtoff._3_1_ = 'i';
    local_5e8.tm_gmtoff._4_1_ = 'n';
    local_5e8.tm_gmtoff._5_1_ = 'g';
    local_5e8.tm_gmtoff._6_1_ = ' ';
    local_5e8.tm_gmtoff._7_1_ = 'R';
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_458.tm_sec = 0;
      local_458.tm_min = 0;
      local_458._8_5_ = 0;
      local_458.tm_mday._1_3_ = 0;
      local_458._16_5_ = 0;
      local_458.tm_year._1_2_ = 0;
      local_458.tm_year._3_1_ = 0;
      local_458._24_7_ = 0;
      local_458.tm_yday._3_1_ = 0;
      local_458.tm_isdst = 0;
      local_458._36_2_ = 0;
      local_458._38_2_ = 0;
      local_458.tm_gmtoff._0_6_ = 0;
      local_458.tm_gmtoff._6_1_ = 0;
      local_458._47_4_ = 0;
      local_458.tm_zone._3_5_ = 0;
      uStack_420 = 0;
      local_419 = 0;
      memset(&local_258,0,0x200);
      gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_690,&local_650);
      snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
               local_650.tm_min,local_650.tm_sec,
               CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,"\n")
      ;
      snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
               (char *)&local_5e8);
      printf_file_limit_size(&local_258);
    }
    puVar17 = (undefined2 *)CsrPmemAlloc(0x20);
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
    *puVar17 = 6;
    *(undefined1 *)((long)puVar17 + 0x19) = 0xff;
    *(undefined1 *)(puVar17 + 4) = 0;
    *(undefined1 *)(puVar17 + 0xd) = 1;
    *(undefined8 *)(puVar17 + 8) = 0;
    *(undefined1 *)(puVar17 + 0xc) = 0;
    puVar12 = (undefined8 *)CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
    break;
  case 0x8006:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    CsrHciDeRegisterScoHandle(puVar24[4]);
    if (sco_handle1 == puVar24[4]) {
      sco_handle1 = 0;
    }
    if (sco_handle2 == puVar24[4]) {
      sco_handle2 = 0;
    }
    *(undefined1 *)(lVar13 + 0x13) = 0;
    sprintf((char *)&local_5e8,
            "Audio has been turned OFF by peer with reasonCode=0x%04X and reasonSupplier=0x%04X\n",
            (uint)puVar24[5],(uint)puVar24[6]);
    ap_send_sco_state(lVar13 + 8,4);
    bVar7 = ap_is_log_enable();
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    puVar12 = (undefined8 *)get_log_level();
    if ((int)puVar12 < 2) {
      return puVar12;
    }
    local_458.tm_sec = 0;
    local_458.tm_min = 0;
    local_458._8_5_ = 0;
    local_458.tm_mday._1_3_ = 0;
    local_458._16_5_ = 0;
    local_458.tm_year._1_2_ = 0;
    local_458.tm_year._3_1_ = 0;
    local_458._24_7_ = 0;
    local_458.tm_yday._3_1_ = 0;
    local_458.tm_isdst = 0;
    local_458._36_2_ = 0;
    local_458._38_2_ = 0;
    local_458.tm_gmtoff._0_6_ = 0;
    local_458.tm_gmtoff._6_1_ = 0;
    local_458._47_4_ = 0;
    local_458.tm_zone._3_5_ = 0;
    uStack_420 = 0;
    local_419 = 0;
    memset(&local_258,0,0x200);
    gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_690,&local_650);
    snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_650.tm_year + 0x76c
             ,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,local_650.tm_min,
             local_650.tm_sec,CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
    goto override_prt_3255ac_268b464a;
  case 0x8007:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    *(undefined1 *)(lVar13 + 0x13) = 0;
    if ((puVar24[5] == 0) && (puVar24[6] == 0x18)) {
      if (sco_handle1 == puVar24[4]) {
        sco_handle1 = 0;
      }
      if (sco_handle2 == puVar24[4]) {
        sco_handle2 = 0;
      }
      local_5e8._16_7_ = 0x6f2064656e7275;
      local_5e8._23_4_ = 0xa6666;
      local_5e8._0_8_ = 0x6168206f69647541;
      local_5e8._8_8_ = 0x74206e6565622073;
      cVar6 = ap_is_log_enable();
      if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
        local_458.tm_sec = 0;
        local_458.tm_min = 0;
        local_458._8_5_ = 0;
        local_458.tm_mday._1_3_ = 0;
        local_458._16_5_ = 0;
        local_458.tm_year._1_2_ = 0;
        local_458.tm_year._3_1_ = 0;
        local_458._24_7_ = 0;
        local_458.tm_yday._3_1_ = 0;
        local_458.tm_isdst = 0;
        local_458._36_2_ = 0;
        local_458._38_2_ = 0;
        local_458.tm_gmtoff._0_6_ = 0;
        local_458.tm_gmtoff._6_1_ = 0;
        local_458._47_4_ = 0;
        local_458.tm_zone._3_5_ = 0;
        uStack_420 = 0;
        local_419 = 0;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_690,&local_650);
        snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
                 local_650.tm_min,local_650.tm_sec,
                 CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,
                "\n");
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
                 (char *)&local_5e8);
        printf_file_limit_size(&local_258);
      }
      CsrHciDeRegisterScoHandle(puVar24[4]);
      puVar12 = (undefined8 *)ap_send_sco_state(lVar13 + 8,4);
      param_1[0x8be] = 0;
    }
    else {
      iVar8 = sprintf((char *)&local_5e8,
                      "Audio OFF failed with resultCode=0x%04X and resultSupplier=0x%04X\n",
                      (uint)puVar24[5],(uint)puVar24[6]);
      bVar7 = ap_is_log_enable(iVar8);
      puVar12 = (undefined8 *)(ulong)bVar7;
      if ((bVar7 == 0) || (puVar12 = (undefined8 *)get_log_level(), (int)puVar12 < 2)) {
        param_1[0x8be] = 0;
      }
      else {
        local_458.tm_sec = 0;
        local_458.tm_min = 0;
        local_458._8_5_ = 0;
        local_458.tm_mday._1_3_ = 0;
        local_458._16_5_ = 0;
        local_458.tm_year._1_2_ = 0;
        local_458.tm_year._3_1_ = 0;
        local_458._24_7_ = 0;
        local_458.tm_yday._3_1_ = 0;
        local_458.tm_isdst = 0;
        local_458._36_2_ = 0;
        local_458._38_2_ = 0;
        local_458.tm_gmtoff._0_6_ = 0;
        local_458.tm_gmtoff._6_1_ = 0;
        local_458._47_4_ = 0;
        local_458.tm_zone._3_5_ = 0;
        uStack_420 = 0;
        local_419 = 0;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_690,&local_650);
        snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
                 local_650.tm_min,local_650.tm_sec,
                 CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,
                "\n");
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
                 (char *)&local_5e8);
        puVar12 = (undefined8 *)printf_file_limit_size(&local_258);
        param_1[0x8be] = 0;
      }
    }
    break;
  case 0x8008:
    uVar16 = (ulong)puVar24[2];
    uVar22 = (ulong)puVar24[1];
    pcVar23 = "Incoming security level changed, error code 0x%02X, supplier 0x%02X\n";
    goto LAB_00325b10;
  case 0x8009:
    uVar16 = (ulong)puVar24[2];
    uVar22 = (ulong)puVar24[1];
    pcVar23 = "Outgoing security level changed, error code 0x%02X, supplier 0x%02X\n";
    goto LAB_00325b10;
  case 0x800a:
    if ((char)puVar24[4] == -0x55) {
      *(undefined1 *)(puVar24 + 4) = 4;
    }
    if (*(char *)((long)puVar24 + 9) == -0x55) {
      *(undefined1 *)((long)puVar24 + 9) = 4;
    }
    puVar12 = (undefined8 *)(ulong)(byte)puVar24[5];
    if ((byte)puVar24[5] == 0xab) {
      puVar12 = (undefined8 *)0x4;
      *(undefined1 *)(puVar24 + 5) = 4;
    }
    break;
  case 0x800b:
    if ((byte)puVar24[4] == 3) {
      puVar19 = *(undefined1 **)(puVar24 + 8);
      uVar16 = CsrSnprintf(&local_258,600,
                           "SCO audio status indication for instance %u received:\n                                         linkType:       0x%02x\n                                         txInterval:     0x%02x\n                                         weSco:          0x%02x\n                                         rxPacketLength: 0x%04x\n                                         txPacketLength: 0x%04x\n                                         airMode:        0x%02x\n                                         resultCode:     0x%02x\n                                         resultSupplier: 0x%02x\n"
                           ,*(undefined4 *)(puVar24 + 2),*puVar19,puVar19[1],puVar19[2],
                           *(undefined2 *)(puVar19 + 4),*(undefined2 *)(puVar19 + 6),
                           CONCAT44(uVar26,(uint)(byte)puVar19[8]),*(undefined2 *)(puVar19 + 10),
                           *(undefined2 *)(puVar19 + 0xc));
    }
    else {
      uVar10 = sprintf((char *)&local_258,"Unknown audio status indication received, type 0x%02X\n",
                       (uint)(byte)puVar24[4]);
      uVar16 = (ulong)uVar10;
    }
    cVar6 = ap_is_log_enable(uVar16);
    if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_650.tm_sec = 0;
      local_650.tm_min = 0;
      local_650.tm_hour = 0;
      local_650.tm_mday = 0;
      local_650.tm_mon = 0;
      local_650.tm_year = 0;
      local_650.tm_wday._0_1_ = 0;
      local_650._25_7_ = 0;
      local_650.tm_isdst._0_1_ = 0;
      local_650._33_7_ = 0;
      local_650.tm_gmtoff._0_1_ = 0;
      local_650.tm_gmtoff._1_6_ = 0;
      local_650.tm_gmtoff._7_1_ = 0;
      local_650.tm_zone._0_1_ = 0;
      local_650.tm_zone._1_2_ = 0;
      local_650.tm_zone._3_5_ = 0;
      uStack_618 = 0;
      uStack_617 = 0;
      uStack_613 = uStack_613 & 0xff000000;
      memset(&local_458,0,0x200);
      gettimeofday((timeval *)&local_708,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_708,&local_690);
      snprintf((char *)&local_650,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_690.tm_year + 0x76c,local_690.tm_mon + 1,local_690.tm_mday,local_690.tm_hour,
               local_690.tm_min,local_690.tm_sec,
               CONCAT44(local_708.tm_mday,local_708.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_650,"goc Stack",(char *)&local_258,"\n")
      ;
      snprintf((char *)&local_458,0x200,"[%s]: [I][%s] : %s",(char *)&local_650,"goc Stack",
               (char *)&local_258);
      printf_file_limit_size(&local_458);
    }
    goto LAB_00325804;
  case 0x800c:
    iVar8 = sprintf((char *)&local_5e8,"Ringing completed for connection 0x%04X\n",
                    *(uint *)(puVar24 + 2));
    bVar7 = ap_is_log_enable(iVar8);
    goto joined_r0x00325f5c;
  case 0x800d:
    local_458._0_8_ = (ulong)(uint7)local_458._1_7_ << 8;
    memset((void *)((long)&local_458.tm_sec + 1),0,199);
    local_5ed = 0;
    local_650.tm_sec = 0;
    local_650.tm_min = 0;
    local_650.tm_hour = 0;
    local_650.tm_mday = 0;
    local_650.tm_mon = 0;
    local_650.tm_year = 0;
    local_650.tm_wday._0_1_ = 0;
    local_650._25_7_ = 0;
    local_650.tm_isdst._0_1_ = 0;
    local_650._33_7_ = 0;
    local_650.tm_gmtoff._0_1_ = 0;
    local_650.tm_gmtoff._1_6_ = 0;
    local_650.tm_gmtoff._7_1_ = 0;
    local_650.tm_zone._0_1_ = 0;
    local_650.tm_zone._1_2_ = 0;
    local_650.tm_zone._3_5_ = 0;
    uStack_618 = 0;
    uStack_617 = 0;
    uStack_613 = 0;
    local_60f = 0;
    uStack_60b = 0;
    uStack_607 = 0;
    local_5ff = 0;
    uStack_5f7 = 0;
    local_5ef = 0;
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (lVar13 == 0) {
      pcVar23 = (char *)&local_458;
      local_458.tm_isdst = 0x6f6e6b6e;
      local_458._36_2_ = 0x6e77;
      local_458._38_2_ = 0x6320;
      local_458.tm_gmtoff._0_6_ = 0x7463656e6e6f;
      local_458.tm_gmtoff._6_1_ = 0x69;
      local_458._0_8_ = 0x6920726577736e41;
      local_458._8_5_ = 0x616369646e;
      local_458.tm_mday._1_3_ = 0x6f6974;
      local_458._16_5_ = 0x636572206e;
      local_458.tm_year._1_2_ = 0x6965;
      local_458.tm_year._3_1_ = 0x76;
      local_458._24_7_ = 0x20726f66206465;
      local_458.tm_yday._3_1_ = 0x75;
      local_458._47_4_ = 0xa6e6f;
      bVar7 = ap_is_log_enable();
      if (bVar7 == 0) {
        return (undefined8 *)0;
      }
      puVar12 = (undefined8 *)get_log_level();
      if ((int)puVar12 < 2) {
        return puVar12;
      }
      local_690.tm_sec = 0;
      local_690.tm_min = 0;
      local_690.tm_hour = 0;
      local_690.tm_mday = 0;
      ptVar18 = &local_690;
      local_690.tm_mon = 0;
      local_690.tm_year = 0;
      local_690.tm_wday = 0;
      local_690.tm_yday = 0;
      local_690.tm_isdst = 0;
      local_690._36_4_ = 0;
      local_690.tm_gmtoff = 0;
      local_690.tm_zone = (char *)0x0;
      uStack_658 = 0;
      memset(&local_258,0,0x200);
      gettimeofday(&tStack_718,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_718.tv_sec,&local_708);
      snprintf((char *)ptVar18,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_708.tm_year + 0x76c,
               local_708.tm_mon + 1,local_708.tm_mday,local_708.tm_hour,local_708.tm_min,
               local_708.tm_sec,tStack_718.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)ptVar18,"goc Stack",pcVar23,"\n");
      pcVar21 = "[%s]: [I][%s] : %s";
      goto LAB_00326794;
    }
    puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
    *puVar17 = 0x17;
    *(undefined1 *)(puVar17 + 4) = 9;
    *(undefined1 *)((long)puVar17 + 9) = 1;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
    local_458._0_8_ = 0x6920726577736e41;
    local_458._8_5_ = 0x616369646e;
    local_458.tm_mday._1_3_ = 0x6f6974;
    local_458._16_5_ = 0x636572206e;
    local_458.tm_year._1_2_ = 0x6965;
    local_458.tm_year._3_1_ = 0x76;
    local_458._24_7_ = 0x646e69202c6465;
    local_458.tm_yday._3_1_ = 0x69;
    local_458.tm_isdst = 0x6f746163;
    local_458._36_2_ = 0x7372;
    local_458._38_2_ = 0x7420;
    local_458.tm_gmtoff._0_6_ = 0x69746361206f;
    local_458.tm_gmtoff._6_1_ = 0x76;
    cStack_418 = '\0';
    local_458._47_4_ = 0x20657461;
    local_458.tm_zone._3_5_ = 0x206c6c6163;
    uStack_420 = 0x2e2e2e746e6573;
    local_419 = 10;
    uVar10 = callChangeStatus(param_1,4,0);
    if ((uVar10 & 0xff) != 0xff) {
      sprintf((char *)&local_650,"Incoming call is now active (index %i)\n",uVar10 & 0xff);
      strcat((char *)&local_458,(char *)&local_650);
    }
    if (*(char *)(lVar13 + 0x13) == '\0') {
      puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
      *puVar17 = 5;
      *(undefined1 *)(puVar17 + 4) = 0xff;
      *(undefined1 *)((long)puVar17 + 9) = 1;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      sprintf((char *)&local_650,
              "Incoming call is now active (index %i) Hfg Audio Connect Req is sent!Wait for response\n"
              ,uVar10 & 0xff);
      strcat((char *)&local_458,(char *)&local_650);
    }
LAB_00326a64:
    ptVar18 = &local_458;
    bVar7 = ap_is_log_enable();
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    puVar12 = (undefined8 *)get_log_level();
    if ((int)puVar12 < 2) {
      return puVar12;
    }
    local_690.tm_sec = 0;
    local_690.tm_min = 0;
    local_690.tm_hour = 0;
    local_690.tm_mday = 0;
    param0 = &local_690;
    local_690.tm_mon = 0;
    local_690.tm_year = 0;
    local_690.tm_wday = 0;
    local_690.tm_yday = 0;
    local_690.tm_isdst = 0;
    local_690._36_4_ = 0;
    local_690.tm_gmtoff = 0;
    local_690.tm_zone = (char *)0x0;
    uStack_658 = 0;
    memset(&local_258,0,0x200);
    gettimeofday(&tStack_718,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_718.tv_sec,&local_708);
    goto LAB_003264d0;
  case 0x800e:
    local_458._0_8_ = (ulong)(uint7)local_458._1_7_ << 8;
    memset((void *)((long)&local_458.tm_sec + 1),0,199);
    local_5ed = 0;
    local_650.tm_sec = 0;
    local_650.tm_min = 0;
    local_650.tm_hour = 0;
    local_650.tm_mday = 0;
    local_650.tm_mon = 0;
    local_650.tm_year = 0;
    local_650.tm_wday._0_1_ = 0;
    local_650._25_7_ = 0;
    local_650.tm_isdst._0_1_ = 0;
    local_650._33_7_ = 0;
    local_650.tm_gmtoff._0_1_ = 0;
    local_650.tm_gmtoff._1_6_ = 0;
    local_650.tm_gmtoff._7_1_ = 0;
    local_650.tm_zone._0_1_ = 0;
    local_650.tm_zone._1_2_ = 0;
    local_650.tm_zone._3_5_ = 0;
    uStack_618 = 0;
    uStack_617 = 0;
    uStack_613 = 0;
    local_60f = 0;
    uStack_60b = 0;
    uStack_607 = 0;
    local_5ff = 0;
    uStack_5f7 = 0;
    local_5ef = 0;
    puVar11 = (undefined4 *)getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (puVar11 != (undefined4 *)0x0) {
      uVar10 = callUnsetStatus(param_1,3);
      if ((uVar10 & 0xff) == 0xff) {
        uVar10 = callUnsetStatus(param_1,2);
        if ((uVar10 & 0xff) != 0xff) {
          sprintf((char *)&local_458,"Outgoing/dialing call rejected (index %i)\n",uVar10 & 0xff);
        }
      }
      else {
        sprintf((char *)&local_458,"Outgoing/alerting call rejected (index %i)\n",uVar10 & 0xff);
      }
      cVar6 = callGetStatus(param_1,0);
      if (cVar6 != -1) {
        uVar10 = callUnsetStatus(param_1,0);
        while ((uVar10 & 0xff) != 0xff) {
          sprintf((char *)&local_458,"Released ongoing call (index %i)\n",uVar10 & 0xff);
          uVar10 = callUnsetStatus(param_1,0);
        }
      }
      cVar6 = callGetStatus(param_1,1);
      if (cVar6 == -1) {
        puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar26 = *puVar11;
        *puVar17 = 0x17;
        *(undefined4 *)(puVar17 + 2) = uVar26;
        *(undefined1 *)(puVar17 + 4) = 2;
        *(undefined1 *)((long)puVar17 + 9) = 0;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      }
      else {
        puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar26 = *puVar11;
        *(undefined1 *)(puVar17 + 4) = 4;
        *(undefined1 *)((long)puVar17 + 9) = 2;
        *(undefined4 *)(puVar17 + 2) = uVar26;
        *puVar17 = 0x17;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      }
      cVar6 = callGetStatus(param_1,4);
      if (cVar6 != -1) {
        uVar10 = callUnsetStatus(param_1,4);
        while ((uVar10 & 0xff) != 0xff) {
          sprintf((char *)&local_458,"Rejected incoming call (index %i)\n",uVar10 & 0xff);
          uVar10 = callUnsetStatus(param_1,4);
        }
      }
      uVar10 = callChangeStatus(param_1,5,4);
      if ((uVar10 & 0xff) == 0xff) {
        puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
        uVar26 = *puVar11;
        *puVar17 = 0x17;
        *(undefined4 *)(puVar17 + 2) = uVar26;
        *(undefined1 *)(puVar17 + 4) = 3;
        *(undefined1 *)((long)puVar17 + 9) = 0;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      }
      else {
        sprintf((char *)&local_650,"Waiting call added and set as incoming (index %i)\n",
                uVar10 & 0xff);
        strcat((char *)&local_458,(char *)&local_650);
      }
      local_650.tm_sec = 0x6774754f;
      local_650.tm_min = 0x676e696f;
      local_650.tm_hour = 0x6c616320;
      local_650.tm_mday = 0x6572206c;
      local_650.tm_mon = 0x7463656a;
      local_650.tm_year = 0x202c6465;
      local_650.tm_wday._0_1_ = 0x73;
      local_650._25_7_ = 0x69207375746174;
      local_650.tm_isdst._0_1_ = 0x6e;
      local_650._33_7_ = 0x726f7461636964;
      local_650.tm_gmtoff._0_1_ = 0x73;
      local_650.tm_gmtoff._1_6_ = 0x662074657320;
      local_650.tm_gmtoff._7_1_ = 0x6f;
      local_650.tm_zone._0_1_ = 0x72;
      local_650.tm_zone._1_2_ = 0x6e20;
      local_650.tm_zone._3_5_ = 0x7463612d6f;
      uStack_618 = 0x69;
      uStack_617 = 0x202c6576;
      uStack_613 = 0x2e637465;
      local_60f = 0xa2e2e;
      strcat((char *)&local_458,(char *)&local_650);
      cVar6 = callGetStatus(param_1,0);
      if (*(char *)((long)puVar11 + 0x13) == '\0') {
        if (cVar6 != -1) {
          puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
          *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
          *puVar17 = 5;
          *(undefined1 *)(puVar17 + 4) = 0xff;
          *(undefined1 *)((long)puVar17 + 9) = 1;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
          local_650.tm_sec = 0x69647541;
          local_650.tm_min = 0x6572206f;
          local_650.tm_hour = 0x73657571;
          local_650.tm_mday = 0x20646574;
          local_650.tm_mon = 0x2e2e6e6f;
          local_650.tm_year = CONCAT13(local_650.tm_year._3_1_,0xa2e);
        }
      }
      else if (cVar6 == -1) {
        puVar17 = (undefined2 *)CsrPmemAlloc(8);
        *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
        *puVar17 = 7;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
        local_650.tm_mon = 0x2e66666f;
        local_650.tm_year = 0xa2e2e;
        local_650.tm_sec = 0x69647541;
        local_650.tm_min = 0x6572206f;
        local_650.tm_hour = 0x73657571;
        local_650.tm_mday = 0x20646574;
      }
      goto LAB_00326a64;
    }
    ptVar18 = &local_458;
    local_458.tm_isdst = 0x69746365;
    local_458._36_2_ = 0x6e6f;
    local_458._38_2_ = 10;
    local_458._0_8_ = 0x72207463656a6552;
    local_458._8_5_ = 0x7669656365;
    local_458.tm_mday._1_3_ = 0x206465;
    local_458._16_5_ = 0x7520726f66;
    local_458.tm_year._1_2_ = 0x6b6e;
    local_458.tm_year._3_1_ = 0x6e;
    local_458._24_7_ = 0x6e6f63206e776f;
    local_458.tm_yday._3_1_ = 0x6e;
    bVar7 = ap_is_log_enable();
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    puVar12 = (undefined8 *)get_log_level();
    if ((int)puVar12 < 2) {
      return puVar12;
    }
    local_690.tm_sec = 0;
    local_690.tm_min = 0;
    local_690.tm_hour = 0;
    local_690.tm_mday = 0;
    param0 = &local_690;
    local_690.tm_mon = 0;
    local_690.tm_year = 0;
    local_690.tm_wday = 0;
    local_690.tm_yday = 0;
    local_690.tm_isdst = 0;
    local_690._36_4_ = 0;
    local_690.tm_gmtoff = 0;
    local_690.tm_zone = (char *)0x0;
    uStack_658 = 0;
    memset(&local_258,0,0x200);
    gettimeofday(&tStack_718,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_718.tv_sec,&local_708);
    snprintf((char *)param0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_708.tm_year + 0x76c,
             local_708.tm_mon + 1,local_708.tm_mday,local_708.tm_hour,local_708.tm_min,
             local_708.tm_sec,tStack_718.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)param0,"goc Stack",(char *)ptVar18,"\n");
    goto LAB_00326538;
  case 0x800f:
    puVar12 = (undefined8 *)FUN_00321dec(param_1,puVar24);
    break;
  case 0x8010:
    local_458._0_8_ = (ulong)(uint7)local_458._1_7_ << 8;
    memset((void *)((long)&local_458.tm_sec + 1),0,399);
    local_5ed = 0;
    local_650.tm_sec = 0;
    local_650.tm_min = 0;
    local_650.tm_hour = 0;
    local_650.tm_mday = 0;
    local_650.tm_mon = 0;
    local_650.tm_year = 0;
    local_650.tm_wday._0_1_ = 0;
    local_650._25_7_ = 0;
    local_650.tm_isdst._0_1_ = 0;
    local_650._33_7_ = 0;
    local_650.tm_gmtoff._0_1_ = 0;
    local_650.tm_gmtoff._1_6_ = 0;
    local_650.tm_gmtoff._7_1_ = 0;
    local_650.tm_zone._0_1_ = 0;
    local_650.tm_zone._1_2_ = 0;
    local_650.tm_zone._3_5_ = 0;
    uStack_618 = 0;
    uStack_617 = 0;
    uStack_613 = 0;
    local_60f = 0;
    uStack_60b = 0;
    uStack_607 = 0;
    local_5ff = 0;
    uStack_5f7 = 0;
    local_5ef = 0;
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_690.tm_sec = 0;
      local_690.tm_min = 0;
      local_690.tm_hour = 0;
      local_690.tm_mday = 0;
      local_690.tm_mon = 0;
      local_690.tm_year = 0;
      local_690.tm_wday = 0;
      local_690.tm_yday = 0;
      local_690.tm_isdst = 0;
      local_690._36_4_ = 0;
      local_690.tm_gmtoff = 0;
      local_690.tm_zone = (char *)0x0;
      uStack_658 = 0;
      memset(&local_258,0,0x200);
      gettimeofday(&tStack_718,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_718.tv_sec,&local_708);
      snprintf((char *)&local_690,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_708.tm_year + 0x76c,local_708.tm_mon + 1,local_708.tm_mday,local_708.tm_hour,
               local_708.tm_min,local_708.tm_sec,tStack_718.tv_usec / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_690,"goc Stack","handleDialInd","\n");
      snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_690,"goc Stack",
               "handleDialInd");
      printf_file_limit_size(&local_258);
    }
    puVar11 = (undefined4 *)getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (puVar11 == (undefined4 *)0x0) {
      local_458.tm_isdst = 0x6f63206e;
      local_458._36_2_ = 0x6e6e;
      local_458._38_2_ = 0x6365;
      local_458.tm_gmtoff._0_6_ = 0xa6e6f6974;
      local_458._0_8_ = 0x6d6f63206c616944;
      local_458._8_5_ = 0x20646e616d;
      local_458.tm_mday._1_3_ = 0x636572;
      local_458._16_5_ = 0x6465766965;
      local_458.tm_year._1_2_ = 0x6620;
      local_458.tm_year._3_1_ = 0x6f;
      local_458._24_7_ = 0x6f6e6b6e752072;
      local_458.tm_yday._3_1_ = 0x77;
      cVar6 = ap_is_log_enable();
joined_r0x00328ba4:
      if (cVar6 != '\0') {
        iVar8 = get_log_level();
        if (1 < iVar8) {
          local_690.tm_sec = 0;
          local_690.tm_min = 0;
          local_690.tm_hour = 0;
          local_690.tm_mday = 0;
          local_690.tm_mon = 0;
          local_690.tm_year = 0;
          local_690.tm_wday = 0;
          local_690.tm_yday = 0;
          local_690.tm_isdst = 0;
          local_690._36_4_ = 0;
          local_690.tm_gmtoff = 0;
          local_690.tm_zone = (char *)0x0;
          uStack_658 = 0;
          memset(&local_258,0,0x200);
          gettimeofday(&tStack_718,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_718.tv_sec,&local_708);
          snprintf((char *)&local_690,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_708.tm_year + 0x76c,local_708.tm_mon + 1,local_708.tm_mday,
                   local_708.tm_hour,local_708.tm_min,local_708.tm_sec,tStack_718.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_690,"goc Stack",(char *)&local_458,
                  "\n");
          goto LAB_003280b4;
        }
      }
    }
    else {
      pcVar23 = *(char **)(puVar24 + 8);
      if ((uchar *)pcVar23 == (uchar *)0x0) {
        if ((char)puVar24[4] == '\x02') {
          pcVar23 = param_1 + 0x835;
          if (param_1[0x835] == '\0') {
            puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
            *(undefined4 *)(puVar17 + 2) = *puVar11;
            *puVar17 = 0x10;
            puVar17[4] = 0x1e;
            CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
            local_458.tm_zone._3_5_ = 0x6d754e6c61;
            uStack_420 = 0x20736920726562;
            local_458.tm_isdst = 0x65722073;
            local_458._36_2_ = 0x6563;
            local_458._38_2_ = 0x6569;
            local_458.tm_gmtoff._0_6_ = 0x646e61206476;
            local_458.tm_gmtoff._6_1_ = 0x20;
            local_458._47_4_ = 0x69646572;
            local_458._0_8_ = 0x485f54425f525343;
            local_458._8_5_ = 0x49445f4746;
            local_458.tm_mday._1_3_ = 0x5f4c41;
            local_458._16_5_ = 0x4149444552;
            local_458.tm_year._1_2_ = 0x204c;
            local_458.tm_year._3_1_ = 99;
            local_458._24_7_ = 0x20646e616d6d6f;
            local_458.tm_yday._3_1_ = 0x69;
            local_419 = 0x4e;
            cStack_418 = 'U';
            uStack_417 = 0xa21214c4c;
            cVar6 = ap_is_log_enable();
            goto joined_r0x00328ba4;
          }
        }
        else {
          pcVar23 = "<n/a>";
        }
      }
      else {
        strcpy(param_1 + 0x835,pcVar23);
        sVar15 = strlen(pcVar23);
        param_1[sVar15 + 0x834] = 0;
        local_458._0_8_ = 0x6c206c6169646552;
        local_458._8_5_ = 0x7520747369;
        local_458.tm_mday._1_3_ = 0x616470;
        local_458._16_5_ = 0xa646574;
      }
      uVar10 = callChangeStatus(param_1,0,1);
      if ((uVar10 & 0xff) != 0xff) {
        sprintf((char *)&local_650,"Active call put on hold (index %i)\n",uVar10 & 0xff);
        strcat((char *)&local_458,(char *)&local_650);
      }
      uVar10 = callGetUnused(param_1);
      if ((uVar10 & 0xff) == 0xff) {
        local_650.tm_sec = 0x6c756f43;
        local_650.tm_min = 0x6f6e2064;
        local_650.tm_hour = 0x69662074;
        local_650.tm_mday = 0x6520646e;
        local_650.tm_mon = 0x7974706d;
        local_650.tm_year = 0x6c616320;
        local_650.tm_wday._0_1_ = 0x6c;
        local_650._25_7_ = 0x65207473696c20;
        local_650.tm_isdst._0_1_ = 0x6e;
        local_650._33_7_ = 0x726f6620797274;
        local_650.tm_gmtoff._0_1_ = 0x20;
        local_650.tm_gmtoff._1_6_ = 0x61632077656e;
        local_650.tm_gmtoff._7_1_ = 0x6c;
        local_650.tm_zone._0_1_ = 0x6c;
        local_650.tm_zone._1_2_ = 10;
        strcat((char *)&local_458,(char *)&local_650);
      }
      else {
        lVar13 = (long)(int)(uVar10 & 0xff);
        param_1[lVar13 * 0x84 + 0x1f0] = 1;
        param_1[lVar13 * 0x84 + 0x1f1] = 0;
        param_1[lVar13 * 0x84 + 499] = 0;
        param_1[lVar13 * 0x84 + 500] = 0;
        param_1[lVar13 * 0x84 + 0x1f2] = 2;
        if (*pcVar23 == '+') {
          param_1[lVar13 * 0x84 + 0x273] = 0x91;
        }
        else {
          param_1[lVar13 * 0x84 + 0x273] = 0x81;
        }
        sVar15 = strlen(pcVar23);
        memcpy(param_1 + lVar13 * 0x84 + 0x1f5,pcVar23,(sVar15 & 0xff) + 1);
        sprintf((char *)&local_650,"Added new outgoing call to list (index %i)\n",
                (uVar10 & 0xff) + 1 & 0xff);
        strcat((char *)&local_458,(char *)&local_650);
      }
      uVar10 = getIndex(param_1,puVar11);
      *(uint *)(param_1 + 0x1ec) = uVar10 & 0xff;
      param_1[0x8bf] = 1;
      *(undefined1 *)(puVar11 + 5) = 0;
      local_650.tm_sec = 0x6c616944;
      local_650.tm_min = 0x6d6f6320;
      local_650.tm_hour = 0x646e616d;
      local_650.tm_mday = 0x63657220;
      local_650.tm_mon = 0x65766965;
      local_650.tm_year = CONCAT13(local_650.tm_year._3_1_,0x3a64);
      strcat((char *)&local_458,(char *)&local_650);
      if ((byte)puVar24[4] == 1) {
        sVar15 = strlen(pcVar23);
        if (sVar15 < 3) {
          if ((byte)(*pcVar23 - 0x30U) < 10) {
            iVar8 = sprintf((char *)&local_458,"Dial memory: \'%s\'\n",pcVar23);
            param_1[0x8bf] = 1;
            cVar6 = ap_is_log_enable(iVar8);
          }
          else {
            iVar8 = sprintf((char *)&local_458,
                            "The memory location number given (%c) is invalid. Valid numbers are 0-9\n                                                 Returning an error message...\n "
                            ,*pcVar23);
            cVar6 = ap_is_log_enable(iVar8);
          }
        }
        else {
          iVar8 = sprintf((char *)&local_458,
                          "The memory location number given (%s) is invalid. Valid numbers are 0-9\n                                                 Returning an error message...\n"
                          ,pcVar23);
          cVar6 = ap_is_log_enable(iVar8);
        }
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_690.tm_sec = 0;
          local_690.tm_min = 0;
          local_690.tm_hour = 0;
          local_690.tm_mday = 0;
          local_690.tm_mon = 0;
          local_690.tm_year = 0;
          local_690.tm_wday = 0;
          local_690.tm_yday = 0;
          local_690.tm_isdst = 0;
          local_690._36_4_ = 0;
          local_690.tm_gmtoff = 0;
          local_690.tm_zone = (char *)0x0;
          uStack_658 = 0;
          memset(&local_258,0,0x200);
          gettimeofday(&tStack_718,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_718.tv_sec,&local_708);
          goto LAB_00328064;
        }
      }
      else {
        uVar10 = (uint)(byte)puVar24[4];
        if (uVar10 == 0) {
          sprintf((char *)&local_650,"Dial number: \'%s\'\n",pcVar23);
          strcat((char *)&local_458,(char *)&local_650);
          param_1[0x8bf] = 1;
          cVar6 = ap_is_log_enable();
        }
        else if (uVar10 == 2) {
          iVar8 = sprintf((char *)&local_458,"Redial last number: \'%s\'\n",pcVar23);
          cVar6 = ap_is_log_enable(iVar8);
        }
        else {
          iVar8 = sprintf((char *)&local_458,"Unknown command \'%i\'\n",uVar10);
          cVar6 = ap_is_log_enable(iVar8);
        }
        if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
          local_690.tm_sec = 0;
          local_690.tm_min = 0;
          local_690.tm_hour = 0;
          local_690.tm_mday = 0;
          local_690.tm_mon = 0;
          local_690.tm_year = 0;
          local_690.tm_wday = 0;
          local_690.tm_yday = 0;
          local_690.tm_isdst = 0;
          local_690._36_4_ = 0;
          local_690.tm_gmtoff = 0;
          local_690.tm_zone = (char *)0x0;
          uStack_658 = 0;
          memset(&local_258,0,0x200);
          gettimeofday(&tStack_718,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_718.tv_sec,&local_708);
LAB_00328064:
          snprintf((char *)&local_690,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_708.tm_year + 0x76c,local_708.tm_mon + 1,local_708.tm_mday,
                   local_708.tm_hour,local_708.tm_min,local_708.tm_sec,tStack_718.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_690,"goc Stack",(char *)&local_458,
                  "\n");
LAB_003280b4:
          snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_690,"goc Stack",
                   (char *)&local_458);
          printf_file_limit_size(&local_258);
        }
      }
    }
    goto LAB_00325804;
  case 0x8011:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (lVar13 != 0) {
      *(char *)(lVar13 + 0x18) = (char)puVar24[4];
    }
    bVar7 = (byte)puVar24[4];
    pcVar23 = "Speaker gain set by headset to %i\n";
    goto LAB_003260f0;
  case 0x8012:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (lVar13 != 0) {
      *(char *)(lVar13 + 0x19) = (char)puVar24[4];
    }
    bVar7 = (byte)puVar24[4];
    pcVar23 = "Microphone gain set by headset to %i\n";
LAB_003260f0:
    iVar8 = sprintf((char *)&local_5e8,pcVar23,(ulong)bVar7);
    cVar6 = ap_is_log_enable(iVar8);
    if (cVar6 != '\0') {
      iVar8 = get_log_level();
      if (1 < iVar8) {
        local_458.tm_sec = 0;
        local_458.tm_min = 0;
        local_458._8_5_ = 0;
        local_458.tm_mday._1_3_ = 0;
        local_458._16_5_ = 0;
        local_458.tm_year._1_2_ = 0;
        local_458.tm_year._3_1_ = 0;
        local_458._24_7_ = 0;
        local_458.tm_yday._3_1_ = 0;
        local_458.tm_isdst = 0;
        local_458._36_2_ = 0;
        local_458._38_2_ = 0;
        local_458.tm_gmtoff._0_6_ = 0;
        local_458.tm_gmtoff._6_1_ = 0;
        local_458._47_4_ = 0;
        local_458.tm_zone._3_5_ = 0;
        uStack_420 = 0;
        local_419 = 0;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_690,&local_650);
        snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
                 local_650.tm_min,local_650.tm_sec,
                 CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,
                "\n");
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
                 (char *)&local_5e8);
        printf_file_limit_size(&local_258);
      }
    }
    local_258 = 0;
    local_250 = 0;
LAB_00326110:
    uVar10 = sprintf((char *)&local_258,"%d",(uint)(byte)puVar24[4]);
    puVar12 = (undefined8 *)(ulong)uVar10;
    break;
  case 0x8013:
    if ((char)puVar24[4] == '\0') {
      pcVar23 = "off";
    }
    else {
      pcVar23 = "on";
    }
    sprintf((char *)&local_5e8,"Received raw AT command - cmee is %s:\n >>>%s<<<\n",pcVar23,
            *(char **)(puVar24 + 8));
    if (param_1[0x8b3] != '\0') {
      local_6d0 = 'A';
      uStack_6cf = 0x7220646d632054;
      uStack_6c8 = 0x65;
      uStack_6c7 = 0x20646576696563;
      uStack_6c0 = 0x6e;
      local_6bf = 0x616820746f;
      uStack_6ba = 0x646e;
      uStack_6b8 = 0x6c;
      uStack_6b7 = 0x7361206465;
      uStack_6b2 = 0x6920;
      uStack_6b0 = 0x74;
      local_6af = 0x646c756f687320;
      uStack_6a8 = 0x20;
      uStack_6a7 = 0xa2e2e2e6562;
    }
    strcat((char *)&local_5e8,&local_6d0);
    cVar6 = ap_is_log_enable();
    if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_458.tm_sec = 0;
      local_458.tm_min = 0;
      local_458._8_5_ = 0;
      local_458.tm_mday._1_3_ = 0;
      local_458._16_5_ = 0;
      local_458.tm_year._1_2_ = 0;
      local_458.tm_year._3_1_ = 0;
      local_458._24_7_ = 0;
      local_458.tm_yday._3_1_ = 0;
      local_458.tm_isdst = 0;
      local_458._36_2_ = 0;
      local_458._38_2_ = 0;
      local_458.tm_gmtoff._0_6_ = 0;
      local_458.tm_gmtoff._6_1_ = 0;
      local_458._47_4_ = 0;
      local_458.tm_zone._3_5_ = 0;
      uStack_420 = 0;
      local_419 = 0;
      memset(&local_258,0,0x200);
      gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_690,&local_650);
      snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
               local_650.tm_min,local_650.tm_sec,
               CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,"\n")
      ;
      snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
               (char *)&local_5e8);
      printf_file_limit_size(&local_258);
    }
LAB_00325804:
    puVar12 = (undefined8 *)CsrPmemFree(*(undefined8 *)(puVar24 + 8));
    break;
  case 0x8014:
    local_5e8.tm_zone._0_1_ = '\n';
    local_5e8.tm_zone._1_1_ = '\0';
    local_5e8._0_8_ = 0x6465766965636552;
    local_5e8._8_8_ = 0x617265706f206120;
    local_5e8._16_7_ = 0x646e6920726f74;
    local_5e8._23_4_ = 0x74616369;
    local_5e8._27_4_ = 0x2c6e6f69;
    local_5e8._31_4_ = 0x6e657320;
    local_5e8.tm_isdst._3_1_ = 100;
    local_5e8._36_4_ = 0x20676e69;
    local_5e8.tm_gmtoff._0_1_ = 'r';
    local_5e8.tm_gmtoff._1_1_ = 'e';
    local_5e8.tm_gmtoff._2_1_ = 'p';
    local_5e8.tm_gmtoff._3_1_ = 'l';
    local_5e8.tm_gmtoff._4_1_ = 'y';
    local_5e8.tm_gmtoff._5_1_ = '.';
    local_5e8.tm_gmtoff._6_1_ = '.';
    local_5e8.tm_gmtoff._7_1_ = '.';
    if (param_1[0x8bb] == '\0') {
      puVar17 = (undefined2 *)CsrPmemAlloc(0x20);
      *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
      *(undefined1 *)(puVar17 + 4) = 3;
      *(undefined8 *)(puVar17 + 8) = 0;
      *puVar17 = 0x14;
      puVar17[0xc] = 4;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      uStack_6c0 = 0x6f;
      local_6bf = 0x6176612074;
      uStack_6ba = 0x6c69;
      uStack_6b8 = 0x61;
      uStack_6b7 = 0xa656c62;
      local_6d0 = '\t';
      uStack_6cf = 0x6f74617265704f;
      uStack_6c8 = 0x72;
      uStack_6c7 = 0x6e20656d616e20;
    }
    else {
      puVar17 = (undefined2 *)CsrPmemAlloc(0x20);
      *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
      *puVar17 = 0x14;
      *(undefined1 *)(puVar17 + 4) = 3;
      uVar20 = StringDup("CSR plc.");
      *(undefined8 *)(puVar17 + 8) = uVar20;
      puVar17[0xc] = 0xffff;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      sprintf(&local_6d0,"\tName: \'%s\', mode %i\n","CSR plc.",3);
    }
    strcat((char *)&local_5e8,&local_6d0);
    bVar7 = ap_is_log_enable();
joined_r0x00325f5c:
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    goto LAB_00325844;
  case 0x8015:
    puVar12 = (undefined8 *)getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (param_1[0x8ba] != '\0') {
      puVar19 = param_1 + 0x1f5;
      cVar6 = '\x01';
      uVar10 = 0;
      do {
        if (puVar19[-5] != '\0') {
          uVar9 = callGetCount(param_1);
          uVar10 = uVar10 + 1 & 0xff;
          puVar17 = (undefined2 *)CsrPmemAlloc(0x20);
          *puVar17 = 0x15;
          *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
          *(char *)((long)puVar17 + 9) = cVar6;
          *(bool *)(puVar17 + 4) = (uVar9 & 0xff) <= uVar10 + 1;
          *(undefined1 *)(puVar17 + 5) = puVar19[-4];
          *(undefined1 *)((long)puVar17 + 0xb) = puVar19[-3];
          *(undefined1 *)(puVar17 + 6) = puVar19[-2];
          *(undefined1 *)((long)puVar17 + 0xd) = puVar19[-1];
          uVar20 = StringDup(puVar19);
          *(undefined8 *)(puVar17 + 8) = uVar20;
          *(undefined1 *)(puVar17 + 0xc) = puVar19[0x7e];
          puVar17[0xd] = 0xffff;
          CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
        }
        puVar19 = puVar19 + 0x84;
        cVar6 = cVar6 + '\x01';
      } while (puVar19 != param_1 + 0x71d);
      if (uVar10 == 0) {
        puVar17 = (undefined2 *)CsrPmemAlloc(0x20);
        *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
        *(undefined1 *)(puVar17 + 4) = 1;
        *puVar17 = 0x15;
        puVar17[0xd] = 0xffff;
        *(undefined1 *)((long)puVar17 + 9) = 0;
        *(undefined1 *)(puVar17 + 5) = 0;
        *(undefined1 *)((long)puVar17 + 0xb) = 0;
        *(undefined1 *)(puVar17 + 6) = 0;
        *(undefined1 *)((long)puVar17 + 0xd) = 0;
        *(undefined8 *)(puVar17 + 8) = 0;
        *(undefined1 *)(puVar17 + 0xc) = 0;
        CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      }
      if (puVar12 != (undefined8 *)0x0) {
        return puVar12;
      }
      bVar7 = ap_is_log_enable();
      if (bVar7 == 0) {
        return (undefined8 *)0;
      }
      puVar12 = (undefined8 *)get_log_level();
      if ((int)puVar12 < 2) {
        return puVar12;
      }
      local_458.tm_sec = 0;
      local_458.tm_min = 0;
      local_458._8_5_ = 0;
      local_458.tm_mday._1_3_ = 0;
      local_458._16_5_ = 0;
      local_458.tm_year._1_2_ = 0;
      local_458.tm_year._3_1_ = 0;
      local_458._24_7_ = 0;
      local_458.tm_yday._3_1_ = 0;
      local_458.tm_isdst = 0;
      local_458._36_2_ = 0;
      local_458._38_2_ = 0;
      local_458.tm_gmtoff._0_6_ = 0;
      local_458.tm_gmtoff._6_1_ = 0;
      local_458._47_4_ = 0;
      local_458.tm_zone._3_5_ = 0;
      uStack_420 = 0;
      local_419 = 0;
      memset(&local_258,0,0x200);
      gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_690,&local_650);
      snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
               local_650.tm_min,local_650.tm_sec,
               CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s %d con is NULL%s",(char *)&local_458,"goc Stack",
              "handleHfgPrim",0x760,"\n");
      snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s %d con is NULL",(char *)&local_458,
               "goc Stack","handleHfgPrim",0x760);
      puVar12 = (undefined8 *)printf_file_limit_size(&local_258);
      return puVar12;
    }
    ptVar18 = &local_5e8;
    puVar19 = (undefined1 *)CsrPmemAlloc(10);
    *puVar19 = 0xd;
    puVar19[7] = 0xd;
    puVar19[2] = 0x45;
    puVar19[5] = 0x4f;
    puVar19[3] = 0x52;
    puVar19[4] = 0x52;
    puVar19[6] = 0x52;
    puVar19[9] = 0;
    puVar19[1] = 10;
    puVar19[8] = 10;
    local_5e8._0_8_ = 0x73696c206c6c6143;
    local_5e8._8_8_ = 0x616369646e692074;
    local_5e8._16_7_ = 0x6f6e206e6f6974;
    local_5e8._23_4_ = 0x75732074;
    local_5e8._27_4_ = 0x726f7070;
    local_5e8.tm_zone._0_1_ = '\n';
    local_5e8.tm_zone._1_1_ = '\0';
    local_5e8._31_4_ = 0x3a646574;
    local_5e8.tm_isdst._3_1_ = 0x20;
    local_5e8._36_4_ = 0x77736e61;
    local_5e8.tm_gmtoff._0_1_ = 'e';
    local_5e8.tm_gmtoff._1_1_ = 'r';
    local_5e8.tm_gmtoff._2_1_ = ' ';
    local_5e8.tm_gmtoff._3_1_ = 'E';
    local_5e8.tm_gmtoff._4_1_ = 'R';
    local_5e8.tm_gmtoff._5_1_ = 'R';
    local_5e8.tm_gmtoff._6_1_ = 'O';
    local_5e8.tm_gmtoff._7_1_ = 'R';
    puVar17 = (undefined2 *)CsrPmemAlloc(0x10);
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
    *puVar17 = 0x13;
    *(undefined1 **)(puVar17 + 4) = puVar19;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
    bVar7 = ap_is_log_enable();
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    puVar12 = (undefined8 *)get_log_level();
    if ((int)puVar12 < 2) {
      return puVar12;
    }
    local_458.tm_sec = 0;
    local_458.tm_min = 0;
    local_458._8_5_ = 0;
    local_458.tm_mday._1_3_ = 0;
    local_458._16_5_ = 0;
    local_458.tm_year._1_2_ = 0;
    local_458.tm_year._3_1_ = 0;
    local_458._24_7_ = 0;
    local_458.tm_yday._3_1_ = 0;
    local_458.tm_isdst = 0;
    local_458._36_2_ = 0;
    local_458._38_2_ = 0;
    local_458.tm_gmtoff._0_6_ = 0;
    local_458.tm_gmtoff._6_1_ = 0;
    local_458._47_4_ = 0;
    local_458.tm_zone._3_5_ = 0;
    uStack_420 = 0;
    local_419 = 0;
    memset(&local_258,0,0x200);
    gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_690,&local_650);
    tStack_718.tv_usec = CONCAT44(local_690.tm_mday,local_690.tm_hour);
LAB_0032649c:
    param0 = &local_458;
    local_708.tm_min = local_650.tm_min;
    local_708.tm_hour = local_650.tm_hour;
    local_708.tm_mday = local_650.tm_mday;
    local_708.tm_mon = local_650.tm_mon;
    local_708.tm_year = local_650.tm_year;
    local_708.tm_sec = local_650.tm_sec;
LAB_003264d0:
    snprintf((char *)param0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_708.tm_year + 0x76c,
             local_708.tm_mon + 1,local_708.tm_mday,local_708.tm_hour,local_708.tm_min,
             local_708.tm_sec,tStack_718.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)param0,"goc Stack",(char *)ptVar18,"\n");
LAB_00326538:
    snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)param0,"goc Stack",
             (char *)ptVar18);
    puVar12 = (undefined8 *)printf_file_limit_size(&local_258);
    break;
  case 0x8016:
    sprintf((char *)&local_5e8,
            "Subscriber-number indicator received, sending replies...\n                                                      \tNumber: \'%s\', number-type: %i, service: %i\n                                                      \tNumber: \'%s\', number-type: %i, service: %i\n"
            ,"+4599324100",0x91,0,"+441223692000",0x91,0);
    puVar17 = (undefined2 *)CsrPmemAlloc(0x20);
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
    *puVar17 = 0x16;
    *(undefined1 *)(puVar17 + 4) = 0;
    uVar20 = StringDup("+4599324100");
    *(undefined1 *)(puVar17 + 0xc) = 0x91;
    *(undefined8 *)(puVar17 + 8) = uVar20;
    *(undefined1 *)((long)puVar17 + 0x19) = 0;
    puVar17[0xd] = 0xffff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
    puVar17 = (undefined2 *)CsrPmemAlloc(0x20);
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
    *(undefined1 *)(puVar17 + 4) = 1;
    *puVar17 = 0x16;
    uVar20 = StringDup("+441223692000");
    *(undefined8 *)(puVar17 + 8) = uVar20;
    uVar5 = CSR_BT_HFG_IFACEQUEUE;
    *(undefined1 *)(puVar17 + 0xc) = 0x91;
    *(undefined1 *)((long)puVar17 + 0x19) = 0;
    puVar17[0xd] = 0xffff;
    CsrSchedMessagePut(uVar5,0x10d,puVar17);
    bVar7 = ap_is_log_enable();
    puVar12 = (undefined8 *)(ulong)bVar7;
    if ((bVar7 != 0) && (puVar12 = (undefined8 *)get_log_level(), 1 < (int)puVar12)) {
      local_458.tm_sec = 0;
      local_458.tm_min = 0;
      local_458._8_5_ = 0;
      local_458.tm_mday._1_3_ = 0;
      local_458._16_5_ = 0;
      local_458.tm_year._1_2_ = 0;
      local_458.tm_year._3_1_ = 0;
      local_458._24_7_ = 0;
      local_458.tm_yday._3_1_ = 0;
      local_458.tm_isdst = 0;
      local_458._36_2_ = 0;
      local_458._38_2_ = 0;
      local_458.tm_gmtoff._0_6_ = 0;
      local_458.tm_gmtoff._6_1_ = 0;
      local_458._47_4_ = 0;
      local_458.tm_zone._3_5_ = 0;
      uStack_420 = 0;
      local_419 = 0;
      memset(&local_258,0,0x200);
      gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_690,&local_650);
      snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
               local_650.tm_min,local_650.tm_sec,
               CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,"\n")
      ;
      snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
               (char *)&local_5e8);
      puVar12 = (undefined8 *)printf_file_limit_size(&local_258);
    }
    break;
  case 0x8017:
    uVar22 = (ulong)(byte)puVar24[4];
    pcVar23 = "Received DTMF indication for tone \'%c\' (0x%02x)\n";
    uVar16 = uVar22;
LAB_00325b10:
    iVar8 = sprintf((char *)&local_5e8,pcVar23,uVar22,uVar16);
    bVar7 = ap_is_log_enable(iVar8);
    puVar12 = (undefined8 *)(ulong)bVar7;
    if (bVar7 != 0) {
LAB_00325844:
      puVar12 = (undefined8 *)get_log_level();
      if (1 < (int)puVar12) {
        local_458.tm_sec = 0;
        local_458.tm_min = 0;
        local_458._8_5_ = 0;
        local_458.tm_mday._1_3_ = 0;
        local_458._16_5_ = 0;
        local_458.tm_year._1_2_ = 0;
        local_458.tm_year._3_1_ = 0;
        local_458._24_7_ = 0;
        local_458.tm_yday._3_1_ = 0;
        local_458.tm_isdst = 0;
        local_458._36_2_ = 0;
        local_458._38_2_ = 0;
        local_458.tm_gmtoff._0_6_ = 0;
        local_458.tm_gmtoff._6_1_ = 0;
        local_458._47_4_ = 0;
        local_458.tm_zone._3_5_ = 0;
        uStack_420 = 0;
        local_419 = 0;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_690,&local_650);
        snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
                 local_650.tm_min,local_650.tm_sec,
                 CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,
                "\n");
LAB_003255c0:
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
                 (char *)&local_5e8);
        puVar12 = (undefined8 *)printf_file_limit_size(&local_258);
      }
    }
    break;
  case 0x8018:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if ((char)puVar24[4] == '\x01') {
      *(undefined1 *)(lVar13 + 0x15) = 1;
      pcVar23 = "on";
    }
    else {
      *(undefined1 *)(lVar13 + 0x15) = 0;
      pcVar23 = "off";
    }
    iVar8 = sprintf((char *)&local_5e8,"Received noise/echo supported feature \'%s\'\n",pcVar23);
    cVar6 = ap_is_log_enable(iVar8);
    if (cVar6 != '\0') {
      iVar8 = get_log_level();
      if (1 < iVar8) {
        local_458.tm_sec = 0;
        local_458.tm_min = 0;
        local_458._8_5_ = 0;
        local_458.tm_mday._1_3_ = 0;
        local_458._16_5_ = 0;
        local_458.tm_year._1_2_ = 0;
        local_458.tm_year._3_1_ = 0;
        local_458._24_7_ = 0;
        local_458.tm_yday._3_1_ = 0;
        local_458.tm_isdst = 0;
        local_458._36_2_ = 0;
        local_458._38_2_ = 0;
        local_458.tm_gmtoff._0_6_ = 0;
        local_458.tm_gmtoff._6_1_ = 0;
        local_458._47_4_ = 0;
        local_458.tm_zone._3_5_ = 0;
        uStack_420 = 0;
        local_419 = 0;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_690,&local_650);
        snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
                 local_650.tm_min,local_650.tm_sec,
                 CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,
                "\n");
        snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
                 (char *)&local_5e8);
        printf_file_limit_size(&local_258);
      }
    }
    local_258 = local_258 & 0xffffffffff000000;
    uVar10 = sprintf((char *)&local_258,"%d",(uint)*(byte *)(lVar13 + 0x15));
    puVar12 = (undefined8 *)(ulong)uVar10;
    break;
  case 0x8019:
    if ((char)puVar24[4] == '\x01') {
      puVar17 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar26 = *(undefined4 *)(puVar24 + 2);
      *puVar17 = 0x19;
      *(undefined4 *)(puVar17 + 2) = uVar26;
      puVar17[4] = 0xffff;
      uVar20 = StringDup("+4599324100");
      *(undefined8 *)(puVar17 + 8) = uVar20;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      local_5e8.tm_zone._0_1_ = 'u';
      local_5e8.tm_zone._1_1_ = 'm';
      local_5e8.tm_zone._2_5_ = 0x7220726562;
      local_5e8.tm_zone._7_1_ = 0x65;
      local_5b0 = 0x2e796c70;
      uStack_5ac = 0xa2e;
      local_5e8._0_8_ = 0x6465766965636552;
      local_5e8._8_8_ = 0x20504e4942206120;
      local_5e8._16_7_ = 0x63696f76272031;
      local_5e8._23_4_ = 0x61742065;
      local_5e8._27_4_ = 0x69202767;
      piVar14 = &local_5e8.tm_isdst;
      local_5e8._31_4_ = 0x6369646e;
      local_5e8.tm_isdst._3_1_ = 0x61;
      local_5e8._36_4_ = 0x6e6f6974;
      local_5e8.tm_gmtoff._0_1_ = ',';
      local_5e8.tm_gmtoff._1_1_ = ' ';
      local_5e8.tm_gmtoff._2_1_ = 's';
      local_5e8.tm_gmtoff._3_1_ = 'e';
      local_5e8.tm_gmtoff._4_1_ = 'n';
      local_5e8.tm_gmtoff._5_1_ = 't';
      local_5e8.tm_gmtoff._6_1_ = ' ';
      local_5e8.tm_gmtoff._7_1_ = 'n';
    }
    else {
      puVar17 = (undefined2 *)CsrPmemAlloc(0x18);
      *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
      *puVar17 = 0x19;
      *(undefined8 *)(puVar17 + 8) = 0;
      puVar17[4] = 0x1e;
      CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
      uVar10 = sprintf((char *)&local_5e8,(char *)&local_5e8,
                       "Received unknown BINP request \'%i\', sent error reply...\n",
                       (ulong)(byte)puVar24[4]);
      piVar14 = (int *)(ulong)uVar10;
    }
    goto LAB_003254b0;
  case 0x801a:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if ((char)puVar24[4] == '\0') {
      *(undefined1 *)(lVar13 + 0x16) = 0;
      sprintf((char *)&local_5e8,"Received voice recognition setting \'%s\'\n","off");
    }
    else {
      *(undefined1 *)(lVar13 + 0x16) = 1;
      sprintf((char *)&local_5e8,"Received voice recognition setting \'%s\'\n","on");
    }
    pcVar23 = (char *)&local_5e8;
    uVar1 = puVar24[4];
    *(byte *)(lVar13 + 0x16) = (byte)uVar1;
    local_258 = local_258 & 0xffffffffff000000;
    sprintf((char *)&local_258,"%d",(uint)(byte)uVar1);
    if (*(char *)(lVar13 + 0x13) == '\0') {
      if (*(char *)(lVar13 + 0x16) == '\0') {
        pcVar21 = "Deactivating";
        goto LAB_00326630;
      }
    }
    else if (*(char *)(lVar13 + 0x16) != '\0') {
      pcVar21 = "Activating";
LAB_00326630:
      sprintf(&local_6d0,"%s voice recognition...\n",pcVar21);
    }
    puVar17 = (undefined2 *)CsrPmemAlloc(0xc);
    *(undefined4 *)(puVar17 + 2) = *(undefined4 *)(puVar24 + 2);
    *puVar17 = 0x1b;
    puVar17[4] = 0xffff;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
    strcat(pcVar23,&local_6d0);
    bVar7 = ap_is_log_enable();
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    puVar12 = (undefined8 *)get_log_level();
    if ((int)puVar12 < 2) {
      return puVar12;
    }
    ptVar18 = &local_458;
    local_458.tm_sec = 0;
    local_458.tm_min = 0;
    local_458._8_5_ = 0;
    local_458.tm_mday._1_3_ = 0;
    local_458._16_5_ = 0;
    local_458.tm_year._1_2_ = 0;
    local_458.tm_year._3_1_ = 0;
    local_458._24_7_ = 0;
    local_458.tm_yday._3_1_ = 0;
    local_458.tm_isdst = 0;
    local_458._36_2_ = 0;
    local_458._38_2_ = 0;
    local_458.tm_gmtoff._0_6_ = 0;
    local_458.tm_gmtoff._6_1_ = 0;
    local_458._47_4_ = 0;
    local_458.tm_zone._3_5_ = 0;
    uStack_420 = 0;
    local_419 = 0;
    memset(&local_258,0,0x200);
    gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_690,&local_650);
    snprintf((char *)ptVar18,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_650.tm_year + 0x76c,
             local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,local_650.tm_min,
             local_650.tm_sec,CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)ptVar18,"goc Stack",pcVar23,"\n");
    pcVar21 = "[%s]: [I][%s] : %s";
LAB_00326794:
    snprintf((char *)&local_258,0x200,pcVar21,ptVar18,"goc Stack",pcVar23);
    puVar12 = (undefined8 *)printf_file_limit_size(&local_258);
    break;
  default:
    iVar8 = sprintf((char *)&local_5e8,"Unknown HFG primitive received: 0x%04x,\n",(uint)*puVar24);
    cVar6 = ap_is_log_enable(iVar8);
    if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_458.tm_sec = 0;
      local_458.tm_min = 0;
      local_458._8_5_ = 0;
      local_458.tm_mday._1_3_ = 0;
      local_458._16_5_ = 0;
      local_458.tm_year._1_2_ = 0;
      local_458.tm_year._3_1_ = 0;
      local_458._24_7_ = 0;
      local_458.tm_yday._3_1_ = 0;
      local_458.tm_isdst = 0;
      local_458._36_2_ = 0;
      local_458._38_2_ = 0;
      local_458.tm_gmtoff._0_6_ = 0;
      local_458.tm_gmtoff._6_1_ = 0;
      local_458._47_4_ = 0;
      local_458.tm_zone._3_5_ = 0;
      uStack_420 = 0;
      local_419 = 0;
      memset(&local_258,0,0x200);
      gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_690,&local_650);
      snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
               local_650.tm_min,local_650.tm_sec,
               CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,"\n")
      ;
      snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
               (char *)&local_5e8);
      printf_file_limit_size(&local_258);
    }
    puVar12 = (undefined8 *)CsrBtHfgFreeUpstreamMessageContents(0x10d,puVar24);
    break;
  case 0x801c:
    if ((byte)puVar24[1] == 0) {
      local_5e8.tm_gmtoff = CONCAT62(local_5e8.tm_gmtoff._2_6_,10);
      local_5e8.tm_isdst._3_1_ = 0x66;
      local_5e8._36_4_ = 0x20216c75;
      local_5e8._0_8_ = 0x4120656c676e6953;
      local_5e8._8_8_ = 0x6f6320646d632054;
      local_5e8._16_7_ = 0x6172756769666e;
      local_5e8._23_4_ = 0x6e6f6974;
      local_5e8._27_4_ = 0x63757320;
      local_5e8._31_4_ = 0x73736563;
    }
    else {
      sprintf((char *)&local_5e8,"Single AT cmd configuration failed. Error code: %d\n",
              (uint)(byte)puVar24[1]);
    }
    *puVar11 = *(undefined4 *)(param_1 + 0x8b4);
    *(undefined4 *)((long)puVar11 + 2) = *(undefined4 *)(param_1 + 0x8b6);
    puVar17 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar17 = 0x1e;
    *(undefined1 *)(puVar17 + 8) = 6;
    *(undefined4 **)(puVar17 + 4) = puVar11;
    puVar17[1] = CSR_BT_HFG_APP_IFACEQUEUE;
    CsrSchedMessagePut(CSR_BT_HFG_IFACEQUEUE,0x10d,puVar17);
    bVar7 = ap_is_log_enable();
    goto joined_r0x00326c08;
  case 0x801d:
    if ((byte)puVar24[1] == 0) {
      local_5e8._16_7_ = 0x7573206e6f6974;
      local_5e8._23_4_ = 0x73656363;
      local_5e8._27_4_ = 0x6c756673;
      iVar8._0_1_ = '!';
      iVar8._1_1_ = ' ';
      iVar8._2_1_ = '\n';
      iVar8._3_1_ = '\0';
      local_5e8._0_8_ = 0x6320646d63205441;
      local_5e8._8_8_ = 0x6172756769666e6f;
      local_5e8._31_4_ = 0xa2021;
    }
    else {
      iVar8 = sprintf((char *)&local_5e8,"AT cmd configuration failed. Error code: %d\n",
                      (uint)(byte)puVar24[1]);
    }
    cVar6 = ap_is_log_enable(iVar8);
    if ((cVar6 != '\0') && (iVar8 = get_log_level(), 1 < iVar8)) {
      local_458.tm_sec = 0;
      local_458.tm_min = 0;
      local_458._8_5_ = 0;
      local_458.tm_mday._1_3_ = 0;
      local_458._16_5_ = 0;
      local_458.tm_year._1_2_ = 0;
      local_458.tm_year._3_1_ = 0;
      local_458._24_7_ = 0;
      local_458.tm_yday._3_1_ = 0;
      local_458.tm_isdst = 0;
      local_458._36_2_ = 0;
      local_458._38_2_ = 0;
      local_458.tm_gmtoff._0_6_ = 0;
      local_458.tm_gmtoff._6_1_ = 0;
      local_458._47_4_ = 0;
      local_458.tm_zone._3_5_ = 0;
      uStack_420 = 0;
      local_419 = 0;
      memset(&local_258,0,0x200);
      gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_690,&local_650);
      snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
               local_650.tm_min,local_650.tm_sec,
               CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,"\n")
      ;
      snprintf((char *)&local_258,0x200,"[%s]: [I][%s] : %s",(char *)&local_458,"goc Stack",
               (char *)&local_5e8);
      printf_file_limit_size(&local_258);
    }
    puVar11 = *(undefined4 **)(puVar24 + 4);
    *(undefined4 *)(param_1 + 0x8b4) = *puVar11;
    *(undefined4 *)(param_1 + 0x8b6) = *(undefined4 *)((long)puVar11 + 2);
    puVar12 = (undefined8 *)CsrPmemFree(*(undefined8 *)(puVar24 + 4));
    break;
  case 0x801f:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    if (lVar13 == 0) {
      bVar7 = ap_is_log_enable();
      if (bVar7 == 0) {
        return (undefined8 *)0;
      }
      puVar12 = (undefined8 *)get_log_level();
      if ((int)puVar12 < 2) {
        return puVar12;
      }
      local_458.tm_sec = 0;
      local_458.tm_min = 0;
      local_458._8_5_ = 0;
      local_458.tm_mday._1_3_ = 0;
      ptVar18 = &local_458;
      local_458._16_5_ = 0;
      local_458.tm_year._1_2_ = 0;
      local_458.tm_year._3_1_ = 0;
      local_458._24_7_ = 0;
      local_458.tm_yday._3_1_ = 0;
      local_458.tm_isdst = 0;
      local_458._36_2_ = 0;
      local_458._38_2_ = 0;
      local_458.tm_gmtoff._0_6_ = 0;
      local_458.tm_gmtoff._6_1_ = 0;
      local_458._47_4_ = 0;
      local_458.tm_zone._3_5_ = 0;
      uStack_420 = 0;
      local_419 = 0;
      memset(&local_258,0,0x200);
      gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
      localtime_r((time_t *)&local_690,&local_650);
      snprintf((char *)ptVar18,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_650.tm_year + 0x76c,
               local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,local_650.tm_min,
               local_650.tm_sec,CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
      fprintf(_stdout,"[%s]: [I][%s] : %s con is null%s",(char *)ptVar18,"goc Stack","handleHfgPrim"
              ,"\n");
      pcVar23 = "handleHfgPrim";
      pcVar21 = "[%s]: [I][%s] : %s con is null";
      goto LAB_00326794;
    }
    cVar6 = ap_is_log_enable();
    if (cVar6 != '\0') {
      iVar8 = get_log_level();
      if (1 < iVar8) {
        local_458.tm_sec = 0;
        local_458.tm_min = 0;
        local_458._8_5_ = 0;
        local_458.tm_mday._1_3_ = 0;
        local_458._16_5_ = 0;
        local_458.tm_year._1_2_ = 0;
        local_458.tm_year._3_1_ = 0;
        local_458._24_7_ = 0;
        local_458.tm_yday._3_1_ = 0;
        local_458.tm_isdst = 0;
        local_458._36_2_ = 0;
        local_458._38_2_ = 0;
        local_458.tm_gmtoff._0_6_ = 0;
        local_458.tm_gmtoff._6_1_ = 0;
        local_458._47_4_ = 0;
        local_458.tm_zone._3_5_ = 0;
        uStack_420 = 0;
        local_419 = 0;
        memset(&local_258,0,0x200);
        gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
        localtime_r((time_t *)&local_690,&local_650);
        snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_650.tm_year + 0x76c,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,
                 local_650.tm_min,local_650.tm_sec,
                 CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : CSR_BT_HFG_SELECTED_CODEC_IND  codecToUse:%d, type:%d%s",
                (char *)&local_458,"goc Stack",(uint)(byte)puVar24[4],(uint)*puVar24,"\n");
        snprintf((char *)&local_258,0x200,
                 "[%s]: [I][%s] : CSR_BT_HFG_SELECTED_CODEC_IND  codecToUse:%d, type:%d",
                 (char *)&local_458,"goc Stack",(uint)(byte)puVar24[4],(uint)*puVar24);
        printf_file_limit_size(&local_258);
      }
    }
    local_258 = local_258 & 0xffffffffff000000;
    goto LAB_00326110;
  case 0x8020:
    lVar13 = getIdConnection(param_1,*(undefined4 *)(puVar24 + 2));
    piVar14 = (int *)hfgFetchRemoteHfIndicator(param_1,puVar24[4]);
    if ((piVar14 != (int *)0x0) && (lVar13 != 0)) {
      uVar1 = puVar24[4];
      uVar2 = puVar24[5];
      *(ushort *)(piVar14 + 1) = uVar2;
      if (uVar1 == 1) {
        if (uVar2 == 0) {
          local_5e8.tm_isdst._3_1_ = 0;
          local_5e8._0_8_ = 0x6465636e61686e45;
          local_5e8._8_8_ = 0x2079746566615320;
          piVar14 = &local_5e8.tm_mon;
          local_5e8._16_7_ = 0x656c6261736944;
          local_5e8._23_4_ = 0x65522064;
          local_5e8._27_4_ = 0x76696563;
          local_5e8._31_4_ = 0xa206465;
        }
        else {
          local_5e8._16_7_ = 0x64656c62616e45;
          local_5e8._23_4_ = 0x63655220;
          local_5e8._27_4_ = 0x65766965;
          piVar14 = (int *)0xa2064;
          local_5e8._0_8_ = 0x6465636e61686e45;
          local_5e8._8_8_ = 0x2079746566615320;
          local_5e8._31_4_ = 0xa2064;
        }
      }
      else if (uVar1 == 2) {
        sprintf((char *)&local_5e8,"Battery Level %d Received\n",(uint)uVar2);
        piVar14 = (int *)&ap_send_hfg_battery_level;
        if (ap_send_hfg_battery_level != (code *)0x0) {
          piVar14 = (int *)(*ap_send_hfg_battery_level)(lVar13 + 8,puVar24[5]);
        }
      }
    }
LAB_003254b0:
    bVar7 = ap_is_log_enable(piVar14);
joined_r0x00326c08:
    if (bVar7 == 0) {
      return (undefined8 *)0;
    }
    puVar12 = (undefined8 *)get_log_level();
    if ((int)puVar12 < 2) {
      return puVar12;
    }
    local_458.tm_sec = 0;
    local_458.tm_min = 0;
    local_458._8_5_ = 0;
    local_458.tm_mday._1_3_ = 0;
    local_458._16_5_ = 0;
    local_458.tm_year._1_2_ = 0;
    local_458.tm_year._3_1_ = 0;
    local_458._24_7_ = 0;
    local_458.tm_yday._3_1_ = 0;
    local_458.tm_isdst = 0;
    local_458._36_2_ = 0;
    local_458._38_2_ = 0;
    local_458.tm_gmtoff._0_6_ = 0;
    local_458.tm_gmtoff._6_1_ = 0;
    local_458._47_4_ = 0;
    local_458.tm_zone._3_5_ = 0;
    uStack_420 = 0;
    local_419 = 0;
    memset(&local_258,0,0x200);
    gettimeofday((timeval *)&local_690,(__timezone_ptr_t)0x0);
    localtime_r((time_t *)&local_690,&local_650);
    snprintf((char *)&local_458,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_650.tm_year + 0x76c
             ,local_650.tm_mon + 1,local_650.tm_mday,local_650.tm_hour,local_650.tm_min,
             local_650.tm_sec,CONCAT44(local_690.tm_mday,local_690.tm_hour) / 1000);
override_prt_3255ac_268b464a:
    fprintf(_stdout,"[%s]: [I][%s] : %s%s",(char *)&local_458,"goc Stack",(char *)&local_5e8,"\n");
    goto LAB_003255c0;
  }
  return puVar12;
}

