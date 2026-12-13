// 功能：功能未能确认；可见对 L2CA_DataReadRsp、att_conn_find 的调用。
// rea decompile_all
// name: att_l2ca_dataread_ind
// address: 0x4e7064
// body: available
// range: 0x4e7064-0x4e7253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void att_l2ca_dataread_ind(undefined8 param_1,long param_2,long param_3)

{
  ushort uVar1;
  char cVar2;
  undefined2 uVar3;
  ushort uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  byte local_1;
  
  local_1 = 0;
  if (param_3 == 0) {
    uVar3 = 0;
    if (*(short *)(param_2 + 4) != 0) {
      L2CA_DataReadRsp(*(short *)(param_2 + 4),*(undefined2 *)(param_2 + 0x1c));
      uVar3 = *(undefined2 *)(param_2 + 4);
    }
    param_3 = att_conn_find(param_1,uVar3);
    if (param_3 == 0) {
      return;
    }
    puVar10 = (undefined8 *)(param_3 + 0x30);
    if ((*(long *)(param_3 + 0x20) != 0) ||
       (puVar6 = puVar10, (*(ushort *)(param_3 + 0x18) >> 6 & 1) != 0)) {
      puVar6 = (undefined8 *)CsrPmemAlloc(0x20);
      puVar9 = puVar10;
      while ((undefined8 *)puVar9[3] != (undefined8 *)0x0) {
        puVar9 = (undefined8 *)puVar9[3];
      }
      puVar9[3] = puVar6;
      puVar6[3] = 0;
    }
    uVar4 = CsrMblkGetLength(*(undefined8 *)(param_2 + 0x10));
    uVar1 = *(ushort *)(param_3 + 0xc);
    *(ushort *)(puVar6 + 2) = uVar4;
    if (uVar1 < uVar4) {
      att_disconnect(param_3);
      if ((*(long *)(param_3 + 0x20) == 0) && ((*(ushort *)(param_3 + 0x18) >> 6 & 1) == 0)) {
        return;
      }
      while ((undefined8 *)puVar10[3] != puVar6) {
        puVar10 = (undefined8 *)puVar10[3];
      }
      puVar10[3] = 0;
      CsrPmemFree(puVar6);
      return;
    }
    uVar7 = CsrPmemAlloc(uVar4);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *puVar6 = uVar7;
    CsrMblkCopyToMemory(uVar8,0,*(undefined2 *)(puVar6 + 2));
    lVar5 = *(long *)(param_3 + 0x20);
    puVar6[1] = *puVar6;
    if (lVar5 != 0) {
      return;
    }
    if ((*(ushort *)(param_3 + 0x18) >> 6 & 1) != 0) {
      return;
    }
  }
  lVar5 = get_pkt(&local_1,param_3);
  if (lVar5 == 0) {
    if ((local_1 & 1) == 0) {
      att_send_error_rsp(param_3,local_1,0,6);
    }
LAB_004e717c:
    CsrPmemFree(*(undefined8 *)(param_3 + 0x30));
    *(undefined8 *)(param_3 + 0x30) = 0;
    *(undefined8 *)(param_3 + 0x38) = 0;
    *(undefined2 *)(param_3 + 0x40) = 0;
    *(undefined8 *)(param_3 + 0x20) = 0;
    return;
  }
  if ((*(ushort *)(param_3 + 0x18) >> 6 & 1) == 0) {
    cVar2 = att_pend_check(param_3,local_1);
    if ((cVar2 == '\0') || (cVar2 = (**(code **)(lVar5 + 8))(param_1,param_3,0), cVar2 != '\0'))
    goto LAB_004e717c;
    *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(lVar5 + 8);
  }
  return;
}

