// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: FUN_004bb6e4
// address: 0x4bb6e4
// body: available
// range: 0x4bb6e4-0x4bb91f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004bb6e4(long param_1)

{
  undefined8 uVar1;
  char cVar2;
  int iVar3;
  long *plVar4;
  short sVar5;
  short sVar6;
  timeval tStack_288;
  tm local_278;
  long local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  long local_200 [64];
  
  cVar2 = ap_is_log_enable();
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    sVar5 = *(short *)(param_1 + 0x10);
  }
  else {
    local_240 = 0;
    uStack_238 = 0;
    local_230 = 0;
    uStack_228 = 0;
    local_220 = 0;
    uStack_218 = 0;
    local_210 = 0;
    uStack_208 = 0;
    memset(local_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : handle_dm_sync_connect_req%s",(char *)&local_240,"goc Stack",
            "\n");
    snprintf((char *)local_200,0x200,"[%s]: [I][%s] : handle_dm_sync_connect_req",(char *)&local_240
             ,"goc Stack");
    printf_file_limit_size(local_200);
    sVar5 = *(short *)(param_1 + 0x10);
  }
  if (sVar5 == 0) {
    sVar5 = *(short *)(param_1 + 2);
    sVar6 = *(short *)(param_1 + 4);
    for (plVar4 = (long *)DAT_00710c08; plVar4 != (long *)0x0; plVar4 = (long *)*plVar4) {
      if ((*(short *)(plVar4 + 1) == sVar5) && (*(short *)((long)plVar4 + 10) == sVar6)) {
        cVar2 = FUN_004bb528(plVar4,param_1 + 8,0,0,local_200,&local_240);
        if (cVar2 == '\0') {
          *(undefined1 *)(local_200[0] + 0x23) = 1;
          *(undefined1 *)(local_200[0] + 0x22) = 0;
          uVar1 = (*(undefined8 **)(param_1 + 0x18))[1];
          *(undefined8 *)(local_200[0] + 0xc) = **(undefined8 **)(param_1 + 0x18);
          *(undefined8 *)(local_200[0] + 0x14) = uVar1;
          cVar2 = dm_acl_is_connected(local_240);
          if (cVar2 == '\0') {
            return;
          }
          *(ushort *)(local_240 + 0x1e) = *(ushort *)(local_240 + 0x1e) | 0x100;
          dm_acl_set_active_mode(local_240,3);
          return;
        }
        sVar5 = *(short *)(param_1 + 2);
        sVar6 = *(short *)(param_1 + 4);
        goto LAB_004bb784;
      }
    }
    cVar2 = '\x1f';
  }
  else {
    sVar5 = *(short *)(param_1 + 2);
    cVar2 = '\x1f';
    sVar6 = *(short *)(param_1 + 4);
  }
LAB_004bb784:
  FUN_004b9ba8(0,cVar2,0xffffffff,param_1 + 8,sVar5,sVar6,0,0);
  return;
}

