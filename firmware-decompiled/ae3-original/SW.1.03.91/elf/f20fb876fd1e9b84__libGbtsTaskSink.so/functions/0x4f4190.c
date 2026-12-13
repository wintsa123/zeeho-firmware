// 功能：功能未能确认；可见对 CsrPanic、rfc_send_init_cfm 的调用。
// rea decompile_all
// name: rfc_l2cap_handler
// address: 0x4f4190
// body: available
// range: 0x4f4190-0x4f449f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4f449c to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void rfc_l2cap_handler(long *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  undefined1 local_1;
  
  switch(*param_2) {
  case 0x540:
    if (*(int *)(param_2 + 6) != 0) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0xc,"BLUESTACK_PANIC");
    }
    rfc_send_init_cfm(*(undefined2 *)*param_1);
    L2CA_FreePrimitive(param_2);
    return;
  case 0x541:
    rfc_find_mux_by_bd_addr(param_1,param_2 + 6);
    lVar4 = param_1[1];
    if (lVar4 == 0) {
      if (*(int *)(param_2 + 0xc) == 0) {
        L2CA_DisconnectReq(param_2[2]);
      }
      goto switchD_004f41cc_caseD_545;
    }
    iVar5 = *(int *)(param_2 + 0xc);
    if (iVar5 == 1) goto switchD_004f41cc_caseD_545;
    if (iVar5 == 0) {
      *(undefined2 *)(lVar4 + 0x72) = param_2[0x18];
      if (*(char **)(param_2 + 0x20) == (char *)0x0) {
        uVar7 = 0;
      }
      else {
        uVar7 = (ushort)(**(char **)(param_2 + 0x20) != '\0');
      }
      lVar4 = param_1[1];
      sVar1 = param_2[4];
      *(ushort *)(lVar4 + 0x60) = uVar7 | *(ushort *)(lVar4 + 0x60);
      param_1[2] = lVar4;
      if (sVar1 == 0xf0) {
        local_1 = 0;
        crank_channel_fsm(param_1,&local_1,0);
      }
      goto switchD_004f41cc_caseD_545;
    }
    if (iVar5 == 0x817) {
      *(undefined2 *)(lVar4 + 0x70) = param_2[2];
      lVar4 = *(long *)(param_1[1] + 0x80);
      param_1[2] = lVar4;
      while (lVar4 != 0) {
        rfc_send_client_connect_cfm
                  (param_1,*(undefined2 *)(lVar4 + 8),*(undefined2 *)(lVar4 + 0x68),
                   *(undefined2 *)(lVar4 + 0xc),0x1002);
        lVar4 = *(long *)param_1[2];
        param_1[2] = lVar4;
      }
      goto switchD_004f41cc_caseD_545;
    }
    if ((iVar5 == 0x818) || (*(short *)(lVar4 + 0x70) != param_2[2]))
    goto switchD_004f41cc_caseD_545;
    break;
  case 0x542:
    FUN_004f3f14(param_1,param_2);
    L2CA_FreePrimitive(param_2);
    return;
  case 0x543:
    rfc_get_mux_by_cid(param_1,param_2[2]);
    if (param_1[1] != 0) {
      uVar6 = *(uint *)(param_2 + 6) & 0xffff;
      if (*(uint *)(param_2 + 6) == 0) {
        uVar6 = 0x1005;
      }
      rfc_shutdown_session(param_1,uVar6);
    }
    L2CA_DisconnectRsp(*(undefined1 *)(param_2 + 5),param_2[2]);
    rfc_dequeue_prim(param_1,0x604,0);
    L2CA_FreePrimitive(param_2);
    return;
  case 0x544:
    rfc_dequeue_prim(param_1,0x604,0);
    L2CA_FreePrimitive(param_2);
    return;
  default:
    goto switchD_004f41cc_caseD_545;
  case 0x54b:
    rfc_get_mux_by_cid(param_1,param_2[2]);
    lVar4 = param_1[1];
    if (lVar4 == 0) goto switchD_004f41cc_caseD_545;
    if (*(int *)(param_2 + 8) == 0) {
      if (param_2[5] != 0) {
        rfc_find_chan_by_id(param_1);
        lVar3 = param_1[2];
        if ((lVar3 != 0) && (lVar4 == param_1[1])) {
          rfc_send_datawrite_cfm
                    (*(undefined2 *)(lVar3 + 8),*(undefined2 *)(lVar3 + 0x68),0,
                     *(undefined1 *)(*param_1 + 2));
        }
      }
      goto switchD_004f41cc_caseD_545;
    }
    L2CA_DisconnectReq(param_2[2]);
    iVar5 = 0x1005;
    break;
  case 0x54c:
    lVar4 = *(long *)(param_2 + 8);
    iVar5 = *(int *)(param_2 + 0xc);
    param_1[3] = lVar4;
    *(undefined8 *)(param_2 + 8) = 0;
    if (iVar5 == 0) {
      rfc_get_mux_by_cid(param_1,param_2[2]);
      if (param_1[1] != 0) {
        uVar2 = CsrMblkGetLength(param_1[3]);
        rfc_parse_frame(param_1,uVar2);
        if (param_2[0xe] != 0) {
          L2CA_DataReadRsp(param_2[2]);
        }
        goto switchD_004f41cc_caseD_545;
      }
      lVar4 = param_1[3];
    }
    CsrMblkDestroy(lVar4);
    goto switchD_004f41cc_caseD_545;
  }
  rfc_shutdown_session(param_1,iVar5);
switchD_004f41cc_caseD_545:
  L2CA_FreePrimitive(param_2);
  return;
}

