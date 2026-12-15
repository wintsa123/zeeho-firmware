// 功能：功能未能确认；可见对 tbdaddr_copy_from_public_bd_addr、att_conn_find 的调用。
// rea decompile_all
// name: att_l2cap_handler
// address: 0x4ec7fc
// body: available
// range: 0x4ec7fc-0x4ecb93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4ec838 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x4ec9c4 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void att_l2cap_handler(undefined2 *param_1,undefined2 param_2,long param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  undefined1 auStack_10 [16];
  
  switch(param_2) {
  case 0x540:
  case 0x545:
  case 0x54b:
    break;
  case 0x541:
    tbdaddr_copy_from_public_bd_addr(auStack_10,param_3 + 0xc);
    lVar3 = att_conn_find(param_1,*(undefined2 *)(param_3 + 4));
    if (lVar3 == 0) {
      uVar4 = *(uint *)(param_3 + 0x18);
      if (uVar4 != 0x817) {
        if (uVar4 < 0x818) {
          if (uVar4 == 0) goto LAB_004ecb70;
          if (uVar4 == 1) goto LAB_004ecb64;
        }
        else if ((uVar4 == 0x818) || (uVar4 == 0x826)) {
LAB_004ecb64:
          uVar5 = 0;
          uVar6 = 0;
          goto LAB_004ec8b4;
        }
        uVar5 = 0;
        goto LAB_004ec8a0;
      }
LAB_004ecb70:
      uVar5 = 0;
      lVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4));
      if (lVar3 == 0) {
        L2CA_DisconnectReq(*(undefined2 *)(param_3 + 4));
        break;
      }
LAB_004ecac4:
      uVar6 = *(ushort *)(param_3 + 0x30);
      if (0x3fd < uVar6) {
        uVar6 = 0x3fd;
      }
      *(ushort *)(lVar3 + 0xc) = uVar6;
      tbdaddr_copy(lVar3 + 0x60,auStack_10);
      uVar4 = *(uint *)(param_3 + 0x18);
    }
    else {
      uVar4 = *(uint *)(param_3 + 0x18);
      uVar5 = *(ushort *)(lVar3 + 10) & 0x8000;
      if (uVar4 == 0x817) goto LAB_004ecac4;
      if (uVar4 < 0x818) {
        if (uVar4 == 0) goto LAB_004ecac4;
        if (uVar4 == 1) goto LAB_004ecabc;
LAB_004ec8a0:
        uVar6 = 0;
        att_conn_rm(param_1,*(undefined2 *)(param_3 + 4));
        uVar4 = *(uint *)(param_3 + 0x18);
      }
      else {
        if ((uVar4 != 0x818) && (uVar4 != 0x826)) goto LAB_004ec8a0;
LAB_004ecabc:
        uVar6 = 0;
      }
    }
LAB_004ec8b4:
    att_connect_cfm(*param_1,auStack_10,uVar5,uVar6,*(undefined2 *)(param_3 + 4),uVar4);
    break;
  case 0x542:
    lVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4));
    if (lVar3 == 0) {
      L2CA_AutoConnectRsp(*(undefined1 *)(param_3 + 8),*(undefined2 *)(param_3 + 4),4,0,0,0);
    }
    else {
      *(undefined2 *)(lVar3 + 10) = 0x8000;
      *(undefined2 *)(lVar3 + 0xc) = 0x3fd;
      tbdaddr_copy_from_public_bd_addr(auStack_10,param_3 + 0xc);
      *(undefined1 *)(lVar3 + 0x6c) = *(undefined1 *)(param_3 + 8);
      uVar2 = *(undefined2 *)(param_3 + 4);
      uVar1 = *param_1;
      *(undefined2 *)(lVar3 + 0x6e) = *(undefined2 *)(param_3 + 6);
      att_connect_ind(uVar1,auStack_10,*(undefined2 *)(lVar3 + 10),*(undefined2 *)(lVar3 + 0xc),
                      uVar2);
    }
    break;
  case 0x543:
    L2CA_DisconnectRsp(*(undefined1 *)(param_3 + 10),*(undefined2 *)(param_3 + 4));
    FUN_004ebf40(param_1,*(undefined2 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc));
    break;
  case 0x544:
  case 0x559:
    FUN_004ebf40(param_1,*(undefined2 *)(param_3 + 4),*(undefined4 *)(param_3 + 0xc));
    L2CA_FreePrimitive(param_3);
    return;
  default:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,3,"BLUESTACK_PANIC");
  case 0x54c:
    att_l2ca_dataread_ind(param_1,param_3,0);
    break;
  case 0x54e:
    if ((*(int *)(param_3 + 8) != 0) || (*(short *)(param_3 + 4) != 4)) {
                    /* WARNING: Subroutine does not return */
      CsrPanic(1,0,"BLUESTACK_PANIC");
    }
    break;
  case 0x54f:
    lVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4));
    if (lVar3 != 0) {
      uVar2 = *(undefined2 *)(param_3 + 0x18);
      *(undefined2 *)(lVar3 + 0xc) = 0x17;
      *(undefined2 *)(lVar3 + 10) = uVar2;
      tbdaddr_copy(lVar3 + 0x60,param_3 + 8);
    }
    L2CA_MapFixedCidRsp(*(undefined2 *)(param_3 + 4),0,*(ushort *)(param_3 + 0x18) | 1);
    att_connect_ind(*param_1,param_3 + 8,*(undefined2 *)(param_3 + 0x18),0x17,
                    *(undefined2 *)(param_3 + 4));
    break;
  case 0x550:
    lVar3 = att_conn_find(param_1,*(undefined2 *)(param_3 + 4));
    if ((lVar3 == 0) && (lVar3 = att_conn_add(param_1,*(undefined2 *)(param_3 + 4)), lVar3 == 0)) {
      L2CA_UnmapFixedCidReq(*(undefined2 *)(param_3 + 4));
    }
    else {
      *(undefined2 *)(lVar3 + 10) = *(undefined2 *)(param_3 + 0x20);
      *(undefined2 *)(lVar3 + 0xc) = 0x17;
      tbdaddr_copy(lVar3 + 0x60,param_3 + 8);
      att_connect_cfm(*param_1,param_3 + 8,*(undefined2 *)(param_3 + 0x20),0x17,
                      *(undefined2 *)(param_3 + 4),*(undefined4 *)(param_3 + 0x1c));
      if ((*(int *)(param_3 + 0x1c) - 0x800U < 2) || (*(int *)(param_3 + 0x1c) == 0x805)) {
        att_conn_rm(param_1,*(undefined2 *)(param_3 + 4));
      }
    }
  }
  L2CA_FreePrimitive(param_3);
  return;
}

