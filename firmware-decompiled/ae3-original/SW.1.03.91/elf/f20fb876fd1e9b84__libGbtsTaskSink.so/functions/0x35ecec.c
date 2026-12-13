// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtSppAppStartActivatebyuuidname
// address: 0x35ecec
// body: available
// range: 0x35ecec-0x35f13f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 CsrBtSppAppStartActivatebyuuidname(byte *param_1,char *param_2)

{
  long lVar1;
  char *pcVar2;
  timeval *ptVar3;
  undefined8 uVar4;
  undefined2 uVar5;
  char cVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined2 *puVar9;
  long lVar10;
  undefined2 uVar11;
  timeval *param0;
  long lVar12;
  byte *pbVar13;
  timeval tStack_2c0;
  timeval local_2b0;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined1 local_280 [12];
  int local_274;
  int local_270;
  int local_26c;
  int local_268;
  int local_264;
  char local_240 [576];
  
  cVar6 = ap_is_log_enable();
  if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
    pcVar2 = local_240 + 0x40;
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
    memset(pcVar2,0,0x200);
    gettimeofday(&local_2b0,(__timezone_ptr_t)0x0);
    localtime_r(&local_2b0.tv_sec,(tm *)(local_280 + 8));
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,local_268 + 1,
             local_26c,local_270,local_274,local_280._8_4_,local_2b0.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : sppactive uuid name%s",local_240,"goc Stack","\n");
    snprintf(pcVar2,0x200,"[%s]: [I][%s] : sppactive uuid name",local_240,"goc Stack");
    printf_file_limit_size(pcVar2);
  }
  if (param_1 != (byte *)0x0) {
    if ((*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') &&
       (iVar7 = isActivedByUuid(param_1), -1 < iVar7)) {
      lVar10 = (&sppAppInstData)[iVar7];
      if (*(code **)(lVar10 + 0x70) == (code *)0x0) {
        return 1;
      }
      (**(code **)(lVar10 + 0x70))(lVar10 + 0x5a,*(undefined1 *)(lVar10 + 0x3e));
      return 1;
    }
    lVar10 = 0;
    do {
      lVar12 = (&sppAppInstData)[lVar10];
      lVar1 = lVar10 + 1;
      if (*(char *)(lVar12 + 0x29) == '\0') {
        local_2b0.tv_sec = 0;
        local_2b0.tv_usec = 0;
        local_2a0 = 0;
        uStack_298 = 0;
        local_290 = 0;
        uStack_288 = 0;
        local_280._0_2_ = 0;
        param0 = &local_2b0;
        pbVar13 = param_1;
        do {
          ptVar3 = (timeval *)((long)&param0->tv_sec + 3);
          iVar7 = sprintf((char *)param0,"%02X ",(uint)*pbVar13);
          param0 = ptVar3;
          pbVar13 = pbVar13 + 1;
        } while (ptVar3 != (timeval *)local_280);
        cVar6 = ap_is_log_enable(iVar7);
        if ((cVar6 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
          pcVar2 = local_240 + 0x40;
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
          memset(pcVar2,0,0x200);
          gettimeofday(&tStack_2c0,(__timezone_ptr_t)0x0);
          localtime_r(&tStack_2c0.tv_sec,(tm *)(local_280 + 8));
          snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_264 + 0x76c,
                   local_268 + 1,local_26c,local_270,local_274,local_280._8_4_,
                   tStack_2c0.tv_usec / 1000);
          fprintf(_stdout,
                  "[%s]: [I][%s] : CsrBtSppAppStartActivatebyuuidname index:%d queueId:%d handle:%d uuid:%s%s"
                  ,local_240,"goc Stack",(int)lVar10,(uint)*(ushort *)(lVar12 + 0x24),
                  (uint)*(ushort *)(lVar12 + 0x22),(char *)&local_2b0,"\n");
          snprintf(pcVar2,0x200,
                   "[%s]: [I][%s] : CsrBtSppAppStartActivatebyuuidname index:%d queueId:%d handle:%d uuid:%s"
                   ,local_240,"goc Stack",(int)lVar10,(uint)*(ushort *)(lVar12 + 0x24),
                   (uint)*(ushort *)(lVar12 + 0x22),(char *)&local_2b0);
          printf_file_limit_size(pcVar2);
        }
        DAT_006f66c0._6_2_ = (undefined2)*(undefined8 *)param_1;
        DAT_006f66c8._0_6_ = (undefined6)((ulong)*(undefined8 *)param_1 >> 0x10);
        DAT_006f66c8._6_2_ = (undefined2)*(undefined8 *)(param_1 + 8);
        DAT_006f66d0._0_6_ = (undefined6)((ulong)*(undefined8 *)(param_1 + 8) >> 0x10);
        puVar8 = (undefined8 *)CsrPmemAlloc(0x36);
        puVar8[4] = 0;
        puVar8[5] = 0;
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        *(undefined4 *)(puVar8 + 6) = 0;
        *(undefined2 *)((long)puVar8 + 0x34) = 0;
        uVar4 = CONCAT26(DAT_006f66c8._6_2_,(undefined6)DAT_006f66c8);
        *puVar8 = CONCAT26(DAT_006f66c0._6_2_,(undefined6)DAT_006f66c0);
        puVar8[1] = uVar4;
        uVar4 = DAT_006f66d8;
        puVar8[2] = CONCAT26(DAT_006f66d0._6_2_,(undefined6)DAT_006f66d0);
        puVar8[3] = uVar4;
        uVar4 = CONCAT26(s___RFCOMM_SPP_006f66ea._4_2_,_DAT_006f66e8);
        puVar8[4] = DAT_006f66e0;
        puVar8[5] = uVar4;
        *(ulong *)((long)puVar8 + 0x2e) =
             CONCAT62(s___RFCOMM_SPP_006f66ea._6_6_,s___RFCOMM_SPP_006f66ea._4_2_);
        *(undefined1 *)(lVar12 + 0x29) = 1;
        *(undefined1 *)(lVar12 + 0x28) = 0;
        strcpy((char *)(lVar12 + 0x2a),param_2);
        uVar4 = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(lVar12 + 0x5a) = *(undefined8 *)param_1;
        *(undefined8 *)(lVar12 + 0x62) = uVar4;
        puVar9 = (undefined2 *)CsrPmemAlloc(0x20);
        uVar11 = *(undefined2 *)(lVar12 + 0x22);
        *puVar9 = 0x11;
        puVar9[1] = uVar11;
        puVar9[4] = 0x36;
        puVar9[2] = 0;
        *(undefined8 **)(puVar9 + 8) = puVar8;
        puVar9[3] = 0x26;
        iVar7 = ap_get_module();
        uVar5 = *(undefined2 *)(lVar12 + 0x24);
        uVar11 = 0x74;
        if (iVar7 - 0x8701U < 4) {
          uVar11 = 100;
        }
        *(undefined4 *)(puVar9 + 0xe) = 0;
        puVar9[0xc] = uVar11;
        CsrSchedMessagePut(uVar5,0x10b,puVar9);
        return 1;
      }
      lVar10 = lVar1;
    } while (lVar1 != 9);
  }
  return 0;
}

