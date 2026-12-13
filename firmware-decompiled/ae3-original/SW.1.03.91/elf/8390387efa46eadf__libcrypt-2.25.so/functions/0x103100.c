// 功能：功能未能确认；检查条件 *param_1 < 0x61。
// rea decompile_all
// name: FUN_00103100
// address: 0x103100
// body: available
// range: 0x103100-0x103323 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e58b8f26c66bafc669c1aaaa5d5e9b3730cd639777fe290c45b193c0f882215e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00103100(byte *param_1,long param_2)

{
  long lVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  ulong *puVar5;
  ulong *puVar6;
  uint uVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  
  if (*(int *)(param_2 + 0x2009c) == 0) {
    FUN_00102b80(param_2);
  }
  bVar2 = *param_1;
  uVar7 = (uint)bVar2;
  if (bVar2 < 0x5b) {
    if ((uVar7 < 0x41) && (0xb < uVar7 - 0x2e)) {
      return 0;
    }
  }
  else if (0x19 < uVar7 - 0x61) {
    return 0;
  }
  bVar3 = param_1[1];
  uVar9 = (uint)bVar3;
  if (bVar3 < 0x5b) {
    if ((0x40 < uVar9) || (uVar9 - 0x2e < 0xc)) {
LAB_00103184:
      if ((*(byte *)(param_2 + 0x2008e) == uVar7) && (*(byte *)(param_2 + 0x2008f) == uVar9)) {
        return 1;
      }
      *(byte *)(param_2 + 0x2008e) = bVar2;
      *(byte *)(param_2 + 0x2008f) = bVar3;
      lVar11 = 0;
      uVar13 = 0;
      do {
        uVar7 = (uint)*param_1;
        if (*param_1 < 0x61) {
          iVar4 = uVar7 - 0x2e;
          if (0x40 < uVar7) {
            iVar4 = uVar7 - 0x35;
          }
        }
        else {
          iVar4 = uVar7 - 0x3b;
        }
        uVar8 = 0;
        do {
          lVar1 = uVar8 + lVar11;
          uVar10 = uVar8 & 0x3f;
          uVar8 = uVar8 + 1;
          if (((long)iVar4 >> uVar10 & 1U) != 0) {
            uVar13 = uVar13 | (&DAT_00105500)[lVar1];
          }
        } while (uVar8 != 6);
        lVar11 = lVar11 + 6;
        param_1 = param_1 + 1;
      } while (lVar11 != 0xc);
      uVar8 = *(ulong *)(param_2 + 0x20090);
      puVar5 = (ulong *)(param_2 + 0x80);
      do {
        uVar12 = *puVar5;
        uVar10 = (uVar12 ^ uVar12 >> 0x20) & (uVar13 ^ uVar8);
        puVar6 = puVar5 + 1;
        *puVar5 = (uVar10 | uVar10 << 0x20) ^ uVar12;
        puVar5 = puVar6;
      } while (puVar6 != (ulong *)(param_2 + 0x8080));
      uVar8 = *(ulong *)(param_2 + 0x20090);
      do {
        uVar12 = *puVar6;
        uVar10 = (uVar12 ^ uVar12 >> 0x20) & (uVar13 ^ uVar8);
        puVar5 = puVar6 + 1;
        *puVar6 = (uVar10 | uVar10 << 0x20) ^ uVar12;
        puVar6 = puVar5;
      } while (puVar5 != (ulong *)(param_2 + 0x10080));
      uVar8 = *(ulong *)(param_2 + 0x20090);
      do {
        uVar12 = *puVar5;
        uVar10 = (uVar12 ^ uVar12 >> 0x20) & (uVar13 ^ uVar8);
        puVar6 = puVar5 + 1;
        *puVar5 = (uVar10 | uVar10 << 0x20) ^ uVar12;
        puVar5 = puVar6;
      } while (puVar6 != (ulong *)(param_2 + 0x18080));
      uVar8 = *(ulong *)(param_2 + 0x20090);
      do {
        uVar12 = *puVar6;
        uVar10 = (uVar12 ^ uVar12 >> 0x20) & (uVar13 ^ uVar8);
        puVar5 = puVar6 + 1;
        *puVar6 = (uVar10 | uVar10 << 0x20) ^ uVar12;
        puVar6 = puVar5;
      } while (puVar5 != (ulong *)(param_2 + 0x20080));
      *(ulong *)(param_2 + 0x20090) = uVar13;
      return 1;
    }
  }
  else if (uVar9 - 0x61 < 0x1a) goto LAB_00103184;
  return 0;
}

