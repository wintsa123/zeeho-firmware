// 功能：功能未能确认；可见对 gettimeofday、localtime_r 的调用。
// rea decompile_all
// name: CsrBtScEncryptionKeySizeReqHandler
// address: 0x3d5f20
// body: available
// range: 0x3d5f20-0x3d626f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 CsrBtScEncryptionKeySizeReqHandler(long param_1)

{
  short sVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  long *plVar7;
  long lVar8;
  timeval tStack_348;
  tm local_338;
  undefined8 local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined4 local_208;
  char acStack_200 [512];
  
  local_2c0 = 0;
  uStack_2b8 = 0;
  local_2b0 = 0;
  uStack_2a8 = 0;
  local_2a0 = 0;
  uStack_298 = 0;
  local_290 = 0;
  uStack_288 = 0;
  lVar8 = *(long *)(param_1 + 0x20);
  local_280 = 0;
  uStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  local_260 = 0;
  uStack_258 = 0;
  local_250 = 0;
  uStack_248 = 0;
  local_240 = 0;
  uStack_238 = 0;
  local_230 = 0;
  uStack_228 = 0;
  local_220 = 0;
  uStack_218 = 0;
  local_210 = 0;
  local_208 = 0;
  cVar3 = ap_is_log_enable();
  if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
    local_300 = 0;
    uStack_2f8 = 0;
    local_2f0 = 0;
    uStack_2e8 = 0;
    local_2e0 = 0;
    uStack_2d8 = 0;
    local_2d0 = 0;
    uStack_2c8 = 0;
    memset(acStack_200,0,0x200);
    gettimeofday(&tStack_348,(__timezone_ptr_t)0x0);
    localtime_r(&tStack_348.tv_sec,&local_338);
    snprintf((char *)&local_300,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",local_338.tm_year + 0x76c
             ,local_338.tm_mon + 1,local_338.tm_mday,local_338.tm_hour,local_338.tm_min,
             local_338.tm_sec,tStack_348.tv_usec / 1000);
    fprintf(_stdout,"[%s]: [I][%s] : GocBtScEncryptionKeySizeReqHandler%s",(char *)&local_300,
            "goc Stack","\n");
    snprintf(acStack_200,0x200,"[%s]: [I][%s] : GocBtScEncryptionKeySizeReqHandler",
             (char *)&local_300,"goc Stack");
    printf_file_limit_size(acStack_200);
  }
  cVar3 = tbdaddr_eq_bd_addr(lVar8 + 4,*(undefined1 *)(param_1 + 100),param_1 + 0x5c);
  if (cVar3 == '\0') {
    cVar3 = CsrBtScDbRead(lVar8 + 8,&local_2c0);
    if ((cVar3 == '\0') || ((short)local_210 == 0)) {
      plVar7 = *(long **)(param_1 + 0x1e8);
      while( true ) {
        if (plVar7 == (long *)0x0) {
          CsrBtCmReadEncryptionKeySizeReq_struct
                    (CSR_BT_SC_IFACEQUEUE,*(undefined8 *)(lVar8 + 4),*(undefined4 *)(lVar8 + 0xc),
                     *(undefined2 *)(lVar8 + 2));
          CsrBtCmPutMessageDownstream();
          return 1;
        }
        cVar3 = tbdaddr_eq(plVar7 + 1,lVar8 + 4);
        if (cVar3 != '\0') break;
        plVar7 = (long *)*plVar7;
      }
      puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
      *puVar5 = 0x8019;
      *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(lVar8 + 4);
      *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(lVar8 + 0xc);
      uVar6 = *(undefined2 *)(lVar8 + 2);
      puVar5[8] = *(undefined2 *)((long)plVar7 + 0x14);
      puVar5[9] = 0;
      puVar5[10] = 0x21;
      CsrSchedMessagePut(uVar6,0x102,puVar5);
      return 1;
    }
    puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar5 = 0x8019;
    *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(lVar8 + 4);
    *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(lVar8 + 0xc);
    puVar5[8] = (short)local_210;
    uVar6 = *(undefined2 *)(lVar8 + 2);
    puVar5[9] = 0;
    puVar5[10] = 0x21;
    CsrSchedMessagePut(uVar6,0x102,puVar5);
  }
  else {
    puVar5 = (undefined2 *)CsrPmemAlloc(0x18);
    *puVar5 = 0x8019;
    *(undefined8 *)(puVar5 + 2) = *(undefined8 *)(lVar8 + 4);
    *(undefined4 *)(puVar5 + 6) = *(undefined4 *)(lVar8 + 0xc);
    sVar1 = *(short *)(param_1 + 0x188);
    uVar2 = *(undefined2 *)(lVar8 + 2);
    puVar5[8] = sVar1;
    uVar6 = 0;
    if (sVar1 == 0) {
      uVar6 = 6;
    }
    puVar5[10] = 0x21;
    puVar5[9] = uVar6;
    CsrSchedMessagePut(uVar2,0x102,puVar5);
  }
  return 1;
}

