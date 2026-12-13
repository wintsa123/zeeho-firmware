// 功能：功能未能确认；检查条件 param_2 != 0。
// rea decompile_all
// name: ec_base64_decode
// address: 0x1d2e48
// body: available
// range: 0x1d2e48-0x1d2f6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 ec_base64_decode(byte *param_1,uint param_2,undefined8 *param_3,uint *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  void *pvVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = param_2 & 3;
  if (((param_2 & 3) == 0) &&
     ((param_1 != (byte *)0x0 && param_3 != (undefined8 *)0x0) && param_4 != (uint *)0x0)) {
    pvVar5 = malloc((ulong)param_2);
    *param_3 = pvVar5;
    if (param_2 != 0) {
      pbVar1 = param_1 + (ulong)(param_2 - 1 >> 2) * 4 + 4;
      uVar7 = uVar8;
      do {
        while( true ) {
          uVar8 = uVar7 + 1;
          bVar2 = (&DAT_002f0ba8)[(int)(uint)param_1[1]];
          bVar3 = (&DAT_002f0ba8)[(int)(uint)param_1[2]];
          bVar4 = (&DAT_002f0ba8)[(int)(uint)param_1[3]];
          *(byte *)((long)pvVar5 + (ulong)uVar7) =
               (bVar2 >> 4 | (&DAT_002f0ba8)[(int)(uint)*param_1] << 2) ^ 0x66;
          if (bVar3 != 0x40) break;
          param_1 = param_1 + 4;
          uVar7 = uVar8;
          if (pbVar1 == param_1) goto LAB_001d2f3c;
        }
        *(byte *)((long)pvVar5 + (ulong)uVar8) = bVar3 >> 2 | bVar2 << 4;
        if (bVar4 == 0x40) {
          uVar8 = uVar7 + 2;
        }
        else {
          *(byte *)((long)pvVar5 + (ulong)(uVar7 + 2)) = bVar4 | bVar3 << 6;
          uVar8 = uVar7 + 3;
        }
        param_1 = param_1 + 4;
        uVar7 = uVar8;
      } while (pbVar1 != param_1);
    }
LAB_001d2f3c:
    uVar6 = 0;
    *param_4 = uVar8;
  }
  else {
    uVar6 = 0xffffffff;
  }
  return uVar6;
}

