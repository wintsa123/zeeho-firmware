// 功能：功能未能确认；可见对 CsrPmemFree、CsrPmemAlloc 的调用。
// rea decompile_all
// name: CsrBtMapcSelectMasInstanceResHandler
// address: 0x378d84
// body: available
// range: 0x378d84-0x378f23 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39df7d8256e205b008222bf8bdbae01238a60e8d0ef6dd466101cdcbcb143d52
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void CsrBtMapcSelectMasInstanceResHandler(long param_1,long param_2)

{
  short *psVar1;
  short *psVar2;
  uint uVar3;
  short sVar4;
  short *psVar5;
  bool bVar6;
  short *psVar7;
  char cVar8;
  undefined4 local_14;
  short *local_10;
  undefined8 *local_8;
  
  local_10 = (short *)0x0;
  if (*(char *)(param_2 + 2) == '\0') {
    bVar6 = false;
    CsrPmemFree(*(undefined8 *)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
    cVar8 = *(char *)(param_2 + 3);
  }
  else {
    psVar7 = *(short **)(param_1 + 0x18);
    cVar8 = *(char *)(param_2 + 3);
    if (psVar7 == (short *)0x0) {
      bVar6 = false;
    }
    else {
      if (*(short *)(param_1 + 0x20) == 0) {
LAB_00378e00:
        CsrPmemFree();
        bVar6 = false;
        *(undefined8 *)(param_1 + 0x18) = 0;
      }
      else {
        if ((char)psVar7[1] != cVar8) {
          psVar2 = psVar7 + ((ulong)(ushort)(*(short *)(param_1 + 0x20) - 1) + 1) * 4;
          psVar5 = psVar7;
          do {
            psVar7 = psVar5 + 4;
            if (psVar7 == psVar2) goto LAB_00378e00;
            psVar1 = psVar5 + 5;
            psVar5 = psVar7;
          } while ((char)*psVar1 != cVar8);
        }
        sVar4 = *psVar7;
        uVar3 = *(uint *)(psVar7 + 2);
        CsrPmemFree();
        *(undefined8 *)(param_1 + 0x18) = 0;
        bVar6 = sVar4 != -1;
        if (bVar6) {
          local_10 = (short *)CsrPmemAlloc(2);
          *local_10 = sVar4;
        }
        if ((uVar3 & 0x80000) != 0) {
          local_8 = (undefined8 *)CsrPmemAlloc(9);
          *local_8 = 0;
          *(undefined1 *)local_8 = 0x4c;
          *(undefined1 *)(local_8 + 1) = 0;
          *(undefined1 *)((long)local_8 + 1) = 0;
          *(undefined1 *)((long)local_8 + 2) = 9;
          *(undefined1 *)((long)local_8 + 3) = 0x29;
          local_14 = 0x37ffff;
          *(undefined1 *)((long)local_8 + 4) = 4;
          CsrBtMapcTagCopy((long)local_8 + 5,&local_14,4);
          ObexUtilUpdateAppHeader(*(undefined8 *)(param_1 + 0x38),9,&local_8);
          cVar8 = *(char *)(param_2 + 3);
          goto LAB_00378e28;
        }
      }
      cVar8 = *(char *)(param_2 + 3);
    }
  }
LAB_00378e28:
  *(char *)(param_1 + 0x2c) = cVar8;
  ObexUtilSetServiceHandleIndexListResponse(*(undefined8 *)(param_1 + 0x38),&local_10,bVar6);
  return;
}

