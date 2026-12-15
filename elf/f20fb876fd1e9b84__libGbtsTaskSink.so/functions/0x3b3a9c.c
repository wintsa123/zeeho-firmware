// 功能：功能未能确认；可见对 CsrSchedTimerCancel、CsrBtCmDataRes_struct 的调用。
// rea decompile_all
// name: CsrBtHfHsXStateCmDataIndHandler
// address: 0x3b3a9c
// body: available
// range: 0x3b3a9c-0x3b3dd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtHfHsXStateCmDataIndHandler(long param_1)

{
  short sVar1;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  void *__dest;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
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
  
  lVar9 = *(long *)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x40) * 0x120;
  iVar7 = *(int *)(*(long *)(lVar9 + 0x98) + 0x24);
  if (iVar7 == 0) {
    cVar5 = *(char *)(lVar9 + 0x13);
  }
  else {
    CsrSchedTimerCancel(iVar7,&local_240,acStack_200);
    *(undefined4 *)(*(long *)(lVar9 + 0x98) + 0x24) = 0;
    cVar5 = *(char *)(lVar9 + 0x13);
  }
  if (cVar5 == '\x02') {
    if (*(char *)(lVar9 + 8) == '\0') {
      return;
    }
  }
  else {
    if (cVar5 != '\x01') {
      return;
    }
    if (*(char *)(lVar9 + 8) == '\x01') {
      return;
    }
  }
  lVar11 = *(long *)(param_1 + 0x10);
  CsrBtCmDataRes_struct(*(undefined4 *)(lVar11 + 4));
  CsrBtCmPutMessageDownstream();
  lVar10 = *(long *)(lVar9 + 0x98);
  *(undefined1 *)(lVar10 + 1) = 1;
  if (*(long *)(lVar10 + 0x18) == 0) {
    __dest = *(void **)(lVar11 + 0x10);
    uVar3 = *(ushort *)(lVar11 + 8);
    *(ushort *)(lVar10 + 0x10) = uVar3;
    *(void **)(lVar10 + 0x18) = __dest;
  }
  else {
    uVar3 = *(ushort *)(lVar10 + 0x10);
    sVar1 = uVar3 + *(short *)(lVar11 + 8);
    *(short *)(lVar10 + 0x10) = sVar1;
    __dest = (void *)CsrPmemAlloc(sVar1);
    memcpy(__dest,*(void **)(lVar10 + 0x18),(ulong)uVar3);
    memcpy((void *)((long)__dest + (ulong)uVar3),*(void **)(lVar11 + 0x10),
           (ulong)*(ushort *)(lVar11 + 8));
    CsrPmemFree(*(undefined8 *)(lVar11 + 0x10));
    CsrPmemFree(*(undefined8 *)(lVar10 + 0x18));
    *(void **)(lVar10 + 0x18) = __dest;
    uVar3 = *(ushort *)(lVar10 + 0x10);
  }
  uVar8 = (ulong)(uVar3 - 1);
  if (1 < uVar3 - 1) {
    bVar2 = *(byte *)((long)__dest + uVar8);
    while( true ) {
      if ((bVar2 == 10) || (bVar2 == 0xd)) {
        cVar5 = ap_is_log_enable();
        if ((cVar5 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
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
          snprintf((char *)&local_240,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                   local_278.tm_year + 0x76c,local_278.tm_mon + 1,local_278.tm_mday,
                   local_278.tm_hour,local_278.tm_min,local_278.tm_sec,tStack_288.tv_usec / 1000);
          fprintf(_stdout,"[%s]: [I][%s] : HF[%d] REV:%.*s%s",(char *)&local_240,"goc Stack",
                  *(int *)(lVar11 + 4),*(ushort *)(lVar10 + 0x10) - 4,
                  (char *)(*(long *)(lVar10 + 0x18) + 2),"\n");
          snprintf(acStack_200,0x200,"[%s]: [I][%s] : HF[%d] REV:%.*s",(char *)&local_240,
                   "goc Stack",*(int *)(lVar11 + 4),*(ushort *)(lVar10 + 0x10) - 4,
                   (char *)(*(long *)(lVar10 + 0x18) + 2));
          printf_file_limit_size(acStack_200);
        }
        CsrBtHfHandleMultipleAtCommand(param_1,*(undefined4 *)(lVar11 + 4));
        return;
      }
      if (((bVar2 & 0xdf) != 0) && (bVar2 != 9)) break;
      uVar4 = (int)uVar8 - 1;
      uVar8 = (ulong)uVar4;
      if (uVar4 == 1) break;
      bVar2 = *(byte *)((long)__dest + (ulong)uVar4);
    }
  }
  if ((*(int *)(lVar9 + 0xa0) != 0) && ((*(uint *)(param_1 + 0x54) >> 0x10 & 1) == 0)) {
    lVar9 = *(long *)(lVar9 + 0x98);
    uVar6 = CsrSchedTimerSet((uint)*(byte *)(param_1 + 0x7c) * 1000000,CsrBtHfAtResponseTimeout,
                             *(undefined2 *)(param_1 + 0x40),param_1);
    *(undefined4 *)(lVar9 + 0x24) = uVar6;
  }
  return;
}

