// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrCmnListIterate 的调用。
// rea decompile_all
// name: CsrBtGattParamConnUpdateResHandler
// address: 0x586a6c
// body: available
// range: 0x586a6c-0x586c67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrBtGattParamConnUpdateResHandler(long param_1)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  short *psVar7;
  undefined4 local_8;
  uint local_4;
  
  lVar1 = param_1 + 0x70;
  lVar6 = *(long *)(param_1 + 0x18);
  CsrCmnListSearch(lVar1,CsrBtGattConnInstFindBtconnIdFromIdMask,lVar6 + 8);
  local_8 = *(undefined4 *)(lVar6 + 8);
  local_4 = *(uint *)(lVar6 + 4);
  lVar3 = CsrCmnListSearch(lVar1,CsrBtGattConnInstFindBtConnGattId,&local_8);
  if (lVar3 == 0) {
    return 1;
  }
  uVar4 = 1;
  if ((*(short *)(lVar3 + 0x10) == 1) &&
     (uVar4 = 1, *(short *)(lVar3 + 0x44) == *(short *)(lVar6 + 0xc))) {
    lVar5 = CsrCmnListSearch(param_1 + 0x20,CsrBtGattQueueFindCid,lVar3 + 0x50);
    if ((lVar5 == 0) || (psVar7 = *(short **)(lVar5 + 0x18), psVar7 == (short *)0x0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      if (*psVar7 == 0x1f) {
        *(undefined2 *)(lVar3 + 0x44) = 0;
        if (*(char *)(lVar6 + 0xe) == '\0') {
          *(undefined1 *)(psVar7 + 0xc) = 0;
        }
        else {
          uVar2 = psVar7[9];
          *(short *)(lVar3 + 0x3a) = psVar7[6];
          *(short *)(lVar3 + 0x3c) = psVar7[7];
          *(short *)(lVar3 + 0x3e) = psVar7[8];
          if (*(ushort *)(lVar3 + 0x42) < uVar2) {
            *(ushort *)(lVar3 + 0x42) = uVar2;
          }
          else if (uVar2 < *(ushort *)(lVar3 + 0x40)) {
            *(ushort *)(lVar3 + 0x40) = uVar2;
          }
        }
        local_8 = CONCAT22(*(undefined2 *)(lVar6 + 0xc),*(undefined2 *)(lVar3 + 0x50));
        local_4 = local_4 & 0xff000000;
        CsrCmnListIterate(lVar1,CsrBtGattConnInstUpdateParamRes,&local_8);
        if ((short)local_4 != 0) {
          return 1;
        }
        if ((char)psVar7[0xc] == '\0') {
          CsrBtGattStdBtConnIdCfmSend
                    (0xffff802e,*(undefined4 *)(psVar7 + 2),0xf,0x2e,*(undefined4 *)(psVar7 + 4));
          CsrBtGattQueueRestoreHandler(param_1,lVar5);
          return 1;
        }
        CsrBtCmLeConnparamUpdateReq_struct
                  (CSR_BT_GATT_IFACEQUEUE,*(undefined8 *)(lVar3 + 0x14),
                   *(undefined4 *)(lVar3 + 0x1c),psVar7[6],psVar7[7],psVar7[8],psVar7[9],psVar7[10],
                   psVar7[0xb]);
        CsrBtCmPutMessageDownstream();
        return 1;
      }
    }
  }
  return uVar4;
}

