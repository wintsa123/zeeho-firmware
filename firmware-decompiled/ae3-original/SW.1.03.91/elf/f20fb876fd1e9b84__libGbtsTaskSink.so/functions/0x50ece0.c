// 功能：功能未能确认；可见对 get_btsnoop_dump_persist、btsnoop_close 的调用。
// rea decompile_all
// name: FUN_0050ece0
// address: 0x50ece0
// body: available
// range: 0x50ece0-0x50f2bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x50f17c to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0050ece0(undefined8 *param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  long lVar3;
  char cVar4;
  short sVar5;
  ushort uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  undefined8 uVar10;
  ulong uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  char local_320;
  byte local_31f;
  undefined4 *local_318;
  long local_310;
  timeval tStack_308;
  tm local_2f8;
  ulong local_2c0 [24];
  char acStack_200 [512];
  
  if (*(int *)(param_1 + 1) == 0) {
    return;
  }
  local_2c0[8] = 0;
  local_2c0[9] = 0;
  local_2c0[0xc] = 0;
  local_2c0[0xd] = 0;
  local_2c0[10] = 0;
  local_2c0[0xb] = 0;
  local_2c0[0xe] = 0;
  local_2c0[0xf] = 0;
  local_2c0[0x10] = 0;
  local_2c0[0x11] = 0;
  local_2c0[0x12] = 0;
  local_2c0[0x13] = 0;
  local_2c0[0x14] = 0;
  local_2c0[0x15] = 0;
  local_2c0[0x16] = 0;
  local_2c0[0x17] = 0;
  cVar4 = get_btsnoop_dump_persist(local_2c0 + 8);
  if (cVar4 == '\0') {
    btsnoop_close();
  }
  else {
    btsnoop_capture(local_2c0 + 8,*(undefined1 *)(param_1 + 2),*param_1,1);
  }
  on_rx_data();
  if (*(char *)(param_1 + 2) == '\a') {
    cVar4 = CsrHciLookForScoHandle(*param_1);
    if (cVar4 != '\0') {
      return;
    }
LAB_0050f01c:
    if (*(char *)(param_1 + 2) != '\x05') {
      uVar8 = *(uint *)(param_1 + 1);
      goto LAB_0050ed90;
    }
    uVar8 = *(uint *)(param_1 + 1);
    cVar4 = *(char *)*param_1;
LAB_0050efc4:
    if ((cVar4 != '\x13') || (uVar8 < 6)) goto LAB_0050ed90;
    local_310 = CsrMblkMallocCreate(&local_318,7);
    puVar12 = (undefined4 *)*param_1;
    *local_318 = *puVar12;
    *(undefined4 *)((long)local_318 + 3) = *(undefined4 *)((long)puVar12 + 3);
    *(undefined1 *)((long)local_318 + 1) = 5;
  }
  else {
    uVar8 = *(uint *)(param_1 + 1);
    if ((*(char *)(param_1 + 2) == '\x05') && (1 < uVar8)) {
      cVar4 = *(char *)*param_1;
      if ((cVar4 == -0x1b) || (cVar4 == -1)) {
        iVar7 = ap_get_module();
        if (iVar7 - 0x8009U < 2) {
          return;
        }
        goto LAB_0050f01c;
      }
      goto LAB_0050efc4;
    }
LAB_0050ed90:
    local_310 = CsrMblkMallocCreate(&local_318,uVar8);
    memcpy(local_318,(void *)*param_1,(ulong)*(ushort *)(param_1 + 1));
  }
  lVar3 = DAT_0072e698;
  uVar1 = *(undefined1 *)(param_1 + 2);
  switch(uVar1) {
  case 2:
  case 3:
  case 4:
  case 8:
  case 9:
  case 10:
  case 0xc:
  case 0xd:
    uVar10 = CsrHciCheckHandlers(*(undefined8 *)(DAT_0072e698 + 0x18),uVar1);
    if (((uint)uVar10 & 0xffff) != 0xffff) {
      CsrHciSendVendorSpecificEventInd(uVar10,uVar1,local_310);
      return;
    }
    break;
  case 5:
    sVar5 = CsrMblkReadHead(&local_310,&local_320,1);
    if (sVar5 != 1) break;
    if (local_320 == -1) {
      cVar4 = ap_is_log_enable();
      if ((cVar4 != '\0') && (iVar7 = get_log_level(), 1 < iVar7)) {
        local_2c0[0] = 0;
        local_2c0[1] = 0;
        local_2c0[2] = 0;
        local_2c0[3] = 0;
        local_2c0[4] = 0;
        local_2c0[5] = 0;
        local_2c0[6] = 0;
        local_2c0[7] = 0;
        memset(acStack_200,0,0x200);
        gettimeofday(&tStack_308,(__timezone_ptr_t)0x0);
        localtime_r(&tStack_308.tv_sec,&local_2f8);
        snprintf((char *)local_2c0,0x40,"%04d-%02d-%02d %02d:%02d:%02d.%03lu",
                 local_2f8.tm_year + 0x76c,local_2f8.tm_mon + 1,local_2f8.tm_mday,local_2f8.tm_hour,
                 local_2f8.tm_min,local_2f8.tm_sec,tStack_308.tv_usec / 1000);
        fprintf(_stdout,"[%s]: [I][%s] : vendor event%s",(char *)local_2c0,"goc Stack","\n");
        snprintf(acStack_200,0x200,"[%s]: [I][%s] : vendor event",(char *)local_2c0,"goc Stack");
        printf_file_limit_size(acStack_200);
      }
      sVar5 = CsrMblkReadHead(&local_310,&local_320,2);
      if (sVar5 == 2) {
        CsrHciReassembleVendorSpecificEvents(lVar3,local_31f & 0x3f,local_31f & 0xc0,local_310);
        return;
      }
      break;
    }
    if (local_320 == -2) {
      uVar6 = CsrMblkGetLength(local_310);
      uVar11 = (ulong)uVar6;
      pcVar9 = (char *)CsrPmemAlloc(uVar11 + 1);
      *pcVar9 = local_320;
      CsrMblkCopyToMemory(local_310,0,uVar11,pcVar9 + 1);
      hci_vendor_response(pcVar9,uVar11);
      CsrPmemFree(pcVar9);
      break;
    }
    uVar6 = CsrMblkGetLength(local_310);
    iVar7 = uVar6 + 1;
    uVar2 = (undefined2)iVar7;
    pcVar9 = (char *)CsrPmemAlloc(iVar7);
    *pcVar9 = local_320;
    CsrMblkCopyToMemory(local_310,0,(uint)uVar6,pcVar9 + 1);
    onHciEvt(pcVar9,uVar2);
    cVar4 = *pcVar9;
    if (cVar4 == '\x0f') {
      if ((4 < uVar6) && (pcVar9[4] == '\0')) {
        cVar4 = pcVar9[5];
joined_r0x0050f114:
        if (cVar4 == '\0') {
          CsrHciSendTmNopInd(*(undefined2 *)(lVar3 + 2),pcVar9,uVar2);
          break;
        }
      }
    }
    else if (cVar4 == '\x0e') {
      if ((3 < uVar6) && (pcVar9[3] == '\0')) {
        cVar4 = pcVar9[4];
        goto joined_r0x0050f114;
      }
    }
    else if (((cVar4 == '\x10') && (pcVar9[1] == '\x01')) && (pcVar9[2] == -2)) {
      CsrPmemFree(pcVar9);
                    /* WARNING: Subroutine does not return */
      CsrPanic(0,0xd,"Chip H4 Link Sync Failure");
    }
    pcVar13 = pcVar9;
    if (*(short *)(lVar3 + 2) != -1) {
      pcVar13 = (char *)0x0;
      CsrHciSendEventInd(*(short *)(lVar3 + 2),pcVar9,uVar2);
    }
    CsrPmemFree(pcVar13);
    break;
  case 6:
    sVar5 = CsrMblkReadHead(&local_310,&local_320,4);
    if (sVar5 == 4) {
      CsrHciExtractAclHeader(&local_320,local_2c0,acStack_200);
      sVar5 = CsrHciCheckHandlers(*(undefined8 *)(lVar3 + 0x10),(ushort)local_2c0[0] & 0xfff);
      if (sVar5 != -1) {
        CsrHciSendAclDataInd(local_2c0[0] & 0xffff,sVar5,local_310,0);
        return;
      }
      if (*(short *)(lVar3 + 4) != -1) {
        CsrHciSendAclDataInd(local_2c0[0] & 0xffff,*(short *)(lVar3 + 4),local_310,1);
        return;
      }
    }
    break;
  case 7:
    sVar5 = CsrMblkReadHead(&local_310,&local_320,3);
    if (sVar5 == 3) {
      CsrHciExtractScoHeader(&local_320,local_2c0,acStack_200);
      uVar8 = CsrHciCheckHandlers(*(undefined8 *)(lVar3 + 8),(ushort)local_2c0[0] & 0xfff);
      if ((uVar8 & 0xffff) != 0xffff) {
        CsrHciSendScoDataInd(local_2c0[0] & 0xffff,uVar8,local_310);
        return;
      }
    }
    break;
  default:
  }
  if (local_310 == 0) {
    return;
  }
  CsrMblkDestroy();
  return;
}

