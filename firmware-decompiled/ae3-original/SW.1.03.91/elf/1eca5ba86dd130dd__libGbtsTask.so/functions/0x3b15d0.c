// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtHfXStateHfCopsReqHandler
// address: 0x3b15d0
// body: available
// range: 0x3b15d0-0x3b17ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHfXStateHfCopsReqHandler(undefined2 *param_1)

{
  long lVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined2 *puVar6;
  long lVar7;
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
  
  lVar7 = *(long *)(param_1 + 8);
  cVar4 = ap_is_log_enable();
  if ((cVar4 == '\0') || (iVar5 = get_log_level(), iVar5 < 2)) {
    cVar4 = *(char *)(param_1 + 6);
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
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,
            "[%s]: [I][%s] : GocBtHfXStateHfCopsReqHandler state:%d,linktype:%d,forceResendingFormat:%d%s"
            ,(char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 6),
            (uint)*(byte *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x120 +
                           0x13),(uint)*(byte *)(lVar7 + 10),"\n");
    snprintf(acStack_200,0x200,
             "[%s]: [I][%s] : GocBtHfXStateHfCopsReqHandler state:%d,linktype:%d,forceResendingFormat:%d"
             ,(char *)&local_240,"goc Stack",(uint)*(byte *)(param_1 + 6),
             (uint)*(byte *)(*(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x120 +
                            0x13),(uint)*(byte *)(lVar7 + 10));
    printf_file_limit_size(acStack_200);
    cVar4 = *(char *)(param_1 + 6);
  }
  if ((cVar4 == '\x01') &&
     (lVar1 = *(long *)(param_1 + 0x18) + (ulong)*(uint *)(param_1 + 0x20) * 0x120,
     *(char *)(lVar1 + 0x13) == '\x01')) {
    if (*(char *)(lVar7 + 10) == '\0') {
      *(undefined4 *)(lVar1 + 0x20) = 0xb;
      CsrBtHfAtCopsQuerySend(param_1);
    }
    else {
      CsrBtHfAtCopsSetCommandSend(param_1,*(undefined1 *)(lVar7 + 8),*(undefined1 *)(lVar7 + 9));
      CsrBtHfAtCopsQuerySend(param_1);
    }
  }
  else {
    puVar6 = (undefined2 *)CsrPmemAlloc(0x18);
    uVar2 = *(undefined4 *)(lVar7 + 4);
    uVar3 = *param_1;
    puVar6[8] = 3;
    *puVar6 = 0x8010;
    *(undefined4 *)(puVar6 + 2) = uVar2;
    *(undefined8 *)(puVar6 + 4) = 0;
    CsrSchedMessagePut(uVar3,0x10e);
  }
  return;
}

