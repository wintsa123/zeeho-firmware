// 功能：功能未能确认；可见对 CsrBtScGetHighestAuthRequirement、CsrBtScIoLimitier 的调用。
// rea decompile_all
// name: CsrBtScGetCompatibleAuthRequirement
// address: 0x3cfcb4
// body: available
// range: 0x3cfcb4-0x3d003b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte CsrBtScGetCompatibleAuthRequirement(long param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  char *__format;
  byte bVar7;
  timeval tStack_288;
  tm local_278;
  char local_240 [576];
  
  if (*(char *)(param_1 + 0x160) == '\0') {
    if (*(char *)(param_1 + 4) == '\x03') {
      if (5 < *(uint *)(param_1 + 0x11c)) {
        return 4;
      }
      uVar5 = CsrBtScGetHighestAuthRequirement();
      uVar3 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x118));
      uVar4 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x119));
      cVar2 = CsrBtScGetAssocModel(uVar3,uVar4);
      if (*(int *)(param_1 + 0x11c) == 0) {
        cVar2 = ap_is_log_enable();
        bVar7 = 0;
        if (cVar2 == '\0') {
          return 0;
        }
        iVar6 = get_log_level();
        if (iVar6 < 2) {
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
        fprintf(_stdout,"[%s]: [I][%s] : remote ipcap is not required no bonding%s",local_240,
                "goc Stack","\n");
        __format = "[%s]: [I][%s] : remote ipcap is not required no bonding";
      }
      else {
        if (((((cVar2 != '\x02') ||
              (cVar2 = CsrBtScHasOobDataFor
                                 (param_1,param_1 + 0x5c,*(undefined1 *)(param_1 + 100),param_2),
              cVar2 != '\0')) || (*(char *)(param_1 + 0x1c8) != '\0')) && ((uVar5 & 1) != 0)) ||
           ((cVar2 = ap_is_log_enable(), cVar2 == '\0' || (iVar6 = get_log_level(), iVar6 < 2)))) {
          return 5;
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
        bVar7 = 5;
        localtime_r(&tStack_288.tv_sec,&local_278);
        snprintf(local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c,
                 local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
                 local_278.tm_sec,tStack_288.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : --------- HCI_MITM_REQUIRED_GENERAL_BONDING ---------%s",
                local_240,"goc Stack","\n");
        __format = "[%s]: [I][%s] : --------- HCI_MITM_REQUIRED_GENERAL_BONDING ---------";
      }
      snprintf(local_240 + 0x40,0x200,__format,local_240,"goc Stack");
      printf_file_limit_size(local_240 + 0x40);
    }
    else {
      bVar7 = 4;
      if (*(char *)(param_1 + 4) != '\b') {
        return *(byte *)(param_1 + 0x11a);
      }
    }
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x15c) & 0xfe;
    if (*(short *)(param_1 + 0x15a) != 0) {
      bVar1 = *(byte *)(param_1 + 0x15c) | 1;
    }
    bVar7 = bVar1;
    if (((*(uint *)(param_1 + 0x11c) >> 2 & 1) != 0) && (*(uint *)(param_1 + 0x11c) < 6)) {
      uVar3 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x118));
      uVar4 = CsrBtScIoLimitier(param_1,*(undefined1 *)(param_1 + 0x119));
      cVar2 = CsrBtScGetAssocModel(uVar3,uVar4);
      bVar7 = bVar1 | 4;
      if (cVar2 == '\x02') {
        bVar7 = bVar1;
      }
    }
  }
  return bVar7;
}

