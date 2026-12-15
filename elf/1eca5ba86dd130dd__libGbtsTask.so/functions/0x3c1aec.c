// 功能：功能未能确认；可见对 CsrSchedMessageGet、CsrMessageQueuePop 的调用。
// rea decompile_all
// name: CsrBtSppHandler
// address: 0x3c1aec
// body: available
// range: 0x3c1aec-0x3c1ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtSppHandler(long *param_1)

{
  ushort uVar1;
  bool bVar2;
  char cVar3;
  code *pcVar4;
  ulong uVar5;
  long lVar6;
  ushort *puVar7;
  ushort local_a;
  ushort *local_8;
  
  lVar6 = *param_1;
  local_a = 0;
  local_8 = (ushort *)0x0;
  if (*(char *)(lVar6 + 0x4e) == '\0') {
    CsrSchedMessageGet(&local_a,&local_8);
LAB_003c1b1c:
    *(ushort **)(lVar6 + 0x58) = local_8;
    bVar2 = local_a == 0x10b;
    if (!bVar2) goto LAB_003c1b30;
LAB_003c1ba4:
    uVar1 = *local_8;
    if (0x1a < uVar1) {
      puVar7 = local_8;
      if (uVar1 == 0x7f) goto LAB_003c1be8;
      uVar5 = (ulong)*(byte *)(lVar6 + 6);
LAB_003c1cfc:
      FUN_003c176c(uVar5,lVar6 + 0x58,uVar1,0x10b);
      puVar7 = *(ushort **)(lVar6 + 0x58);
      goto LAB_003c1be8;
    }
    uVar5 = (ulong)*(byte *)(lVar6 + 6);
    pcVar4 = (code *)(&PTR_CsrBtSppSaveMessage_006e30d8)[uVar5 * 0x1b + (long)(int)(uint)uVar1];
    if (pcVar4 == (code *)0x0) goto LAB_003c1cfc;
LAB_003c1bdc:
    (*pcVar4)(lVar6);
    puVar7 = *(ushort **)(lVar6 + 0x58);
    goto LAB_003c1be8;
  }
  cVar3 = CsrMessageQueuePop(lVar6 + 0x50,&local_a,&local_8);
  if (cVar3 != '\0') goto LAB_003c1b1c;
  *(undefined1 *)(lVar6 + 0x4e) = 0;
  CsrSchedMessageGet(&local_a,&local_8);
  *(ushort **)(lVar6 + 0x58) = local_8;
  bVar2 = false;
  if (local_a == 0x10b) goto LAB_003c1ba4;
LAB_003c1b30:
  puVar7 = local_8;
  if (local_a < 0x10b || bVar2) {
    if (local_a != 0x104) goto LAB_003c1c98;
    uVar1 = *local_8;
    uVar5 = (ulong)uVar1;
    if (((ushort)(uVar1 + 0x8000) < 0xe) &&
       (pcVar4 = *(code **)(&DAT_006e3510 +
                           ((ulong)*(byte *)(lVar6 + 6) * 0xe +
                           (long)(int)(uint)(ushort)(uVar1 + 0x8000)) * 8), pcVar4 != (code *)0x0))
    goto LAB_003c1bdc;
    if (uVar1 == 0x8106) {
LAB_003c1dd8:
      cVar3 = CsrBtUtilRfcConVerifyCmMsg(local_8);
      if (cVar3 == '\0') goto LAB_003c1ca8;
LAB_003c1de8:
      CsrBtUtilRfcConCmMsgHandler(lVar6,*(undefined8 *)(lVar6 + 200),*(undefined8 *)(lVar6 + 0x58));
      puVar7 = *(ushort **)(lVar6 + 0x58);
LAB_003c1be8:
      CsrPmemFree(puVar7);
      return;
    }
    if (uVar1 < 0x8107) {
      if (0x8101 < uVar1) {
        if (uVar1 < 0x8104) goto LAB_003c1c80;
        goto LAB_003c1e30;
      }
      if (0x80ff < uVar1) goto LAB_003c1e30;
      if (uVar1 == 0x8001) goto LAB_003c1dd8;
      if (uVar1 != 0x800c) goto LAB_003c1c80;
      cVar3 = *(char *)(lVar6 + 6);
      if ((byte)(cVar3 - 2U) < 2) {
        CsrBtSppConnectedStateCmPortnegIndHandler(lVar6);
        puVar7 = *(ushort **)(lVar6 + 0x58);
        goto LAB_003c1be8;
      }
    }
    else {
      if (uVar1 != 0x8702) {
        if (uVar1 < 0x8703) {
          if (uVar1 == 0x8107) {
            if (*(byte *)(lVar6 + 6) < 2) {
              CsrBtSppInitStateSdsRegisterCfmHandler(lVar6);
              puVar7 = *(ushort **)(lVar6 + 0x58);
            }
            else {
              FUN_003c176c(*(byte *)(lVar6 + 6),lVar6 + 0x58,0xffff8107,0x104);
              puVar7 = *(ushort **)(lVar6 + 0x58);
            }
            goto LAB_003c1be8;
          }
          if (uVar1 == 0x8108) {
            switch(*(undefined1 *)(lVar6 + 6)) {
            case 1:
            case 3:
              CsrBtSppIdleOrConnectedStateSdsUnregisterCfmHandler(lVar6);
              puVar7 = *(ushort **)(lVar6 + 0x58);
              break;
            case 2:
              CsrBtSppActivatedStateSdsUnregisterCfmHandler(lVar6);
              puVar7 = *(ushort **)(lVar6 + 0x58);
              break;
            case 4:
              CsrBtSppDeactivateStateSdsUnregisterCfmHandler(lVar6);
              puVar7 = *(ushort **)(lVar6 + 0x58);
              break;
            default:
              FUN_003c176c(*(undefined1 *)(lVar6 + 6),lVar6 + 0x58,0xffff8108,0x104);
              puVar7 = *(ushort **)(lVar6 + 0x58);
            }
            goto LAB_003c1be8;
          }
        }
        else {
          if (uVar1 == 0x8709) {
            if (*(char *)(lVar6 + 6) == '\x03') {
              CsrBtSppCmScoRenegotiateIndHandler(lVar6);
              puVar7 = *(ushort **)(lVar6 + 0x58);
            }
            goto LAB_003c1be8;
          }
          if (uVar1 == 0x8717) {
            CsrBtSppCmMapScoPcmHandler(lVar6);
            puVar7 = *(ushort **)(lVar6 + 0x58);
            goto LAB_003c1be8;
          }
          if (uVar1 == 0x8708) {
            CsrBtSppCmScoRenegotiateCfmHandler(lVar6);
            puVar7 = *(ushort **)(lVar6 + 0x58);
            goto LAB_003c1be8;
          }
        }
LAB_003c1c80:
        FUN_003c176c(*(undefined1 *)(lVar6 + 6),lVar6 + 0x58,uVar5,0x104);
        puVar7 = *(ushort **)(lVar6 + 0x58);
        goto LAB_003c1be8;
      }
LAB_003c1e30:
      cVar3 = *(char *)(lVar6 + 6);
    }
    if (cVar3 == '\x01') {
      cVar3 = CsrBtUtilRfcConVerifyCmMsg(local_8);
      if (cVar3 != '\0') goto LAB_003c1de8;
      uVar5 = (ulong)*puVar7;
      cVar3 = *(char *)(lVar6 + 6);
    }
  }
  else {
    if (local_a == 0x60c) {
      pcVar4 = *(code **)(lVar6 + 0xe8);
      if (pcVar4 == (code *)0x0) {
        FUN_003c176c(*(undefined1 *)(lVar6 + 6),lVar6 + 0x58,*local_8);
        puVar7 = *(ushort **)(lVar6 + 0x58);
        goto LAB_003c1be8;
      }
      goto LAB_003c1bdc;
    }
    if (local_a == 0xffff) {
      if (*local_8 == 0) {
        CsrBtSppEnvironmentCleanupHandler(lVar6);
        puVar7 = *(ushort **)(lVar6 + 0x58);
      }
      goto LAB_003c1be8;
    }
LAB_003c1c98:
    cVar3 = *(char *)(lVar6 + 6);
    uVar5 = 0xffffffff;
  }
  FUN_003c176c(cVar3,lVar6 + 0x58,uVar5,local_a);
LAB_003c1ca8:
  CsrPmemFree(*(undefined8 *)(lVar6 + 0x58));
  return;
}

