// 功能：按字段序列化 CsrDspmOperatorMessageCfm 消息。
// rea decompile_all
// name: CsrDspmOperatorMessageCfmSer
// address: 0x51ff28
// body: available
// range: 0x51ff28-0x52002f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5851563db6bf7940ef111a505952fdac7a9ce11b89710e66f604e2dbeaf16531
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 CsrDspmOperatorMessageCfmSer(undefined8 param_1,undefined8 *param_2,undefined2 *param_3)

{
  uint uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar2 = *param_3;
  *param_2 = 0;
  CsrUint16Ser(param_1,param_2,uVar2);
  CsrUint16Ser(param_1,param_2,param_3[1]);
  CsrUint8Ser(param_1,param_2,*(undefined1 *)(param_3 + 2));
  CsrUint8Ser(param_1,param_2,*(undefined1 *)((long)param_3 + 5));
  if (*(char *)((long)param_3 + 5) != '\0') {
    lVar5 = *(long *)(param_3 + 4);
    uVar7 = 0;
    do {
      lVar3 = uVar7 * 0x10;
      uVar6 = 0;
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(lVar5 + lVar3));
      CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(long *)(param_3 + 4) + lVar3 + 2));
      lVar5 = *(long *)(param_3 + 4);
      lVar4 = lVar5 + lVar3;
      if (*(short *)(lVar4 + 2) != 0) {
        do {
          lVar5 = uVar6 * 2;
          uVar1 = (int)uVar6 + 1;
          uVar6 = (ulong)(ushort)uVar1;
          CsrUint16Ser(param_1,param_2,*(undefined2 *)(*(long *)(lVar4 + 8) + lVar5));
          lVar5 = *(long *)(param_3 + 4);
          lVar4 = lVar5 + lVar3;
        } while ((uVar1 & 0xffff) < (uint)*(ushort *)(lVar4 + 2));
      }
      uVar1 = (int)uVar7 + 1;
      uVar7 = (ulong)(ushort)uVar1;
    } while ((uVar1 & 0xffff) < (uint)*(byte *)((long)param_3 + 5));
  }
  return param_1;
}

