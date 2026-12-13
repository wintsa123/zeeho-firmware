// 功能：从输入缓冲区逐字段反序列化 CsrDspmOperatorMessageCfm 消息。
// rea decompile_all
// name: CsrDspmOperatorMessageCfmDes
// address: 0x520030
// body: available
// range: 0x520030-0x520183 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CsrDspmOperatorMessageCfmDes(undefined8 param_1)

{
  ulong uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ushort uVar8;
  ulong uVar9;
  undefined8 local_8;
  
  lVar4 = CsrPmemAlloc(0x10);
  local_8 = 0;
  CsrUint16Des(lVar4,param_1,&local_8);
  CsrUint16Des(lVar4 + 2,param_1,&local_8);
  CsrUint8Des(lVar4 + 4,param_1,&local_8);
  CsrUint8Des(lVar4 + 5,param_1,&local_8);
  *(undefined8 *)(lVar4 + 8) = 0;
  if (*(byte *)(lVar4 + 5) != 0) {
    lVar5 = CsrPmemAlloc((ulong)*(byte *)(lVar4 + 5) << 4);
    *(long *)(lVar4 + 8) = lVar5;
    if (*(char *)(lVar4 + 5) != '\0') {
      uVar9 = 0;
      do {
        lVar3 = uVar9 * 0x10;
        CsrUint16Des(lVar5 + lVar3,param_1,&local_8);
        CsrUint16Des(*(long *)(lVar4 + 8) + lVar3 + 2,param_1,&local_8);
        lVar5 = *(long *)(lVar4 + 8);
        lVar7 = lVar5 + lVar3;
        *(undefined8 *)(lVar7 + 8) = 0;
        if (*(ushort *)(lVar7 + 2) != 0) {
          uVar6 = CsrPmemAlloc((ulong)*(ushort *)(lVar7 + 2) << 1);
          lVar5 = *(long *)(lVar4 + 8);
          *(undefined8 *)(lVar7 + 8) = uVar6;
        }
        lVar7 = lVar5 + lVar3;
        uVar8 = 0;
        if (*(short *)(lVar7 + 2) != 0) {
          do {
            uVar1 = (ulong)uVar8;
            uVar8 = uVar8 + 1;
            CsrUint16Des(*(long *)(lVar7 + 8) + uVar1 * 2,param_1,&local_8);
            lVar5 = *(long *)(lVar4 + 8);
            lVar7 = lVar5 + lVar3;
          } while (uVar8 < *(ushort *)(lVar7 + 2));
        }
        uVar2 = (int)uVar9 + 1;
        uVar9 = (ulong)(ushort)uVar2;
      } while ((uVar2 & 0xffff) < (uint)*(byte *)(lVar4 + 5));
    }
  }
  return lVar4;
}

