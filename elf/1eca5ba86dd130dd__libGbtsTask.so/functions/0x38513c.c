// 功能：功能未能确认；可见对 CsrPmemFree、gettimeofday 的调用。
// rea decompile_all
// name: ObexUtilGetRequestEx
// address: 0x38513c
// body: available
// range: 0x38513c-0x38549b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool ObexUtilGetRequestEx
               (void *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
               undefined8 *param_5,undefined2 param_6,undefined8 *param_7,undefined2 param_8,
               undefined8 *param_9,undefined1 param_10,code *param_11,undefined8 param_12)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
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
  
  if ((param_1 == (void *)0x0) || (lVar6 = *(long *)((long)param_1 + 0x110), lVar6 == 0)) {
    cVar2 = ap_is_log_enable();
    param_1 = (void *)0x0;
  }
  else {
    if ((param_11 != (code *)0x0) && (*(char *)((long)param_1 + 0x1a) == '\a')) {
      uVar5 = FUN_00380d84(param_3,(long)param_1 + 0x78);
      *(undefined8 *)((long)param_1 + 0xf0) = uVar5;
      *(undefined2 *)((long)param_1 + 0xd2) = param_8;
      CsrPmemFree(*(undefined8 *)((long)param_1 + 0xd8));
      if (param_9 == (undefined8 *)0x0) {
        *(undefined8 *)((long)param_1 + 0xd8) = 0;
      }
      else {
        *(undefined8 *)((long)param_1 + 0xd8) = *param_9;
        *param_9 = 0;
      }
      *(undefined1 *)((long)param_1 + 0x10f) = 5;
      *(code **)(lVar6 + 0x28) = param_11;
      *(undefined8 *)(lVar6 + 0x20) = param_12;
      CsrPmemFree(*(undefined8 *)((long)param_1 + 0xe8));
      if (param_4 == (undefined8 *)0x0) {
        *(undefined8 *)((long)param_1 + 0xe8) = 0;
      }
      else {
        *(undefined8 *)((long)param_1 + 0xe8) = *param_4;
        *param_4 = 0;
      }
      CsrPmemFree(*(undefined8 *)((long)param_1 + 0xe0));
      if (param_5 == (undefined8 *)0x0) {
        *(undefined8 *)((long)param_1 + 0xe0) = 0;
      }
      else {
        *(undefined8 *)((long)param_1 + 0xe0) = *param_5;
        *param_5 = 0;
      }
      *(undefined2 *)((long)param_1 + 0xd0) = param_6;
      CsrPmemFree(*(undefined8 *)((long)param_1 + 200));
      if (param_7 == (undefined8 *)0x0) {
        *(undefined8 *)((long)param_1 + 200) = 0;
      }
      else {
        *(undefined8 *)((long)param_1 + 200) = *param_7;
        *param_7 = 0;
      }
      FUN_00380058(param_1,param_10);
      FUN_0037eca0(param_1,5,5,param_2);
      uVar4 = FUN_00381268(param_1,1,0);
      cVar2 = FUN_00384ff4(param_1,uVar4,0);
      if (cVar2 == '\0') {
        FUN_00381bc4(param_1,1);
        bVar1 = false;
        (*param_11)(*(undefined8 *)((long)param_1 + 8),0x4d,0,0,0,0,0);
      }
      else {
        bVar1 = false;
        FUN_00380c30(param_1);
      }
      goto LAB_003851bc;
    }
    cVar2 = ap_is_log_enable();
  }
  if ((cVar2 == '\0') || (iVar3 = get_log_level(), iVar3 < 2)) {
    bVar1 = param_1 != (void *)0x0;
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
    fprintf(_stdout,"[%s]: [I][%s] : priInst:0x%p processState:0x%x%s",(char *)&local_240,
            "goc Stack",param_1,(uint)*(byte *)((long)param_1 + 0x1a),"\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : priInst:0x%p processState:0x%x",(char *)&local_240,
             "goc Stack",param_1,(uint)*(byte *)((long)param_1 + 0x1a));
    bVar1 = true;
    printf_file_limit_size(acStack_200);
  }
LAB_003851bc:
  if (param_5 != (undefined8 *)0x0) {
    CsrPmemFree(*param_5);
    *param_5 = 0;
  }
  if (param_4 != (undefined8 *)0x0) {
    CsrPmemFree(*param_4);
    *param_4 = 0;
  }
  if (param_9 != (undefined8 *)0x0) {
    CsrPmemFree(*param_9);
    *param_9 = 0;
  }
  if (param_7 != (undefined8 *)0x0) {
    CsrPmemFree(*param_7);
    *param_7 = 0;
  }
  return bVar1;
}

