// 功能：功能未能确认；可见对 OPENSSL_cleanse、memcpy 的调用。
// rea decompile_all
// name: FUN_001d3858
// address: 0x1d3858
// body: available
// range: 0x1d3858-0x1d3bdb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a6aea52f62c16ccce6c13779e2843292f2917d19439321d3b7c2fabe698a8002
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001d3858(void *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  undefined8 extraout_x15;
  uint uVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 uStack0000000000000000;
  undefined1 auStack_1000 [256];
  undefined8 local_f00;
  undefined8 uStack_ef8;
  undefined8 local_ef0;
  undefined8 uStack_ee8;
  undefined8 local_ee0;
  undefined8 uStack_ed8;
  undefined8 local_ed0;
  undefined8 uStack_ec8;
  int local_df8 [154];
  int local_b90 [228];
  undefined1 auStack_800 [192];
  undefined1 auStack_740 [64];
  undefined1 auStack_700 [256];
  undefined1 auStack_600 [1536];
  
  FUN_001d2794(local_df8,param_2,5);
  FUN_001d2794(local_b90,extraout_x15,3);
  FUN_001d2948(auStack_800,param_3);
  FUN_001d2bbc(auStack_1000,param_3);
  FUN_001d2948(&local_f00,auStack_1000);
  FUN_001d24a0(auStack_1000,auStack_800,0);
  FUN_001d2948(auStack_700,auStack_1000);
  puVar9 = auStack_600;
  do {
    FUN_001d24a0(auStack_1000,&local_f00,0);
    puVar1 = puVar9 + 0x100;
    FUN_001d2948(puVar9,auStack_1000);
    puVar9 = puVar1;
  } while (&uStack0000000000000000 != puVar1);
  FUN_001d3564(auStack_1000);
  OPENSSL_cleanse(&local_f00,0x100);
  if (local_b90[0] < 0) {
    memcpy(param_1,&DAT_002abf70,0x100);
  }
  else {
    bVar5 = local_df8[0] != local_b90[0];
    uVar2 = local_b90[1] >> 1;
    if (local_df8[0] < local_b90[0]) {
      uVar7 = 1;
      iVar8 = 0;
      FUN_001d26f8(param_1,auStack_800 +
                           (-(ulong)(uVar2 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar2 << 8));
    }
    else {
      if (bVar5) {
        FUN_001d2670(param_1,PTR_DAT_0030d860 + (long)(local_df8[1] >> 1) * 0xc0);
        local_b90[0] = local_df8[0];
      }
      else {
        FUN_001d26f8(param_1,auStack_800 +
                             (-(ulong)(uVar2 >> 0x1f) & 0xffffff0000000000 | (ulong)uVar2 << 8));
        FUN_001d233c(param_1,PTR_DAT_0030d860 + (long)(local_df8[1] >> 1) * 0xc0,local_b90[0]);
      }
      uVar7 = (uint)!bVar5;
      iVar8 = 1;
    }
    while (iVar10 = local_b90[0] + -1, -1 < iVar10) {
      iVar3 = local_b90[(long)(int)uVar7 * 2];
      iVar4 = local_df8[(long)iVar8 * 2];
      FUN_001d29cc(param_1,param_1,iVar10 != 0 && (iVar3 != iVar10 && iVar4 != iVar10));
      if (iVar3 == iVar10) {
        iVar3 = local_b90[(long)(int)uVar7 * 2 + 1];
        bVar5 = iVar10 != 0 && iVar4 != iVar10;
        if (iVar3 < 1) {
          uVar6 = -(ulong)((uint)(-iVar3 >> 1) >> 0x1f) & 0xffffff0000000000 |
                  (ulong)(uint)(-iVar3 >> 1) << 8;
          FUN_001d2068(&local_f00,(long)param_1 + 0x80,auStack_740 + uVar6);
          *(undefined8 *)((long)param_1 + 0x80) = local_f00;
          *(undefined8 *)((long)param_1 + 0x88) = uStack_ef8;
          *(undefined8 *)((long)param_1 + 0x90) = local_ef0;
          *(undefined8 *)((long)param_1 + 0x98) = uStack_ee8;
          *(undefined8 *)((long)param_1 + 0xa0) = local_ee0;
          *(undefined8 *)((long)param_1 + 0xa8) = uStack_ed8;
          *(undefined8 *)((long)param_1 + 0xb0) = local_ed0;
          *(undefined8 *)((long)param_1 + 0xb8) = uStack_ec8;
          FUN_001d2510(param_1,auStack_800 + uVar6,bVar5);
        }
        else {
          FUN_001d24a0(param_1,auStack_800 +
                               (-(ulong)((uint)(iVar3 >> 1) >> 0x1f) & 0xffffff0000000000 |
                               (ulong)(uint)(iVar3 >> 1) << 8),bVar5);
        }
        uVar7 = uVar7 + 1;
      }
      local_b90[0] = iVar10;
      if (iVar4 == iVar10) {
        iVar3 = local_df8[(long)iVar8 * 2 + 1];
        if (iVar3 < 1) {
          FUN_001d2510(param_1,PTR_DAT_0030d860 + (long)(-iVar3 >> 1) * 0xc0,iVar10);
        }
        else {
          FUN_001d233c(param_1,PTR_DAT_0030d860 + (long)(iVar3 >> 1) * 0xc0,iVar10);
        }
        iVar8 = iVar8 + 1;
      }
    }
    OPENSSL_cleanse(local_b90,0x390);
    OPENSSL_cleanse(local_df8,0x268);
    OPENSSL_cleanse(auStack_800,0x800);
  }
  return;
}

