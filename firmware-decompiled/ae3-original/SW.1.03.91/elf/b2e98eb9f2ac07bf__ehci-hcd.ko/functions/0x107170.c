// 功能：功能未能确认；可见对 _mcount 的调用。
// rea decompile_all
// name: FUN_00107170
// address: 0x107170
// body: available
// range: 0x107170-0x1071eb inclusive
// range: 0x1071f0-0x107253 inclusive
// range: 0x107258-0x10735b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6809e9e66a572dda4aca7cf037f1bc198ccb93548e8f3cb5f6a47a9b70be6193
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00107170(long param_1,int param_2,uint param_3,long param_4,uint *param_5,undefined8 param_6)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  _mcount();
  if (*(char *)(param_4 + 0x7b) == '\0') {
    if (7 < param_3) {
      return 0xffffffe4;
    }
    uVar4 = param_3 + param_2 * 8;
    bVar1 = *(byte *)(param_4 + 0x7c);
    uVar8 = *(int *)(param_1 + 0x19c) - (uint)*(byte *)(param_4 + 0x7a);
    if (0x3f < uVar4) goto LAB_00107210;
  }
  else {
    if (5 < param_3) {
      return 0xffffffe4;
    }
    uVar4 = param_3 + param_2 * 8;
    bVar1 = *(byte *)(param_4 + 0x7c);
    uVar8 = *(int *)(param_1 + 0x19c) - (uint)*(byte *)(param_4 + 0x7a);
    if (0x3f < uVar4) goto LAB_00107258;
  }
  bVar2 = *(byte *)(param_1 + (ulong)uVar4 + 0x2c2);
  while( true ) {
    if (uVar8 < bVar2) {
      return 0xffffffe4;
    }
    uVar4 = uVar4 + bVar1;
    if (0x3f < uVar4) break;
    bVar2 = *(byte *)(param_1 + (ulong)uVar4 + 0x2c2);
  }
  if (*(char *)(param_4 + 0x7b) == '\0') {
LAB_00107210:
    *param_5 = 0;
    return 0;
  }
LAB_00107258:
  iVar5 = FUN_00101f48(param_1,*(undefined2 *)(param_4 + 0x70),*(undefined1 *)(param_4 + 0x7d),
                       param_6,param_2,param_3);
  if (iVar5 == 0) {
    return 0xffffffe4;
  }
  uVar4 = param_3 + 2;
  if ((uVar4 < 8) && (uVar4 <= param_3 + 4)) {
    uVar7 = uVar4 + param_2 * 8;
    uVar8 = 0;
    uVar3 = *(int *)(param_1 + 0x19c) - (uint)*(byte *)(param_4 + 0x7b);
    do {
      if (uVar7 < 0x40) {
        if (uVar3 < *(byte *)(param_1 + (ulong)uVar7 + 0x2c2)) {
          return 0xffffffe4;
        }
        uVar6 = uVar7;
        while( true ) {
          uVar6 = uVar6 + *(byte *)(param_4 + 0x7c);
          if (0x3f < uVar6) break;
          if (uVar3 < *(byte *)(param_1 + (ulong)uVar6 + 0x2c2)) {
            return 0xffffffe4;
          }
        }
      }
      uVar6 = uVar4 & 0x1f;
      uVar4 = uVar4 + 1;
      uVar8 = 1 << (ulong)uVar6 & 0xffU | uVar8;
    } while ((uVar4 != 8) && (uVar7 = uVar7 + 1, param_3 + 5 != uVar4));
  }
  else {
    uVar8 = 0;
  }
  *param_5 = uVar8;
  return 0;
}

