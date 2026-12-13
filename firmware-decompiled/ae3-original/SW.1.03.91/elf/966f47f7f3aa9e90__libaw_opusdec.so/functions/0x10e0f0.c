// 功能：功能未能确认；可见对 LZCOUNT 的调用。
// rea decompile_all
// name: ec_enc_done
// address: 0x10e0f0
// body: available
// range: 0x10e0f0-0x10e1eb inclusive
// range: 0x10e1f0-0x10e203 inclusive
// range: 0x10e208-0x10e213 inclusive
// range: 0x10e218-0x10e2a3 inclusive
// range: 0x10e2a8-0x10e2c7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 52abd7040b1459dbcede2e21e80716f08c82701f9905278881b8434d05c0b104
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void ec_enc_done(long *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  ulong extraout_x9;
  int extraout_w10;
  uint uVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  
  iVar6 = *(int *)((long)param_1 + 0x24);
  uVar5 = (uint)LZCOUNT((int)param_1[4]);
  uVar8 = 0x7fffffff >> (ulong)(uVar5 & 0x1f);
  if ((uVar8 | uVar8 + iVar6) < (uint)((int)param_1[4] + iVar6)) {
    uVar8 = uVar8 + iVar6 & (uVar8 ^ 0xffffffff);
    iVar6 = 0;
    if (uVar5 == 0) goto LAB_0010e164;
  }
  else {
    uVar5 = uVar5 + 1;
    uVar8 = iVar6 + (uVar8 >> 1) & (uVar8 >> 1 ^ 0xffffffff);
  }
  uVar4 = (ulong)uVar8;
  do {
    FUN_0010dc98(param_1,uVar4 >> 0x17 & 0x1ff);
    uVar4 = extraout_x9;
  } while (0 < extraout_w10);
  iVar6 = (uVar5 - 8) + (uVar5 - 1 >> 3) * -8;
LAB_0010e164:
  if ((-1 < *(int *)((long)param_1 + 0x2c)) || ((int)param_1[5] != 0)) {
    FUN_0010dc98(param_1,0);
  }
  uVar8 = *(uint *)(param_1 + 2);
  uVar5 = *(uint *)((long)param_1 + 0x14);
  uVar3 = uVar5;
  if ((int)uVar5 < 8) {
    uVar2 = *(uint *)(param_1 + 6);
  }
  else {
    do {
      uVar3 = uVar3 - 8;
      iVar1 = *(int *)((long)param_1 + 0xc) + 1;
      uVar2 = 0xffffffff;
      if ((uint)(*(int *)((long)param_1 + 0xc) + *(int *)((long)param_1 + 0x1c)) <
          *(uint *)(param_1 + 1)) {
        uVar2 = 0;
        *(int *)((long)param_1 + 0xc) = iVar1;
        *(char *)(*param_1 + (ulong)(*(uint *)(param_1 + 1) - iVar1)) = (char)uVar8;
      }
      uVar8 = uVar8 >> 8;
      uVar2 = uVar2 | *(uint *)(param_1 + 6);
      *(uint *)(param_1 + 6) = uVar2;
    } while (7 < (int)uVar3);
    uVar5 = uVar5 & 7;
  }
  bVar7 = (byte)uVar8;
  if ((uVar2 != 0) ||
     (memset((void *)(*param_1 + (ulong)*(uint *)((long)param_1 + 0x1c)),0,
             (ulong)(((int)param_1[1] - *(uint *)((long)param_1 + 0x1c)) -
                    *(int *)((long)param_1 + 0xc))), (int)uVar5 < 1)) {
    return;
  }
  uVar8 = *(uint *)(param_1 + 1);
  uVar3 = *(uint *)((long)param_1 + 0xc);
  if (uVar8 <= uVar3) {
    *(undefined4 *)(param_1 + 6) = 0xffffffff;
    return;
  }
  if (uVar8 <= uVar3 + *(int *)((long)param_1 + 0x1c) && -iVar6 < (int)uVar5) {
    *(undefined4 *)(param_1 + 6) = 0xffffffff;
    bVar7 = bVar7 & (char)(1 << (ulong)(-iVar6 & 0x1f)) - 1U;
  }
  uVar3 = (uVar8 - 1) - uVar3;
  *(byte *)(*param_1 + (ulong)uVar3) = bVar7 | *(byte *)(*param_1 + (ulong)uVar3);
  return;
}

