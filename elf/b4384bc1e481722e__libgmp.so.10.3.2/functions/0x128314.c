// 功能：功能未能确认；可见对 __gmpn_copyi、__gmpn_preinv_divrem_1 的调用。
// rea decompile_all
// name: FUN_00128314
// address: 0x128314
// body: available
// range: 0x128314-0x128587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5cdee1a272ac1bd3adbd02e9c37c92012a7816f355f4ee6d45c13faf16eef0c0
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 *
FUN_00128314(undefined1 *param_1,long param_2,undefined8 param_3,long param_4,int param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  uint uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  char *pcVar15;
  char *pcVar16;
  ulong uVar17;
  undefined1 *puVar18;
  char *pcVar19;
  ulong uVar20;
  long local_430 [134];
  
  pcVar19 = (char *)register0x00000008;
  if (param_5 == 10) {
    __gmpn_copyi(local_430 + 1,param_3,param_4);
    while (1 < param_4) {
      __gmpn_preinv_divrem_1
                (local_430,1,local_430 + 1,param_4,10000000000000000000,0xd83c94fb6d2ac34a,0);
      uVar12 = local_430[0] + 1;
      param_4 = param_4 - (ulong)(local_430[param_4] == 0);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar12;
      pcVar19[-0x13] = SUB161(auVar4 * ZEXT816(10),8);
      auVar5._8_8_ = 0;
      auVar5._0_8_ = uVar12 * 10;
      pcVar19[-0x12] = SUB161(auVar5 * ZEXT816(10),8);
      auVar6._8_8_ = 0;
      auVar6._0_8_ = uVar12 * 100;
      pcVar19[-0x11] = SUB161(auVar6 * ZEXT816(10),8);
      auVar7._8_8_ = 0;
      auVar7._0_8_ = uVar12 * 1000;
      pcVar19[-0x10] = SUB161(auVar7 * ZEXT816(10),8);
      lVar14 = 0;
      uVar12 = uVar12 * 10000 >> 4;
      do {
        pcVar19[lVar14 + -0xf] = (byte)(uVar12 * 10 >> 0x3c);
        lVar14 = lVar14 + 1;
        uVar12 = uVar12 * 10 & 0xfffffffffffffff;
      } while (lVar14 != 0xf);
      pcVar19 = pcVar19 + -0x13;
    }
    while (local_430[1] != 0) {
      pcVar19 = pcVar19 + -1;
      *pcVar19 = (char)local_430[1] + (char)((ulong)local_430[1] / 10) * -10;
      local_430[1] = (ulong)local_430[1] / 10;
    }
  }
  else {
    uVar20 = (ulong)param_5;
    lVar14 = uVar20 * 0x28;
    uVar3 = *(uint *)(__gmpn_bases + lVar14);
    uVar1 = *(undefined8 *)(__gmpn_bases + lVar14 + 0x18);
    uVar2 = *(undefined8 *)(__gmpn_bases + lVar14 + 0x20);
    __gmpn_copyi(local_430 + 1,param_3,param_4);
    uVar17 = (ulong)uVar3;
    uVar12 = (ulong)(uVar3 - 1);
    while (1 < param_4) {
      __gmpn_preinv_divrem_1(local_430,1,local_430 + 1,param_4,uVar1,uVar2,LZCOUNT(uVar1));
      param_4 = param_4 - (ulong)(local_430[param_4] == 0);
      uVar13 = local_430[0] + 1;
      pcVar15 = pcVar19 + -uVar17;
      do {
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar13;
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar20;
        pcVar16 = pcVar15 + 1;
        *pcVar15 = SUB161(auVar8 * auVar9,8);
        uVar13 = uVar13 * uVar20;
        pcVar15 = pcVar16;
      } while (pcVar16 != pcVar19 + (uVar12 - uVar17) + 1);
      pcVar19 = pcVar19 + uVar12 + uVar17 * -2 + 1;
    }
    while (local_430[1] != 0) {
      uVar12 = 0;
      if (uVar20 != 0) {
        uVar12 = (ulong)local_430[1] / uVar20;
      }
      pcVar19 = pcVar19 + -1;
      *pcVar19 = (char)local_430[1] - (char)uVar12 * (char)param_5;
      local_430[1] = uVar12;
    }
  }
  puVar10 = (undefined1 *)((long)local_430 + (0x430 - (long)pcVar19));
  for (puVar18 = param_1; puVar10 < param_1 + (param_2 - (long)puVar18); puVar18 = puVar18 + 1) {
    *puVar18 = 0;
  }
  for (puVar11 = (undefined1 *)0x0; puVar10 != puVar11; puVar11 = puVar11 + 1) {
    puVar18[(long)puVar11] = pcVar19[(long)puVar11];
  }
  return puVar18 + (long)puVar10;
}

