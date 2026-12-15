// 功能：功能未能确认；可见对 CsrCmnListSearch、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtGattConnInstUpdateParamReq
// address: 0x58d5fc
// body: available
// range: 0x58d5fc-0x58d727 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtGattConnInstUpdateParamReq(long param_1,long *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  short sVar6;
  long lVar7;
  undefined2 *puVar8;
  
  if (((*(short *)(param_1 + 0x50) == *(short *)((long)param_2 + 0xc)) &&
      (*(int *)(param_1 + 0x2c) != (int)param_2[1])) && (*(short *)(param_1 + 0x10) == 1)) {
    if (((*(ushort *)(param_2 + 2) <= *(ushort *)(param_1 + 0x3c)) &&
        (*(ushort *)(param_1 + 0x3a) <= *(ushort *)((long)param_2 + 0xe))) &&
       ((*(ushort *)((long)param_2 + 0x12) <= *(ushort *)(param_1 + 0x3e) &&
        ((*(ushort *)((long)param_2 + 0x14) <= *(ushort *)(param_1 + 0x42) &&
         (*(ushort *)(param_1 + 0x40) <= *(ushort *)((long)param_2 + 0x14))))))) {
      return;
    }
    lVar7 = CsrCmnListSearch(*param_2 + 0x48,CsrBtGattAppInstFindGattId,param_1 + 0x2c);
    if ((lVar7 != 0) && ((*(uint *)(lVar7 + 0x70) >> 2 & 1) != 0)) {
      puVar8 = (undefined2 *)CsrPmemAlloc(0x18);
      uVar1 = *(uint *)(param_1 + 0x28);
      uVar2 = *(undefined4 *)(param_1 + 0x2c);
      lVar7 = param_2[2];
      uVar3 = *(undefined2 *)((long)param_2 + 0xe);
      uVar4 = *(undefined2 *)((long)param_2 + 0x12);
      uVar5 = *(undefined2 *)((long)param_2 + 0x14);
      puVar8[10] = *(undefined2 *)((long)param_2 + 0x1a);
      *(uint *)(puVar8 + 4) = uVar1 & 0xffff0000;
      *(undefined4 *)(puVar8 + 2) = uVar2;
      *puVar8 = 0x8035;
      puVar8[6] = (short)lVar7;
      puVar8[7] = uVar3;
      puVar8[8] = uVar4;
      puVar8[9] = uVar5;
      CsrSchedMessagePut(uVar2,0x131);
      sVar6 = *(short *)((long)param_2 + 0x16);
      *(undefined2 *)(param_1 + 0x44) = *(undefined2 *)((long)param_2 + 0x1a);
      *(short *)((long)param_2 + 0x16) = sVar6 + 1;
    }
  }
  return;
}

