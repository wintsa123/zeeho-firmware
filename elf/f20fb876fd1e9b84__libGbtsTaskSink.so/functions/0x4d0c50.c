// 功能：功能未能确认；可见对 dm_acl_find_by_handle、CsrPmemAlloc 的调用。
// rea decompile_all
// name: dm_acl_hci_disconnect_success
// address: 0x4d0c50
// body: available
// range: 0x4d0c50-0x4d0eaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dm_acl_hci_disconnect_success(undefined8 param_1,byte param_2)

{
  ushort uVar1;
  short sVar2;
  ushort uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  undefined8 *puVar7;
  timeval tStack_288;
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
  
  lVar6 = dm_acl_find_by_handle();
  if (lVar6 == 0) {
    return;
  }
  puVar7 = (undefined8 *)CsrPmemAlloc(0x14);
  *puVar7 = 0;
  puVar7[1] = 0;
  *(undefined4 *)(puVar7 + 2) = 0;
  *(undefined2 *)puVar7 = 0x348;
  *(byte *)(puVar7 + 2) = param_2;
  tbdaddr_copy((long)puVar7 + 4,lVar6 + 0xc);
  uVar1 = *(ushort *)(lVar6 + 0x1e);
  uVar3 = uVar1;
  if ((short)uVar1 < 0) {
    *(ushort *)((long)puVar7 + 0x12) = *(ushort *)((long)puVar7 + 0x12) | 1;
    uVar3 = *(ushort *)(lVar6 + 0x1e);
  }
  if ((uVar3 & 0x18) == 0) {
    sVar2 = *(short *)(lVar6 + 0x22);
    *(undefined2 *)(lVar6 + 0x22) = 0;
    DAT_007364c2 = DAT_007364c2 - sVar2;
    if ((uVar1 >> 6 & 1) == 0) goto LAB_004d0d14;
    *(ushort *)(lVar6 + 0x1e) = uVar1 | 0x40;
    cVar4 = ap_is_log_enable();
  }
  else {
    sVar2 = *(short *)(lVar6 + 0x22);
    *(undefined2 *)(lVar6 + 0x22) = 0;
    *(ushort *)(lVar6 + 0x1e) = uVar1 | 0x40;
    DAT_007364ca = DAT_007364ca - sVar2;
    cVar4 = ap_is_log_enable();
  }
  if ((cVar4 != '\0') && (iVar5 = get_log_level(), 1 < iVar5)) {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : le acl_hci_disconnect_success reason:%x%s",(char *)&local_240,
            "goc Stack",(uint)param_2,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : le acl_hci_disconnect_success reason:%x",
             (char *)&local_240,"goc Stack",(uint)param_2);
    printf_file_limit_size(acStack_200);
  }
  *(ushort *)((long)puVar7 + 0x12) = *(ushort *)((long)puVar7 + 0x12) | 8;
  if (ap_acl_state_callback != (code *)0x0) {
    (*ap_acl_state_callback)(lVar6 + 0x10,0);
  }
LAB_004d0d14:
  *(undefined2 *)(lVar6 + 8) = 0xffff;
  FUN_004cfc04(lVar6,8,(uint)param_2);
  DM_SendMessageAMphandle(puVar7);
  dm_hci_handle_completed_packets(0xffffffff,0);
  return;
}

