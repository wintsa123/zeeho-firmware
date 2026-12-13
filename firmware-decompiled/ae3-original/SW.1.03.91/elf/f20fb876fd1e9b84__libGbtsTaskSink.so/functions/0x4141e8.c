// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtBslHandler
// address: 0x4141e8
// body: available
// range: 0x4141e8-0x41448b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtBslHandler(long *param_1)

{
  ushort uVar1;
  char cVar2;
  ushort *puVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  short local_a;
  ushort *local_8;
  
  lVar6 = *param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  if (*(char *)(lVar6 + 0x103) == '\0') {
    CsrSchedMessageGet(&local_a,&local_8);
LAB_00414218:
    *(ushort **)(lVar6 + 0xc0) = local_8;
    puVar3 = local_8;
  }
  else {
    cVar2 = CsrMessageQueuePop(lVar6 + 0xb8,&local_a,&local_8);
    if (cVar2 != '\0') goto LAB_00414218;
    *(undefined1 *)(lVar6 + 0x103) = 0;
    CsrSchedMessageGet(&local_a,&local_8);
    *(ushort **)(lVar6 + 0xc0) = local_8;
    puVar3 = local_8;
  }
  local_8 = puVar3;
  if (local_a == 0x112) {
    uVar1 = *puVar3;
    if (uVar1 < 0xb) {
      uVar5 = (ulong)*(byte *)(lVar6 + 0x102);
      pcVar4 = (code *)(&PTR_CsrBtBslIgnoreMessage_006e9720)[uVar5 * 0xb + (long)(int)(uint)uVar1];
      if (pcVar4 != (code *)0x0) {
LAB_004143b8:
        (*pcVar4)(lVar6);
        CsrPmemFree(*(undefined8 *)(lVar6 + 0xc0));
        return;
      }
    }
    else {
      if (uVar1 == 0xb) goto LAB_00414268;
      uVar5 = (ulong)*(byte *)(lVar6 + 0x102);
    }
    CsrGeneralExceptionWithInfo
              (&DAT_005e6e30,uVar5,uVar1,"Unhandled BSL prim in BSL main",
               "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/pan/code/csr_bt_bsl_main.c"
               ,0x125);
    CsrBtBslFreeDownstreamMessageContents(local_a,local_8);
    puVar3 = *(ushort **)(lVar6 + 0xc0);
  }
  else if (local_a != -1) {
    if (local_a == 0x104) {
      uVar1 = *puVar3;
      if (uVar1 == 0x8501) {
        CsrBtBslRegisterStateCmReadLocalBdAddrCfmHandler(lVar6);
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
      else if (uVar1 == 0x8100) {
        CsrBtBslBusyStateCmSdcSearchIndHandler(lVar6);
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
      else if (uVar1 == 0x8101) {
        CsrBtBslBusyStateCmSdcSearchCfmHandler(lVar6);
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
      else if (uVar1 == 0x8104) {
        CsrBtBslBusyStateCmSdcAttributeCfmHandler(lVar6);
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
      else if (uVar1 == 0x8105) {
        CsrBtBslBusyStateCmSdcCloseIndHandler(lVar6);
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
      else if (uVar1 == 0x8107) {
        CsrBtBslSdsRegisterStateCmSdsRegisterCfmHandler(lVar6);
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
      else if (uVar1 == 0x8108) {
        CsrBtBslSdsRegisterStateCmSdsUnregisterCfmHandler(lVar6);
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
      else {
        if (((ushort)(uVar1 + 32000) < 8) &&
           (pcVar4 = (code *)(&PTR_CsrBtBslXStateCmBnepConnectIndHandler_006e9880)
                             [(ulong)*(byte *)(lVar6 + 0x102) * 8 +
                              (long)(int)(uint)(ushort)(uVar1 + 32000)], pcVar4 != (code *)0x0))
        goto LAB_004143b8;
        CsrGeneralExceptionWithInfo
                  (&DAT_005e6e30,(ulong)*(byte *)(lVar6 + 0x102),uVar1,
                   "Unhandled CM prim in BSL main",
                   "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/pan/code/csr_bt_bsl_main.c"
                   ,0x15a);
        CsrBtCmFreeUpstreamMessageContents(local_a,*(undefined8 *)(lVar6 + 0xc0));
        puVar3 = *(ushort **)(lVar6 + 0xc0);
      }
    }
    else {
      CsrGeneralExceptionWithInfo
                (&DAT_005e6e30,*(undefined1 *)(lVar6 + 0x102),local_a,
                 "Unhandled EVENT class in BSL main",
                 "W:/workCode/ChunFeng/Svn_Sink/Profile/jni/profile_managers/pan/code/csr_bt_bsl_main.c"
                 ,0x16a);
      puVar3 = *(ushort **)(lVar6 + 0xc0);
    }
  }
LAB_00414268:
  CsrPmemFree(puVar3);
  return;
}

