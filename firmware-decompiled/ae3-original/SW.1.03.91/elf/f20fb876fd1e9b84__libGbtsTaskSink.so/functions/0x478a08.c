// 功能：从输入缓冲区逐字段反序列化 CsrBtGattDbAccessWriteInd 消息。
// rea decompile_all
// name: CsrBtGattDbAccessWriteIndDes
// address: 0x478a08
// body: available
// range: 0x478a08-0x478b83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrBtGattDbAccessWriteIndDes(undefined8 param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_8;
  
  local_8 = 0;
  lVar3 = CsrPmemAlloc(0x38);
  CsrUint16Des(lVar3,param_1,&local_8);
  CsrUint32Des(lVar3 + 4,param_1,&local_8);
  CsrUint32Des(lVar3 + 8,param_1,&local_8);
  CsrUint16Des(lVar3 + 0xc,param_1,&local_8);
  CsrUint32Des(lVar3 + 0x10,param_1,&local_8);
  CsrBtConverterDeserialiseBtTypedAddr(param_1,&local_8,lVar3 + 0x14);
  CsrUint32Des(lVar3 + 0x20,param_1,&local_8);
  if (*(ushort *)(lVar3 + 0x20) == 0) {
    *(undefined8 *)(lVar3 + 0x28) = 0;
  }
  else {
    lVar4 = CsrPmemAlloc((ulong)*(ushort *)(lVar3 + 0x20) << 4);
    *(long *)(lVar3 + 0x28) = lVar4;
    if (*(short *)(lVar3 + 0x20) != 0) {
      uVar7 = 0;
      while( true ) {
        lVar2 = uVar7 * 0x10;
        uVar1 = (int)uVar7 + 1;
        CsrUint16Des(lVar4 + lVar2,param_1,&local_8);
        uVar7 = (ulong)(ushort)uVar1;
        CsrUint16Des(*(long *)(lVar3 + 0x28) + lVar2 + 2,param_1,&local_8);
        CsrUint16Des(*(long *)(lVar3 + 0x28) + lVar2 + 4,param_1,&local_8);
        lVar4 = *(long *)(lVar3 + 0x28) + lVar2;
        uVar5 = CsrPmemAlloc(*(undefined2 *)(lVar4 + 4));
        lVar6 = *(long *)(lVar3 + 0x28);
        *(undefined8 *)(lVar4 + 8) = uVar5;
        lVar6 = lVar6 + lVar2;
        CsrMemCpyDes(*(undefined8 *)(lVar6 + 8),param_1,&local_8,*(undefined2 *)(lVar6 + 4));
        if ((uint)*(ushort *)(lVar3 + 0x20) <= (uVar1 & 0xffff)) break;
        lVar4 = *(long *)(lVar3 + 0x28);
      }
      return lVar3;
    }
  }
  return lVar3;
}

