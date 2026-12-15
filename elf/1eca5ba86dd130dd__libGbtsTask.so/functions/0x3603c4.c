// 功能：处理 SppConnectInd。
// rea decompile_all
// name: handleSppConnectInd
// address: 0x3603c4
// body: available
// range: 0x3603c4-0x3607c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; This procedure reads bytes affected by the loader relocation at 0x6efaa0 in non-writable block .got.plt, which contains an unnamed relocation; the file-backed value may differ from the loader-initialized runtime value, so constants derived from this location are not authoritative.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void handleSppConnectInd(long param_1,long param_2)

{
  undefined8 *puVar1;
  char *param0;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  code *pcVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  undefined8 uVar11;
  uint param5;
  FILE *param0_00;
  FILE *param0_01;
  long lVar12;
  undefined1 auVar13 [16];
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  cVar7 = ap_is_log_enable();
  if ((cVar7 != '\0') && (iVar9 = get_log_level(), 1 < iVar9)) {
    param0 = local_240 + 0x40;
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
    memset(param0,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
             local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    if (param_2 == -4) {
      lVar12 = tpidr_el0;
      pcVar6 = (code *)PTR_006efaa0;
      auVar13 = (*pcVar6)(_stdout,&PTR_006efaa0,"null");
      uVar5 = uRam000000000000001a;
      pcVar2 = (char *)(lVar12 + auVar13._0_8_);
      uVar3 = *auVar13._8_8_;
      *(undefined4 *)(lVar12 + auVar13._0_8_) = uVar3;
      uVar4 = *(undefined4 *)((long)auVar13._8_8_ + 1);
      *(undefined4 *)(pcVar2 + 1) = uVar4;
      lVar10 = get_time_ms();
      iVar9 = fprintf(param0_01,"[%s]: [I][%s] : %s %s result:0x%X,usedtime:%ld ms%s",local_240,
                      "goc Stack","handleSppConnectInd",pcVar2,(uint)uVar5,
                      lVar10 - (ulong)*(uint *)(param_1 + 0x78),"\n");
      *(undefined4 *)pcVar2 = uVar3;
      *(undefined4 *)(pcVar2 + 1) = uVar4;
    }
    else {
      lVar12 = tpidr_el0;
      param5 = *(uint *)(param_2 + 4);
      pcVar6 = (code *)PTR_006efaa0;
      lVar10 = (*pcVar6)(&PTR_006efaa0);
      pcVar2 = (char *)(lVar12 + lVar10);
      iVar9 = snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_2 + 10),
                       (uint)*(byte *)(param_2 + 8),param5);
      uVar5 = *(ushort *)(param_2 + 0x1e);
      lVar10 = get_time_ms(iVar9);
      fprintf(param0_00,"[%s]: [I][%s] : %s %s result:0x%X,usedtime:%ld ms%s",local_240,"goc Stack",
              "handleSppConnectInd",pcVar2,(uint)uVar5,lVar10 - (ulong)*(uint *)(param_1 + 0x78),
              "\n");
      iVar9 = snprintf(pcVar2,0x14,"%04X%02X%06X",(uint)*(ushort *)(param_2 + 10),
                       (uint)*(byte *)(param_2 + 8),*(uint *)(param_2 + 4));
    }
    uVar5 = *(ushort *)(param_2 + 0x1e);
    uVar11 = get_time_ms(iVar9);
    pcVar6 = (code *)PTR_006efaa0;
    auVar13 = (*pcVar6)(&PTR_006efaa0,uVar11);
    snprintf(param0,0x200,"[%s]: [I][%s] : %s %s result:0x%X,usedtime:%ld ms",local_240,"goc Stack",
             "handleSppConnectInd",(char *)(lVar12 + auVar13._0_8_),(uint)uVar5,
             auVar13._8_8_ - (ulong)*(uint *)(param_1 + 0x78));
    printf_file_limit_size(param0);
  }
  cVar7 = spp_get_connection_by_instance(param_1);
  puVar1 = (undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0x48) = *puVar1;
  if ((*(short *)(param_2 + 0x20) == 0xe) && (*(short *)(param_2 + 0x1e) == 0)) {
    spp_fifo_mutex_init(cVar7);
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
      aosp_sokcet_on_spp_connected(cVar7,param_1 + 0x48);
    }
    else {
      spp_out_fifo_cache_set(cVar7);
      sokcet_on_spp_connected(cVar7,param_1 + 0x48);
    }
    ap_send_spp_connect(puVar1,cVar7,param_1 + 0x5a);
    cVar8 = is_carplay_on();
    if (cVar8 != '\0') {
      zlink_phonelink_state(1,puVar1,cVar7,param_1 + 0x5a);
    }
  }
  else {
    ap_send_spp_connect_fail(puVar1);
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\x01') {
      aosp_socket_on_spp_disconnected(cVar7);
    }
    else {
      socket_on_spp_connect_failed();
    }
    cVar8 = is_carplay_on();
    if (cVar8 != '\0') {
      zlink_phonelink_state(0,puVar1,cVar7,param_1 + 0x5a);
    }
    CsrBtBdAddrZero(param_1 + 0x48);
  }
  if ((DAT_0070e2d8 != '\0') && (cVar7 == DAT_006f0ee8)) {
    DAT_0070e2d8 = '\0';
    DAT_006f0ee8 = -1;
  }
  return;
}

