// 功能：功能未能确认；可见对 __ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_0046b7b8
// address: 0x46b7b8
// body: available
// range: 0x46b7b8-0x46b8eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0046b7b8(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  ushort **ppuVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  ushort *puVar7;
  ulong uVar8;
  uint local_10 [4];
  
  bVar1 = *param_1;
  ppuVar3 = __ctype_b_loc();
  puVar7 = *ppuVar3;
  lVar5 = 0;
  do {
    uVar8 = (ulong)bVar1;
    if ((puVar7[uVar8] >> 0xb & 1) == 0) {
      return 0;
    }
    if (bVar1 == 0x30) {
      bVar1 = param_1[1];
      uVar8 = (ulong)bVar1;
      param_1 = param_1 + 1;
      if ((bVar1 & 0xdf) == 0x58) {
        return 0;
      }
      uVar6 = (uint)puVar7[uVar8];
      if ((puVar7[uVar8] >> 0xb & 1) != 0) {
        if (bVar1 != 0x39) {
          return 0;
        }
        goto LAB_0046b800;
      }
      uVar4 = 0;
    }
    else {
LAB_0046b800:
      uVar4 = 0;
      while ((uVar6 = (uint)puVar7[uVar8], (puVar7[uVar8] >> 0xb & 1) != 0 &&
             (uVar2 = (int)uVar8 - 0x30, uVar2 < 10))) {
        uVar4 = uVar2 + uVar4 * 10;
        param_1 = param_1 + 1;
        uVar8 = (ulong)*param_1;
      }
    }
    if ((int)uVar8 != 0x2e) {
      if (((int)uVar8 != 0) && ((uVar6 >> 0xd & 1) == 0)) {
        return 0;
      }
      if (lVar5 != 0xc) {
        return 0;
      }
      if (0xff < (local_10[2] | uVar4 | local_10[0] | local_10[1])) {
        return 0;
      }
      if (param_2 != (uint *)0x0) {
        uVar6 = local_10[2] << 8 | local_10[1] << 0x10 | uVar4 | local_10[0] << 0x18;
        uVar6 = (uVar6 & 0xff00ff00) >> 8 | (uVar6 & 0xff00ff) << 8;
        *param_2 = uVar6 >> 0x10 | uVar6 << 0x10;
      }
      return 1;
    }
    if (lVar5 == 0xc) {
      return 0;
    }
    *(uint *)((long)local_10 + lVar5) = uVar4;
    bVar1 = param_1[1];
    lVar5 = lVar5 + 4;
    param_1 = param_1 + 1;
  } while( true );
}

