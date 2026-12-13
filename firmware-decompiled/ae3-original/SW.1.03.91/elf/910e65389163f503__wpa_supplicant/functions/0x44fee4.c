// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// rea decompile_all
// name: FUN_0044fee4
// address: 0x44fee4
// body: available
// range: 0x44fee4-0x4501a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0044fee4(undefined8 param_1,char *param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  char *__s;
  ulong uVar4;
  char *pcVar5;
  undefined1 auStack_310 [24];
  undefined1 auStack_2f8 [80];
  undefined1 *local_2a8;
  undefined1 *local_2a0;
  long local_298;
  undefined1 *local_278;
  char *local_268;
  char *local_1e8;
  char *local_1d0;
  long local_180;
  ushort local_138;
  
  iVar1 = FUN_00450e50(param_1,auStack_2f8);
  if (iVar1 < 0) {
    return -1;
  }
  __s = param_2;
  if (local_268 != (char *)0x0) {
    uVar4 = param_3 - (long)param_2;
    if (*local_268 == '\x01') {
      snprintf(param_2,uVar4,"wps_state=unconfigured\n");
      uVar2 = 0x17;
    }
    else if (*local_268 == '\x02') {
      snprintf(param_2,uVar4,"wps_state=configured\n");
      uVar2 = 0x15;
    }
    else {
      uVar2 = 0;
    }
    if (uVar4 <= uVar2) {
      return 0;
    }
    __s = param_2 + uVar2;
  }
  if ((local_1d0 != (char *)0x0) && (*local_1d0 != '\0')) {
    snprintf(__s,param_3 - (long)__s,"wps_ap_setup_locked=1\n");
    if ((ulong)(param_3 - (long)__s) < 0x17) goto LAB_0045011c;
    __s = __s + 0x16;
  }
  if ((local_1e8 != (char *)0x0) && (*local_1e8 != '\0')) {
    snprintf(__s,param_3 - (long)__s,"wps_selected_registrar=1\n");
    if ((ulong)(param_3 - (long)__s) < 0x1a) goto LAB_0045011c;
    __s = __s + 0x19;
  }
  if (local_278 != (undefined1 *)0x0) {
    iVar1 = snprintf(__s,param_3 - (long)__s,"wps_device_password_id=%u\n",
                     (uint)CONCAT11(*local_278,local_278[1]));
    if ((ulong)(param_3 - (long)__s) <= (ulong)(long)iVar1) goto LAB_0045011c;
    __s = __s + iVar1;
  }
  if (local_2a0 != (undefined1 *)0x0) {
    snprintf(__s,param_3 - (long)__s,"wps_selected_registrar_config_methods=0x%04x\n",
             (uint)CONCAT11(*local_2a0,local_2a0[1]));
    if ((ulong)(param_3 - (long)__s) < 0x2e) goto LAB_0045011c;
    __s = __s + 0x2d;
  }
  if (local_298 != 0) {
    pcVar3 = (char *)FUN_00450a8c(local_298,auStack_310,0x15);
    iVar1 = snprintf(__s,param_3 - (long)__s,"wps_primary_device_type=%s\n",pcVar3);
    if ((iVar1 < 0) || ((ulong)(param_3 - (long)__s) <= (ulong)(long)iVar1)) goto LAB_0045011c;
    __s = __s + iVar1;
  }
  if (local_180 != 0) {
    pcVar3 = malloc((ulong)local_138 + 1);
    if (pcVar3 == (char *)0x0) goto LAB_0045011c;
    for (pcVar5 = pcVar3; uVar4 = (long)pcVar5 - (long)pcVar3, uVar4 < local_138;
        pcVar5 = pcVar5 + 1) {
      if ((*(char *)(local_180 + uVar4) == '\0') || (iVar1 = FUN_00415c40(), iVar1 != 0)) {
        *pcVar5 = '_';
      }
      else {
        *pcVar5 = *(char *)(local_180 + uVar4);
      }
    }
    *pcVar5 = '\0';
    iVar1 = snprintf(__s,param_3 - (long)__s,"wps_device_name=%s\n",pcVar3);
    free(pcVar3);
    if ((iVar1 < 0) || ((ulong)(param_3 - (long)__s) <= (ulong)(long)iVar1)) goto LAB_0045011c;
    __s = __s + iVar1;
  }
  if ((local_2a8 != (undefined1 *)0x0) &&
     (snprintf(__s,param_3 - (long)__s,"wps_config_methods=0x%04x\n",
               (uint)CONCAT11(*local_2a8,local_2a8[1])), 0x1a < (ulong)(param_3 - (long)__s))) {
    __s = __s + 0x1a;
  }
LAB_0045011c:
  return (int)__s - (int)param_2;
}

