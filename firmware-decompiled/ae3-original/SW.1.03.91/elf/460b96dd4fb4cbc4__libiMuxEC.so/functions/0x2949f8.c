// 功能：功能未能确认；可见对 memmove、SUB81 的调用。
// rea decompile_all
// name: CRYPTO_128_wrap
// address: 0x2949f8
// body: available
// range: 0x2949f8-0x294b7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long CRYPTO_128_wrap(undefined8 param_1,undefined8 *param_2,undefined8 *param_3,void *param_4,
                    ulong param_5,code *param_6)

{
  ulong uVar1;
  ulong uVar2;
  byte bVar3;
  undefined8 uVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 local_10;
  undefined8 local_8;
  
  if ((param_5 & 7) != 0) {
    return 0;
  }
  if (0x7ffffff8 < param_5 - 8) {
    return 0;
  }
  memmove(param_3 + 1,param_4,param_5);
  puVar7 = &DAT_0030c450;
  if (param_2 != (undefined8 *)0x0) {
    puVar7 = param_2;
  }
  lVar6 = 6;
  local_10 = *puVar7;
  uVar5 = 1;
  do {
    uVar2 = (param_5 - 1 >> 3) + 1 + uVar5;
    puVar7 = param_3 + 1;
    do {
      while( true ) {
        local_8 = *puVar7;
        (*param_6)(&local_10,&local_10,param_1);
        uVar4 = local_10;
        bVar3 = local_10._7_1_ ^ (byte)uVar5;
        local_10 = CONCAT17(bVar3,(undefined7)local_10);
        if (uVar5 < 0x100) break;
        local_10._4_1_ = SUB81(uVar4,4);
        uVar1 = uVar5 + 1;
        local_10._5_1_ = SUB81(uVar4,5);
        local_10._6_1_ = SUB81(uVar4,6);
        local_10._4_1_ = local_10._4_1_ ^ (byte)(uVar5 >> 0x18);
        local_10._5_1_ = local_10._5_1_ ^ (byte)(uVar5 >> 0x10);
        local_10._0_4_ = (undefined4)uVar4;
        local_10._0_7_ =
             CONCAT16(local_10._6_1_ ^ (byte)(uVar5 >> 8),
                      CONCAT15(local_10._5_1_,(undefined5)local_10));
        local_10 = CONCAT17(bVar3,(undefined7)local_10);
        *puVar7 = local_8;
        uVar5 = uVar1;
        puVar7 = puVar7 + 1;
        if (uVar2 == uVar1) goto LAB_00294b30;
      }
      uVar5 = uVar5 + 1;
      *puVar7 = local_8;
      puVar7 = puVar7 + 1;
    } while (uVar2 != uVar5);
LAB_00294b30:
    lVar6 = lVar6 + -1;
    uVar5 = uVar2;
    if (lVar6 == 0) {
      *param_3 = local_10;
      return param_5 + 8;
    }
  } while( true );
}

