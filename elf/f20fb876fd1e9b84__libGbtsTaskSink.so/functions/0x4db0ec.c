// 功能：功能未能确认；可见对 sm_datawrite_cfm、CsrMblkGetLength 的调用。
// rea decompile_all
// name: sm_l2cap_handler
// address: 0x4db0ec
// body: available
// range: 0x4db0ec-0x4db3eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x4db218 to 0x2469a0 CsrPanic (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void sm_l2cap_handler(undefined2 *param_1)

{
  int iVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined8 uVar9;
  long lVar10;
  byte *pbVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined1 auStack_10 [12];
  undefined4 local_4;
  
  switch(*param_1) {
  case 0x54b:
    sm_datawrite_cfm(param_1[2],param_1[5],*(undefined4 *)(param_1 + 8));
    return;
  case 0x54c:
    uVar4 = param_1[2];
    uVar13 = *(undefined8 *)(param_1 + 8);
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar8 = CsrMblkGetLength(uVar13);
      if (((uVar8 & 0xffff) != 0) &&
         (pbVar11 = (byte *)CsrMblkMap(uVar13,0,uVar8), pbVar11 != (byte *)0x0)) {
        bVar2 = *pbVar11;
        uVar14 = (uint)bVar2;
        if (uVar14 - 1 < 0xb) {
          uVar12 = (uint)(byte)sm_pdu_length[uVar14];
          if (uVar12 == (uVar8 & 0xffff)) {
            if ((uVar12 == 0xb) || (uVar12 == 0x11)) {
              uVar8 = (int)((uVar8 & 0xffff) - 1) >> 1;
              uVar9 = CsrPmemAlloc(-(ulong)(uVar8 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar8 << 1)
              ;
              CsrBtMemCpyPack(uVar9,pbVar11 + 1,(ulong)uVar8);
            }
            else {
              uVar9 = CsrMemDup(pbVar11,sm_pdu_length[uVar14]);
            }
            lVar10 = sm_find_by_cid(uVar4);
            if (lVar10 != 0) {
LAB_004db158:
              if (bVar2 == 1) {
                timer_start(lVar10 + 0x60,30000000,sm_pairing_timeout,1,lVar10);
              }
              sm_pdu_from_air(lVar10,bVar2,uVar9);
              CsrPmemFree(uVar9);
              CsrMblkUnmap(uVar13,pbVar11);
              return;
            }
            if ((uVar14 == 0xb) || (uVar14 == 1)) {
              cVar6 = L2CA_GetTpBdAddrFromCid(uVar4,auStack_10);
              if ((cVar6 != '\0') && (lVar10 = sm_add(auStack_10,uVar4,local_4), lVar10 != 0)) {
                sm_fixed_cid_mapped(lVar10,0);
                goto LAB_004db158;
              }
            }
            CsrPmemFree(uVar9);
            CsrMblkUnmap(uVar13,pbVar11);
            L2CA_UnmapFixedCidReq(uVar4);
            return;
          }
        }
        CsrMblkUnmap(uVar13,pbVar11);
      }
    }
    sm_l2cap_pairing_failed(uVar4,10);
    return;
  default:
    goto switchD_004db128_caseD_54d;
  case 0x54e:
    if (((ushort)(param_1[2] - 6) < 2) && (*(int *)(param_1 + 4) == 0)) {
      return;
    }
    goto LAB_004db208;
  case 0x550:
    break;
  case 0x559:
    sm_find_by_cid(param_1[2]);
    sm_fixed_cid_unmapped();
    return;
  }
  sVar3 = param_1[10];
  uVar4 = param_1[2];
  uVar5 = param_1[0xc];
  iVar1 = *(int *)(param_1 + 0xe);
  uVar7 = dm_acl_find_physical_transport_by_flags(param_1[0x10]);
  lVar10 = sm_find_by_tbdaddr_and_trans(param_1 + 4,uVar7);
  if (lVar10 == 0) {
LAB_004db2c0:
    L2CA_UnmapFixedCidReq(uVar4);
  }
  else {
    lVar10 = sm_add(param_1 + 4,uVar4,uVar7);
    if ((lVar10 == 0) || (iVar1 != 0)) {
      if (lVar10 == 0) goto LAB_004db2c0;
      if (iVar1 != 0x817) {
        sm_fixed_cid_unmapped(lVar10);
      }
    }
    else {
      sm_fixed_cid_mapped(lVar10,uVar5);
    }
  }
  if (1 < (ushort)(sVar3 - 6U)) {
LAB_004db208:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0x10,"BLUESTACK_PANIC");
  }
switchD_004db128_caseD_54d:
  return;
}

