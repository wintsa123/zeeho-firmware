// 功能：功能未能确认；可见对 CsrBtSdUtilDLAddFromAddrOnly、CsrBtSdGattDbAddSubscriber 的调用。
// rea decompile_all
// name: CsrBtSdDiscoverGattDatabaseReqIdleState
// address: 0x3d57d8
// body: available
// range: 0x3d57d8-0x3d5ad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CsrBtSdDiscoverGattDatabaseReqIdleState(undefined8 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  short sVar6;
  long lVar7;
  undefined2 *puVar8;
  long lVar9;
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
  
  puVar8 = (undefined2 *)*param_1;
  lVar5 = CsrBtSdUtilDLAddFromAddrOnly(param_1,puVar8 + 4);
  if (*(char *)(puVar8 + 2) == '\x01') {
    *(uint *)(lVar5 + 0x20) = *(uint *)(lVar5 + 0x20) | 0x800;
  }
  sVar6 = puVar8[1];
  lVar9 = *(long *)(lVar5 + 0xd0);
  if (sVar6 == -1) {
    if ((lVar9 == 0) || (*(char *)(lVar9 + 0x70) == '\0')) goto switchD_003d5898_caseD_2;
    param_1[3] = lVar5;
    cVar3 = CsrBtSdGattDbAddSubscriber(lVar9);
  }
  else {
    if (lVar9 == 0) {
      lVar9 = CsrBtSdGattDbAllocateInstance();
      sVar6 = puVar8[1];
      *(long *)(lVar5 + 0xd0) = lVar9;
    }
    param_1[3] = lVar5;
    cVar3 = CsrBtSdGattDbAddSubscriber(lVar9,sVar6);
  }
  if (cVar3 == '\0') {
    CsrBtSdSendDiscoverGattDatabaseCfm
              (puVar8[1],*(undefined8 *)(puVar8 + 2),*(undefined4 *)(puVar8 + 6),0,0xb,0xf);
    goto switchD_003d5898_caseD_2;
  }
  uVar1 = *puVar8;
  uVar2 = puVar8[1];
  *(undefined2 *)(param_1 + 1) = uVar2;
  *(undefined2 *)(param_1 + 0x1a) = uVar1;
  switch(*(undefined1 *)(lVar5 + 0xd8)) {
  case 0:
  case 4:
    if (*(char *)(puVar8 + 0xc) == -1) {
      lVar5 = *(long *)(puVar8 + 8);
      if (lVar5 == 0) {
        CsrCmnListDeinit(lVar9 + 0x28);
        CsrBtSdGattDbInitiateSearch(param_1,2);
        break;
      }
    }
    else {
      if (*(char *)(puVar8 + 0xc) == '\0') goto switchD_003d5898_caseD_5;
      lVar5 = *(long *)(puVar8 + 8);
    }
    cVar3 = CsrBtSdGattDbAddServiceUuid(lVar9,lVar5);
    if (cVar3 == '\0') {
      CsrBtSdSendDiscoverGattDatabaseCfm
                (puVar8[1],*(undefined8 *)(puVar8 + 2),*(undefined4 *)(puVar8 + 6),lVar9,0,0xf);
    }
    else {
      CsrBtSdGattDbInitiateSearch(param_1,1);
    }
    break;
  case 1:
    if (*(char *)(puVar8 + 0xc) == -1) {
      lVar7 = *(long *)(puVar8 + 8);
      if (lVar7 == 0) {
        cVar3 = ap_is_log_enable();
        if ((cVar3 != '\0') && (iVar4 = get_log_level(), 1 < iVar4)) {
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
          fprintf(_stdout,"[%s]: [I][%s] : Changing deviceInfo->gattDbState state from %d to %d%s",
                  (char *)&local_240,"goc Stack",(uint)*(byte *)(lVar5 + 0xd8),3,"\n");
          snprintf(acStack_200,0x200,
                   "[%s]: [I][%s] : Changing deviceInfo->gattDbState state from %d to %d",
                   (char *)&local_240,"goc Stack",(uint)*(byte *)(lVar5 + 0xd8),3);
          printf_file_limit_size(acStack_200);
        }
        *(undefined1 *)(lVar5 + 0xd8) = 3;
        CsrCmnListDeinit(lVar9 + 0x28);
        break;
      }
    }
    else {
      if (*(char *)(puVar8 + 0xc) == '\0') break;
      lVar7 = *(long *)(puVar8 + 8);
    }
    CsrBtSdGattDbAddServiceUuid(lVar9,lVar7);
    break;
  case 5:
switchD_003d5898_caseD_5:
    CsrBtSdSendDiscoverGattDatabaseCfm
              (uVar2,*(undefined8 *)(puVar8 + 2),*(undefined4 *)(puVar8 + 6),lVar9,0,0xf);
  }
switchD_003d5898_caseD_2:
  CsrPmemFree(*(undefined8 *)(puVar8 + 8));
  *(undefined8 *)(puVar8 + 8) = 0;
  return;
}

