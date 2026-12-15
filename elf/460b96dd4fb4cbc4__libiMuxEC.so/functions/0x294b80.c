// 功能：功能未能确认；可见对 memmove、SUB81 的调用。
// rea decompile_all
// name: CRYPTO_128_unwrap
// address: 0x294b80
// body: available
// range: 0x294b80-0x294d87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 892ee3140f4d379a3d524b05a6d7cb24a767a2e22a54d955779dd14ad7cf5eb7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong CRYPTO_128_unwrap(undefined8 param_1,long *param_2,void *param_3,long *param_4,long param_5,
                       code *param_6)

{
  ulong uVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong __n;
  long local_30;
  undefined8 local_10;
  undefined8 local_8;
  
  __n = param_5 - 8;
  if ((__n & 7) != 0) {
    return 0;
  }
  if (param_5 - 0x18U < 0x7ffffff1) {
    local_10 = *param_4;
    uVar7 = (__n >> 3) * 6;
    memmove(param_3,param_4 + 1,__n);
    if (__n != 0) {
      local_30 = 6;
      uVar5 = ~(param_5 - 9U >> 3);
      do {
        lVar6 = param_5 + -0x10 + uVar7 * -8;
        uVar1 = uVar5 + uVar7;
        uVar8 = uVar7;
        do {
          while( true ) {
            lVar4 = local_10;
            bVar3 = local_10._7_1_ ^ (byte)uVar8;
            local_10 = CONCAT17(bVar3,(undefined7)local_10);
            if (0xff < uVar8) break;
            local_8 = *(undefined8 *)((long)param_3 + uVar8 * 8 + lVar6);
            (*param_6)(&local_10);
            *(undefined8 *)((long)param_3 + uVar8 * 8 + lVar6) = local_8;
            uVar8 = uVar8 - 1;
            if (uVar8 == uVar1) goto LAB_00294d08;
          }
          local_10._4_1_ = SUB81(lVar4,4);
          local_10._5_1_ = SUB81(lVar4,5);
          local_10._6_1_ = SUB81(lVar4,6);
          local_10._4_1_ = local_10._4_1_ ^ (byte)(uVar8 >> 0x18);
          local_8 = *(undefined8 *)((long)param_3 + uVar8 * 8 + lVar6);
          local_10._5_1_ = local_10._5_1_ ^ (byte)(uVar8 >> 0x10);
          local_10._0_4_ = (undefined4)lVar4;
          local_10._0_7_ =
               CONCAT16(local_10._6_1_ ^ (byte)(uVar8 >> 8),
                        CONCAT15(local_10._5_1_,(undefined5)local_10));
          local_10 = CONCAT17(bVar3,(undefined7)local_10);
          (*param_6)(&local_10,&local_10,param_1);
          *(undefined8 *)((long)param_3 + uVar8 * 8 + lVar6) = local_8;
          uVar8 = uVar8 - 1;
        } while (uVar8 != uVar1);
LAB_00294d08:
        uVar7 = uVar7 + uVar5;
        local_30 = local_30 + -1;
      } while (local_30 != 0);
    }
    plVar2 = &DAT_0030c450;
    if (param_2 != (long *)0x0) {
      plVar2 = param_2;
    }
    if (*plVar2 == local_10) {
      return __n;
    }
    OPENSSL_cleanse(param_3,__n);
  }
  return 0;
}

