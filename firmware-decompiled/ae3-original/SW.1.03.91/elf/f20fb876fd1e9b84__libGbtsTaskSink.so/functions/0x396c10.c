// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtCmA2dpBitRateReq_struct 的调用。
// rea decompile_all
// name: CsrBtAvStartResHandler
// address: 0x396c10
// body: available
// range: 0x396c10-0x396e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x396e30 to 0x236270 CsrPmemFree (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtAvStartResHandler(long param_1)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  byte *pbVar4;
  undefined8 uVar5;
  long lVar6;
  uint uVar7;
  
  lVar6 = *(long *)(param_1 + 0xdf8);
  pbVar4 = *(byte **)(lVar6 + 8);
  if (*pbVar4 < 4) {
    if (*(char *)(lVar6 + 0x10) == '\0') {
      pbVar4 = (byte *)CsrPmemAlloc(2);
      cVar3 = *(char *)(lVar6 + 2);
      uVar5 = 2;
      pbVar4[1] = 7;
      *pbVar4 = cVar3 << 4 | 2;
    }
    else {
      pbVar4 = (byte *)CsrPmemAlloc(4);
      cVar3 = *(char *)(lVar6 + 2);
      uVar5 = 4;
      pbVar4[1] = 7;
      *pbVar4 = cVar3 << 4 | 3;
      pbVar4[2] = *(char *)(param_1 + (ulong)*(byte *)(lVar6 + 3) * 0x350 + 0x342) << 2;
      pbVar4[3] = *(byte *)(lVar6 + 0x10);
    }
    FUN_00393c20(param_1,*(undefined1 *)(param_1 + (ulong)**(byte **)(lVar6 + 8) * 0x350 + 0x343),
                 uVar5);
    pbVar4 = *(byte **)(lVar6 + 8);
    if (*(char *)(lVar6 + 4) != '\0') {
      uVar7 = 0;
      do {
        while( true ) {
          if ((*(char *)(lVar6 + 0x10) != '\0') &&
             ((uint)*(byte *)(lVar6 + 3) == (uint)pbVar4[(byte)uVar7])) goto LAB_00396e18;
          CsrBtCmA2dpBitRateReq_struct
                    (*(undefined8 *)
                      (param_1 + (ulong)*(byte *)(param_1 + (long)(int)(uint)pbVar4[(byte)uVar7] *
                                                            0x350 + 0x343) * 0x50 + 0xd40),uVar7,
                     *(undefined4 *)(param_1 + (long)(int)uVar7 * 0x350 + 0x324));
          CsrBtCmPutMessageDownstream();
          pbVar4 = *(byte **)(lVar6 + 8);
          lVar2 = param_1 + (ulong)pbVar4[(byte)uVar7] * 0x350;
          if (*(int *)(lVar2 + 800) == 4) break;
          uVar7 = uVar7 + 1 & 0xff;
          CsrBtCmLogicalChannelTypeReq_struct
                    (4,*(undefined8 *)(param_1 + (ulong)*(byte *)(lVar2 + 0x343) * 0x50 + 0xd40),
                     *(undefined4 *)(lVar2 + 0x328));
          CsrBtCmMsgTransport();
          *(undefined4 *)(lVar2 + 800) = 8;
          *(undefined1 *)(lVar2 + 0x344) = 0;
          CsrBtCml2caModeChangeReq_struct(*(undefined4 *)(lVar2 + 0x328),0,0);
          CsrBtCmPutMessageDownstream();
          pbVar4 = *(byte **)(lVar6 + 8);
          if (*(byte *)(lVar6 + 4) <= uVar7) goto LAB_00396e18;
        }
        *(undefined4 *)(lVar2 + 800) = 5;
        uVar1 = uVar7 + 1;
        uVar7 = uVar1 & 0xff;
      } while ((uVar1 & 0xff) < (uint)*(byte *)(lVar6 + 4));
    }
  }
LAB_00396e18:
  CsrPmemFree(pbVar4);
  return;
}

