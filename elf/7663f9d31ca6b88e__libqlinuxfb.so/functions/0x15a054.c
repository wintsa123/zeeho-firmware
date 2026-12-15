// 功能：功能未能确认；可见对 memcpy、FT_MulFix 的调用。
// rea decompile_all
// name: FUN_0015a054
// address: 0x15a054
// body: available
// range: 0x15a054-0x15a1cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ea45d5fa0d1d5ef7eb5643dbc8b2190f3e19df4c457d7deaf5d02d1ad183a7e0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0015a054(long *param_1,char param_2)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  long lVar4;
  long lVar5;
  
  lVar5 = *param_1;
  if (*(char *)(lVar5 + 0x478) == '\0') {
    *(undefined1 *)(param_1 + 0x1c) = 0;
    memcpy(param_1 + 0xc,param_1 + 3,0x38);
    if (((short)param_1[0xc] == 0) || (*(short *)((long)param_1 + 0x62) == 0)) {
      return 0x97;
    }
    if ((*(ushort *)(lVar5 + 0x150) >> 3 & 1) != 0) {
      lVar4 = FT_MulFix((long)*(short *)(lVar5 + 0x8a),param_1[0xe]);
      param_1[0xf] = lVar4 + 0x20U & 0xffffffffffffffc0;
      lVar4 = FT_MulFix((long)*(short *)(lVar5 + 0x8c),param_1[0xe]);
      param_1[0x10] = lVar4 + 0x20U & 0xffffffffffffffc0;
      lVar4 = FT_MulFix((long)*(short *)(lVar5 + 0x8e),param_1[0xe]);
      param_1[0x11] = lVar4 + 0x20U & 0xffffffffffffffc0;
    }
    *(undefined1 *)(param_1 + 0x1c) = 1;
    if (param_2 == '\0') {
      if ((*(ushort *)(lVar5 + 0x150) >> 3 & 1) != 0) {
        lVar4 = FT_DivFix((ulong)*(ushort *)(param_1 + 0xc) << 6,*(undefined2 *)(lVar5 + 0x88));
        uVar1 = *(undefined2 *)(lVar5 + 0x88);
        param_1[0xd] = lVar4;
        lVar4 = FT_DivFix((ulong)*(ushort *)((long)param_1 + 0x62) << 6,uVar1);
        param_1[0xe] = lVar4;
        lVar5 = FT_MulFix((long)*(short *)(lVar5 + 0x90),param_1[0xd]);
        param_1[0x12] = lVar5 + 0x20U & 0xffffffffffffffc0;
      }
      uVar2 = *(ushort *)(param_1 + 0xc);
      uVar3 = *(ushort *)((long)param_1 + 0x62);
      if (uVar2 < uVar3) {
        *(ushort *)(param_1 + 0x15) = uVar3;
        param_1[0x17] = param_1[0xe];
        lVar5 = FT_DivFix(uVar2,uVar3);
        param_1[0x13] = lVar5;
        lVar5 = 0x10000;
      }
      else {
        *(ushort *)(param_1 + 0x15) = uVar2;
        param_1[0x17] = param_1[0xd];
        param_1[0x13] = 0x10000;
        lVar5 = FT_DivFix(uVar3,uVar2);
      }
      param_1[0xb] = (long)(param_1 + 0xc);
      param_1[0x14] = lVar5;
      *(undefined4 *)((long)param_1 + 0x21c) = 0xffffffff;
    }
  }
  return 0;
}

