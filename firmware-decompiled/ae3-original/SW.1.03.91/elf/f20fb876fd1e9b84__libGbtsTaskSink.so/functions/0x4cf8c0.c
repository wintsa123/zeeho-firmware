// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: LYM_Set_BT_Version
// address: 0x4cf8c0
// body: available
// range: 0x4cf8c0-0x4cfc03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void LYM_Set_BT_Version(byte param_1)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  undefined2 *puVar6;
  uint param4;
  timeval tStack_2a8;
  undefined8 local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined4 local_280;
  tm local_278;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  char acStack_200 [512];
  
  param4 = (uint)param_1;
  local_280 = 0x3dbfffff;
  local_288 = 0x3dbfffff3dbfffff;
  local_298 = 0x1fff00000000;
  uStack_290 = 0x1dbfffff1dbfffff;
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_2a8,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_2a8.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_2a8.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : version:%d,\tLYMCB.BT_Version:%d,\tLYMCB.BT_Versions_Supported:%d%s",
            (char *)&local_240,"goc Stack",param4,(uint)LYMCB,(uint)_DAT_007364ba,"\n");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : version:%d,\tLYMCB.BT_Version:%d,\tLYMCB.BT_Versions_Supported:%d",
             (char *)&local_240,"goc Stack",param4,(uint)LYMCB,(uint)_DAT_007364ba);
    printf_file_limit_size(acStack_200);
  }
  uVar1 = LYMCB & 0x1f;
  if ((param_1 == 0) || (param_1 == uVar1)) {
    LYMCB = uVar1;
    puVar6 = (undefined2 *)CsrPmemAlloc(6);
    *(char *)(puVar6 + 2) = (char)uVar1;
    *(undefined1 *)((long)puVar6 + 5) = 0;
    *puVar6 = 0x341;
    DM_SendMessageAMphandle();
  }
  else {
    uVar2 = (ushort)param_1 << 5;
    LYMCB = uVar1 | uVar2;
    while( true ) {
      if (5 < (param4 - 1 & 0xff)) {
        LYM_Set_BT_Version_CFM(0x11);
        return;
      }
      uVar4 = param4 - 1 & 0xff;
      if (uVar4 == 0) {
        LYMCB = uVar1 | uVar2 & 0x3ff | 0x400;
        puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
        *puVar6 = 0xc01;
        *(undefined4 *)(puVar6 + 2) = 0xffffffff;
        *(undefined4 *)(puVar6 + 4) = local_298._4_4_;
        *(undefined1 *)(puVar6 + 1) = 0x10;
        send_to_hci();
        return;
      }
      if ((1 << (ulong)(param4 - 2 & 0x1f) & (uint)_DAT_007364ba) != 0) break;
      param4 = uVar4;
    }
    LYMCB = uVar1 | uVar2 & 0x3ff | (ushort)(param4 << 10);
    puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar6 = 0xc01;
    *(undefined4 *)(puVar6 + 2) = 0xffffffff;
    *(undefined1 *)(puVar6 + 1) = 0x10;
    *(undefined4 *)(puVar6 + 4) = *(undefined4 *)((long)&local_298 + (long)(int)param4 * 4);
    send_to_hci();
    if (param4 < 5) {
      if (param4 != 4) {
        return;
      }
    }
    else {
      puVar6 = (undefined2 *)CsrPmemAlloc(0xc);
      *(undefined4 *)(puVar6 + 4) = 0;
      *puVar6 = 0xc63;
      *(undefined4 *)(puVar6 + 2) = 0xff8000;
      *(undefined1 *)(puVar6 + 1) = 0x10;
      send_to_hci();
    }
    if ((_DAT_007364ba >> 2 & 1) != 0) {
      iVar5 = ap_get_module();
      if (iVar5 == 0x8b01) {
        LYM_ULP_Interrogate_Controller();
      }
      else {
        LYM_ULP_Set_Event_Mask();
        LYM_ULP_Interrogate_Controller();
      }
    }
  }
  return;
}

