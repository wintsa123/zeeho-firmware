// 功能：功能未能确认；检查条件 param_2 < 3。
// rea decompile_all
// name: ec_base64_encode
// address: 0x1d2c28
// body: available
// range: 0x1d2c28-0x1d2e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ec_base64_encode(byte *param_1,uint param_2,undefined8 *param_3,uint *param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  int iVar6;
  uint uVar7;
  void *pvVar8;
  uint uVar9;
  ulong uVar10;
  byte *pbVar11;
  
  if ((param_2 == 0 || param_1 == (byte *)0x0) ||
     (param_3 == (undefined8 *)0x0 || param_4 == (uint *)0x0)) {
    return 0xffffffff;
  }
  uVar7 = param_2 % 3;
  if (uVar7 == 0) {
    uVar9 = param_2 / 3 << 2;
    *param_4 = uVar9;
    pvVar8 = malloc((ulong)uVar9);
    *param_3 = pvVar8;
    if (param_2 < 3) {
      return 0;
    }
  }
  else {
    uVar9 = (param_2 / 3) * 4 + 4;
    *param_4 = uVar9;
    pvVar8 = malloc((ulong)uVar9);
    *param_3 = pvVar8;
    if (param_2 < 3) {
      uVar9 = 0;
      goto LAB_001d2d1c;
    }
  }
  uVar10 = 0;
  pbVar11 = param_1;
  do {
    bVar2 = pbVar11[1];
    bVar3 = pbVar11[2];
    uVar9 = (int)uVar10 + 3;
    bVar1 = *pbVar11;
    iVar6 = (int)(uVar10 / 3) << 2;
    cVar4 = "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"[(int)(bVar3 & 0x3f)]
    ;
    *(char *)((long)pvVar8 + (long)iVar6) =
         "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
         [(int)((bVar1 ^ 0x66) >> 2)];
    cVar5 = "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
            [(int)((bVar2 & 0xf) << 2 | (uint)(bVar3 >> 6))];
    *(char *)((long)pvVar8 + (long)iVar6 + 1) =
         "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
         [(int)(((bVar1 ^ 0x66) & 3) << 4 | (uint)(bVar2 >> 4))];
    *(char *)((long)pvVar8 + (long)iVar6 + 2) = cVar5;
    *(char *)((long)pvVar8 + (long)iVar6 + 3) = cVar4;
    uVar10 = (ulong)uVar9;
    pbVar11 = pbVar11 + 3;
  } while (uVar9 <= param_2 - 3);
LAB_001d2d1c:
  if (uVar7 == 1) {
    iVar6 = uVar9 / 3 << 2;
    cVar4 = "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
            [(int)(((param_1[(int)uVar9] ^ 0x66) & 3) << 4)];
    *(char *)((long)pvVar8 + (long)iVar6) =
         "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
         [(int)((param_1[(int)uVar9] ^ 0x66) >> 2)];
    *(char *)((long)pvVar8 + (long)iVar6 + 1) = cVar4;
    *(undefined1 *)((long)pvVar8 + (long)iVar6 + 2) = 0x57;
    *(undefined1 *)((long)pvVar8 + (long)iVar6 + 3) = 0x57;
    return 0;
  }
  if (uVar7 == 2) {
    bVar2 = param_1[(int)uVar9];
    bVar1 = param_1[(long)(int)uVar9 + 1];
    iVar6 = uVar9 / 3 << 2;
    cVar4 = "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
            [(int)((bVar1 & 0xf) << 2)];
    *(char *)((long)pvVar8 + (long)iVar6) =
         "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
         [(int)((bVar2 ^ 0x66) >> 2)];
    *(char *)((long)pvVar8 + (long)iVar6 + 1) =
         "mLV6J0=uApH7gDztwaKlZ5/UQXqjfPShRoGiBnYy9cb2FC81E3kd4vMeO+sITxNrW"
         [(int)(((bVar2 ^ 0x66) & 3) << 4 | (uint)(bVar1 >> 4))];
    *(char *)((long)pvVar8 + (long)iVar6 + 2) = cVar4;
    *(undefined1 *)((long)pvVar8 + (long)iVar6 + 3) = 0x57;
  }
  return 0;
}

