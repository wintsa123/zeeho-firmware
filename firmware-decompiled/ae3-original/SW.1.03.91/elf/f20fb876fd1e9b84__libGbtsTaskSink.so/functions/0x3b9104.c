// 功能：功能未能确认；可见对 CsrBtCmCommonScoConnectPrepare、CsrBtCmCommonScoConnectBuild 的调用。
// rea decompile_all
// name: CsrBtHfSendCmScoConnectReq
// address: 0x3b9104
// body: available
// range: 0x3b9104-0x3b940b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtHfSendCmScoConnectReq(long param_1,char param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  bool bVar6;
  long lVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_c [2];
  undefined2 local_a;
  undefined8 local_8;
  
  if (param_3 == (undefined2 *)0x0) {
    uVar2 = *(undefined1 *)(param_1 + 0xb0);
    uVar3 = *(undefined1 *)(param_1 + 0xb1);
    if (param_2 == '\x01') {
      uVar14 = 5;
      CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,1);
      goto LAB_003b91d0;
    }
    if ((*(uint *)(param_1 + 0x8c) >> 9 & 1) == 0) {
      CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,5);
    }
    else {
      iVar11 = 0;
      bVar6 = false;
      if ((*(uint *)(param_1 + 0x7c) >> 0xb & 1) == 0) goto LAB_003b9160;
      CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,6);
    }
  }
  else {
    uVar2 = *(undefined1 *)(param_3 + 9);
    uVar3 = *(undefined1 *)((long)param_3 + 0x13);
    if (param_2 == '\x01') {
      CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,2);
    }
    else if ((*(uint *)(param_1 + 0x8c) >> 9 & 1) == 0) {
      CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,6);
    }
    else {
      iVar11 = 1;
      bVar6 = true;
      if ((*(uint *)(param_1 + 0x7c) >> 0xb & 1) == 0) {
LAB_003b9160:
        CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,iVar11 + 5);
        if (!bVar6) goto LAB_003b91a0;
      }
      else {
        CsrBtCmCommonScoConnectPrepare(&local_8,auStack_c,&local_a,7);
      }
    }
    CsrBtCmCommonScoConnectBuild
              (local_8,auStack_c,*param_3,*(undefined4 *)(param_3 + 2),*(undefined4 *)(param_3 + 4),
               param_3[6],param_3[7],*(undefined1 *)(param_3 + 8));
  }
LAB_003b91a0:
  uVar8 = local_8;
  if (param_2 == '\x06') {
    uVar10 = ap_get_module();
    switch(uVar10) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
    case 0x8010:
      uVar12 = 0x8060;
      break;
    default:
      uVar12 = 0x60;
    }
    CsrBtCmCommonScoConnectBuild(uVar8,auStack_c,0x2b8,8000,8000,0xc,uVar12,2);
  }
  else if (param_2 == '\x01') {
    uVar14 = 5;
    goto LAB_003b91d0;
  }
  uVar14 = 2;
  if (((*(uint *)(param_1 + 0x8c) >> 9 & 1) != 0) &&
     (uVar14 = 2, (*(uint *)(param_1 + 0x7c) & 0x800) != 0)) {
    uVar14 = 1;
  }
LAB_003b91d0:
  do {
    uVar8 = local_8;
    lVar7 = (ulong)uVar14 * 0x14;
    uVar5 = *(undefined2 *)(&UNK_005e0130 + lVar7);
    uVar10 = *(undefined4 *)(&UNK_005e0134 + lVar7);
    uVar1 = *(undefined4 *)(&UNK_005e0138 + lVar7);
    uVar4 = *(undefined2 *)(&UNK_005e013c + lVar7);
    uVar9 = ap_get_module();
    switch(uVar9) {
    case 0x8007:
    case 0x8008:
    case 0x800d:
    case 0x800e:
    case 0x800f:
    case 0x8010:
      uVar13 = 0xffff8000;
      break;
    default:
      uVar13 = 0;
    }
    lVar7 = (ulong)uVar14 * 0x14;
    uVar14 = uVar14 + 1;
    CsrBtCmCommonScoConnectBuild
              (uVar8,auStack_c,uVar5,uVar10,uVar1,uVar4,uVar13 | *(ushort *)(&UNK_005e013e + lVar7),
               (&UNK_005e0140)[lVar7]);
  } while (uVar14 != 6);
  CsrBtCmScoConnectReq_struct
            (CSR_BT_HF_IFACEQUEUE,uVar2,uVar3,local_8,local_a,*(undefined4 *)(param_1 + 0xc));
  CsrBtCmPutMessageDownstream();
  return;
}

