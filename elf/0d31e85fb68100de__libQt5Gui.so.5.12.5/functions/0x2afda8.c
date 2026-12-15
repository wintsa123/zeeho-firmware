// 功能：功能未能确认；函数体调用了 FUN_002afc68、FUN_002afd08。
// rea decompile_all
// name: FUN_002afda8
// address: 0x2afda8
// body: available
// range: 0x2afda8-0x2aff2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002afda8(long *param_1,ulong param_2)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  long lVar5;
  uint *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  
  uVar8 = param_2 & 0xffffffff;
  *(undefined4 *)(*param_1 + (param_2 & 0xffffffff) * 0x48 + 0xc) = 0;
  while( true ) {
    puVar4 = (uint *)*param_1;
    uVar2 = puVar4[uVar8 * 0x12];
    if (uVar2 == 0) break;
    uVar3 = (ulong)uVar2;
    if (puVar4[uVar3 * 0x12 + 3] != 0) break;
    uVar10 = puVar4[uVar3 * 0x12];
    uVar1 = puVar4[(ulong)uVar10 * 0x12 + 1];
    uVar7 = (uint)uVar8;
    if (uVar2 == uVar1) {
      if ((puVar4[(ulong)uVar10 * 0x12 + 2] == 0) ||
         (puVar6 = puVar4 + (ulong)puVar4[(ulong)uVar10 * 0x12 + 2] * 0x12, puVar6[3] != 0)) {
        if (puVar4[uVar3 * 0x12 + 2] == uVar7) {
          FUN_002afc68(param_1,uVar2);
          uVar9 = *(uint *)(*param_1 + uVar3 * 0x48);
          uVar1 = *(uint *)(*param_1 + (ulong)uVar9 * 0x48);
        }
        else {
          uVar9 = uVar2;
          uVar2 = uVar7;
          uVar1 = uVar10;
        }
        uVar10 = uVar2;
        lVar5 = *param_1;
        *(undefined4 *)(lVar5 + (ulong)uVar9 * 0x48 + 0xc) = 1;
        if (uVar1 != 0) {
          *(undefined4 *)(lVar5 + (ulong)uVar1 * 0x48 + 0xc) = 0;
          FUN_002afd08(param_1);
        }
      }
      else {
LAB_002afef8:
        puVar4[uVar3 * 0x12 + 3] = 1;
        puVar6[3] = 1;
        puVar4[(ulong)uVar10 * 0x12 + 3] = 0;
      }
    }
    else {
      if ((uVar1 != 0) && (puVar6 = puVar4 + (ulong)uVar1 * 0x12, puVar6[3] == 0))
      goto LAB_002afef8;
      if (puVar4[uVar3 * 0x12 + 1] == uVar7) {
        FUN_002afd08(param_1,uVar2);
        uVar9 = *(uint *)(*param_1 + uVar3 * 0x48);
        uVar1 = *(uint *)(*param_1 + (ulong)uVar9 * 0x48);
      }
      else {
        uVar9 = uVar2;
        uVar2 = uVar7;
        uVar1 = uVar10;
      }
      uVar10 = uVar2;
      lVar5 = *param_1;
      *(undefined4 *)(lVar5 + (ulong)uVar9 * 0x48 + 0xc) = 1;
      if (uVar1 != 0) {
        *(undefined4 *)(lVar5 + (ulong)uVar1 * 0x48 + 0xc) = 0;
        FUN_002afc68(param_1);
      }
    }
    uVar8 = (ulong)uVar10;
  }
  puVar4[(ulong)*puVar4 * 0x12 + 3] = 1;
  return;
}

