// 功能：功能未能确认；根据 (int)param_1[5] 分派处理分支。
// rea decompile_all
// name: FUN_0025fee0
// address: 0x25fee0
// body: available
// range: 0x25fee0-0x2600eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0025fee0(long *param_1,undefined1 *param_2,long param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  
  if (param_3 == *(int *)((long)param_1 + 0x2c)) {
    uVar3 = *param_1 << 0x38;
    switch((int)param_1[5]) {
    case 7:
      uVar3 = uVar3 | (ulong)*(byte *)((long)param_1 + 0x3e) << 0x30;
    case 6:
      uVar3 = uVar3 | (ulong)*(byte *)((long)param_1 + 0x3d) << 0x28;
    case 5:
      uVar3 = uVar3 | (ulong)*(byte *)((long)param_1 + 0x3c) << 0x20;
    case 4:
      uVar3 = uVar3 | (ulong)*(byte *)((long)param_1 + 0x3b) << 0x18;
    case 3:
      uVar3 = uVar3 | (ulong)*(byte *)((long)param_1 + 0x3a) << 0x10;
    case 2:
      uVar3 = uVar3 | (ulong)*(byte *)((long)param_1 + 0x39) << 8;
    case 1:
      uVar3 = uVar3 | *(byte *)(param_1 + 7);
    default:
      uVar5 = param_1[3];
      uVar2 = param_1[1];
      uVar4 = param_1[2];
      uVar6 = uVar3 ^ param_1[4];
      for (iVar8 = 0; iVar8 < (int)param_1[6]; iVar8 = iVar8 + 1) {
        uVar2 = uVar2 + uVar4;
        uVar4 = uVar2 ^ (uVar4 >> 0x33 | uVar4 << 0xd);
        uVar7 = uVar5 + uVar6 ^ (uVar6 >> 0x30 | uVar6 << 0x10);
        uVar5 = uVar4 + uVar5 + uVar6;
        uVar2 = (uVar2 >> 0x20 | uVar2 << 0x20) + uVar7;
        uVar4 = uVar5 ^ (uVar4 >> 0x2f | uVar4 << 0x11);
        uVar6 = uVar2 ^ (uVar7 >> 0x2b | uVar7 << 0x15);
        uVar5 = uVar5 >> 0x20 | uVar5 << 0x20;
      }
      uVar3 = uVar3 ^ uVar2;
      uVar2 = uVar5 ^ 0xff;
      if (*(int *)((long)param_1 + 0x2c) == 0x10) {
        uVar2 = uVar5 ^ 0xee;
      }
      for (iVar8 = 0; iVar8 < *(int *)((long)param_1 + 0x34); iVar8 = iVar8 + 1) {
        uVar3 = uVar3 + uVar4;
        uVar4 = uVar3 ^ (uVar4 >> 0x33 | uVar4 << 0xd);
        uVar5 = uVar2 + uVar6 ^ (uVar6 >> 0x30 | uVar6 << 0x10);
        uVar2 = uVar4 + uVar2 + uVar6;
        uVar3 = (uVar3 >> 0x20 | uVar3 << 0x20) + uVar5;
        uVar4 = uVar2 ^ (uVar4 >> 0x2f | uVar4 << 0x11);
        uVar6 = uVar3 ^ (uVar5 >> 0x2b | uVar5 << 0x15);
        uVar2 = uVar2 >> 0x20 | uVar2 << 0x20;
      }
      uVar5 = uVar3 ^ uVar4 ^ uVar2 ^ uVar6;
      *param_2 = (char)uVar5;
      param_2[1] = (char)(uVar5 >> 8);
      param_2[2] = (char)(uVar5 >> 0x10);
      param_2[3] = (char)(uVar5 >> 0x18);
      param_2[4] = (char)(uVar5 >> 0x20);
      param_2[5] = (char)(uVar5 >> 0x28);
      param_2[6] = (char)(uVar5 >> 0x30);
      param_2[7] = (char)(uVar5 >> 0x38);
      if (*(int *)((long)param_1 + 0x2c) != 8) {
        uVar4 = uVar4 ^ 0xdd;
        for (iVar8 = 0; iVar8 < *(int *)((long)param_1 + 0x34); iVar8 = iVar8 + 1) {
          uVar3 = uVar3 + uVar4;
          uVar5 = uVar3 ^ (uVar4 >> 0x33 | uVar4 << 0xd);
          uVar7 = uVar2 + uVar6 ^ (uVar6 >> 0x30 | uVar6 << 0x10);
          uVar2 = uVar5 + uVar2 + uVar6;
          uVar3 = (uVar3 >> 0x20 | uVar3 << 0x20) + uVar7;
          uVar4 = uVar2 ^ (uVar5 >> 0x2f | uVar5 << 0x11);
          uVar6 = uVar3 ^ (uVar7 >> 0x2b | uVar7 << 0x15);
          uVar2 = uVar2 >> 0x20 | uVar2 << 0x20;
        }
        uVar3 = uVar3 ^ uVar4 ^ uVar2 ^ uVar6;
        param_2[8] = (char)uVar3;
        param_2[9] = (char)(uVar3 >> 8);
        param_2[10] = (char)(uVar3 >> 0x10);
        param_2[0xb] = (char)(uVar3 >> 0x18);
        param_2[0xc] = (char)(uVar3 >> 0x20);
        param_2[0xd] = (char)(uVar3 >> 0x28);
        param_2[0xe] = (char)(uVar3 >> 0x30);
        param_2[0xf] = (char)(uVar3 >> 0x38);
      }
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

