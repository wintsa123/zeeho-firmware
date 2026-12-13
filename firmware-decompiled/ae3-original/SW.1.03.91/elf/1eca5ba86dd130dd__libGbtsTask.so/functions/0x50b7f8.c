// 功能：功能未能确认；可见对 limit_files_by_size、gettimeofday 的调用。
// rea decompile_all
// name: btsnoop_capture
// address: 0x50b7f8
// body: available
// range: 0x50b7f8-0x50bb33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x50badc to 0x239000 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void btsnoop_capture(undefined8 param_1,int param_2,long param_3,char param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  void *__ptr;
  int local_28c;
  timeval tStack_288;
  tm local_278;
  ulong local_240 [8];
  ushort local_200 [256];
  
  local_28c = 0;
  cVar4 = limit_files_by_size(param_1,&DAT_005ec320,&local_28c);
  if ((cVar4 == '\0') || (local_28c != 1)) {
LAB_0050b858:
    if (_DAT_00718f40 == (int *)0x0) goto LAB_0050b9c8;
    if ((param_4 != '\x01') || (param_2 != 5)) goto LAB_0050b9f0;
    if (*_DAT_00718f40 < 0) {
      return;
    }
switchD_0050ba18_caseD_8:
    FUN_0050af4c(_DAT_00718f40,4,param_3,param_4);
  }
  else {
    cVar4 = ap_is_log_enable();
    if ((cVar4 != '\0') && (iVar5 = get_log_level(), 0 < iVar5)) {
      local_240[0] = 0;
      local_240[1] = 0;
      local_240[2] = 0;
      local_240[3] = 0;
      local_240[4] = 0;
      local_240[5] = 0;
      local_240[6] = 0;
      local_240[7] = 0;
      memset(local_200,0,0x200);
      gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
      localtime_r(&tStack_288.tv_sec,&local_278);
      snprintf((char *)local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
               local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,
               local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
      fprintf(_stderr,"[%s]: [E][%s] : btsnoop_hci  will rewrite as the file overflow size%s",
              (char *)local_240,"goc Stack","\n");
      snprintf((char *)local_200,0x200,
               "[%s]: [E][%s] : btsnoop_hci  will rewrite as the file overflow size",
               (char *)local_240,"goc Stack");
      printf_file_limit_size(local_200);
    }
    if (_DAT_00718f40 != (int *)0x0) {
      btsnoop_close();
      goto LAB_0050b858;
    }
LAB_0050b9c8:
    _DAT_00718f40 = (int *)btsnoop_open(param_1);
    if ((param_4 == '\x01') && (param_2 == 5)) {
      param_2 = 8;
    }
    if (_DAT_00718f40 == (int *)0x0) {
      return;
    }
LAB_0050b9f0:
    if (*_DAT_00718f40 < 0) {
      return;
    }
    switch(param_2) {
    case 5:
      FUN_0050af4c(_DAT_00718f40,1,param_3,param_4);
      return;
    case 6:
      CsrHciExtractAclHeader(param_3,local_240,local_200);
      if (0x100 < local_200[0]) {
        __ptr = malloc(0x24);
        CsrHciInsertAclHeaderEx(__ptr,local_240[0] & 0xffff,0x20,0x1c);
        *(undefined8 *)((long)__ptr + 0x16) = *(undefined8 *)(param_3 + 0x16);
        uVar1 = *(undefined8 *)(param_3 + 6);
        uVar2 = *(undefined8 *)(param_3 + 0xe);
        *(undefined8 *)((long)__ptr + 0x1c) = *(undefined8 *)(param_3 + 0x1c);
        piVar3 = _DAT_00718f40;
        *(undefined8 *)((long)__ptr + 6) = uVar1;
        *(undefined8 *)((long)__ptr + 0xe) = uVar2;
        FUN_0050af4c(piVar3,2,__ptr,param_4);
        free(__ptr);
        return;
      }
      FUN_0050af4c(_DAT_00718f40,2,param_3,param_4);
      break;
    case 7:
      FUN_0050af4c(_DAT_00718f40,3,param_3,param_4);
      return;
    case 8:
      goto switchD_0050ba18_caseD_8;
    }
  }
  return;
}

