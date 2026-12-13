// 功能：功能未能确认；可见对 CsrCmnListElementRemove、CsrSchedTimerSet 的调用。
// rea decompile_all
// name: CsrBtSdSearchSetupParameters
// address: 0x3dc5ac
// body: available
// range: 0x3dc5ac-0x3dc87f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 CsrBtSdSearchSetupParameters(long param_1,long param_2,long param_3)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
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
  
  uVar1 = *(uint *)(param_3 + 0xc);
  if (((uVar1 != 0) && (uVar1 <= *(uint *)(param_3 + 8))) ||
     ((*(uint *)(param_3 + 4) & 0x1800) == 0x1800)) {
    CsrCmnListElementRemove(param_1 + 0x68,param_2);
    return 0;
  }
  uVar7 = *(uint *)(param_3 + 4);
  *(undefined2 *)(param_2 + 0x18) = *(undefined2 *)(param_3 + 2);
  if (uVar7 == 1) {
    uVar7 = *(uint *)(param_2 + 0x20);
  }
  uVar6 = *(undefined4 *)(param_3 + 8);
  uVar2 = *(undefined4 *)(param_3 + 0x14);
  *(undefined4 *)(param_2 + 0x30) = *(undefined4 *)(param_3 + 0x18);
  *(undefined4 *)(param_2 + 0x38) = uVar6;
  *(uint *)(param_2 + 0x40) = uVar7;
  *(undefined4 *)(param_2 + 0x2c) = uVar2;
  *(uint *)(param_2 + 0x3c) = uVar1;
  *(undefined1 *)(param_2 + 0x44) = *(undefined1 *)(param_3 + 0x10);
  *(undefined1 *)(param_2 + 0x45) = *(undefined1 *)(param_3 + 0x31);
  iVar5 = *(int *)(param_3 + 0xc);
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_3 + 0x1c);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  if (iVar5 == 0) {
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    uVar6 = CsrSchedTimerSet(iVar5 * 1000,CsrBtSdSearchTimeoutHandler,0,param_2);
    *(undefined4 *)(param_2 + 0x14) = uVar6;
    uVar7 = *(uint *)(param_2 + 0x40);
  }
  if ((uVar7 >> 7 & 1) != 0) {
    *(uint *)(param_1 + 0x90) =
         *(uint *)(param_1 + 0x90) | (uint)(1L << ((ulong)*(byte *)(param_2 + 0x11) & 0x3f));
  }
  if ((uVar7 >> 4 & 1) == 0) {
    CsrCmnListIterate(param_1 + 0x20,CsrBtSdUtilSearchInstUnsetInst,param_2 + 0x11);
  }
  *(uint *)(param_1 + 0x94) =
       *(uint *)(param_1 + 0x94) | (uint)(1L << ((ulong)*(byte *)(param_2 + 0x11) & 0x3f));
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
    gettimeofday(&tStack_288,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_288.tv_sec,&local_278);
    snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_278.tm_year + 0x76c
             ,local_278.tm_mon + 1,local_278.tm_mday,local_278.tm_hour,local_278.tm_min,
             local_278.tm_sec,tStack_288.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : Changing searchInst->state state from %d to %d%s",
            (char *)&local_240,"goc Stack",(uint)*(byte *)(param_2 + 0x10),1,"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : Changing searchInst->state state from %d to %d",
             (char *)&local_240,"goc Stack",(uint)*(byte *)(param_2 + 0x10),1);
    printf_file_limit_size(acStack_200);
  }
  *(undefined1 *)(param_2 + 0x10) = 1;
  CsrBtSdSearchSetCodFilter(param_2);
  uVar4 = CsrBtSdUtilCheckSearchInstConfig(param_1,2,1,0);
  *(undefined1 *)(param_1 + 0xa0) = uVar4;
  CsrBtSdUtilReadRemoteNameTimeUpdate(param_1);
  return 1;
}

