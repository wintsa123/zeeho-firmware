// 功能：功能未能确认；可见对 SUB41 的调用。
// rea decompile_all
// name: FUN_00411024
// address: 0x411024
// body: available
// range: 0x411024-0x41133b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00411024(undefined8 param_1)

{
  bool bVar1;
  short sVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 uVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  uint uVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  short *psVar15;
  undefined2 local_1d0;
  undefined2 local_1ce;
  uint local_1c8 [4];
  undefined1 local_1b8 [16];
  undefined1 local_1a8 [16];
  uint local_198 [2];
  undefined2 *local_190;
  uint local_188 [2];
  uint *local_180;
  int local_178 [2];
  undefined1 *local_170;
  int local_168 [2];
  undefined4 *local_160;
  int local_158 [2];
  undefined1 *local_150;
  undefined4 local_148 [8];
  undefined4 local_128 [2];
  undefined1 *local_120;
  undefined1 local_100 [6];
  undefined1 local_fa;
  undefined1 local_f9;
  
  iVar7 = FUN_003f9ec0(param_1,0xfedf,0,local_100);
  bVar1 = iVar7 != 0;
  if (bVar1) {
    local_1c8[0] = 0;
    local_1d0 = CONCAT11(local_100[0],local_100[1]);
    local_1c8[2] = 0;
  }
  uVar12 = (ulong)bVar1;
  uVar11 = (uint)bVar1;
  iVar7 = FUN_003f9ec0(param_1,0xfee0,0,local_100);
  if (iVar7 != 0) {
    *(char *)((long)local_1c8 + uVar12 * 2 + -8) = local_100[1];
    *(char *)((long)local_1c8 + uVar12 * 2 + -7) = local_100[0];
    local_1c8[uVar12 + 2] = 0;
    uVar10 = 1;
    uVar11 = bVar1 + 1;
    local_1c8[uVar12] = 1;
    do {
      uVar4 = local_1c8[0];
      uVar3 = local_1d0;
      do {
        if (uVar11 <= uVar10) goto LAB_00411130;
        uVar10 = 2;
      } while ((int)((uint)CONCAT11((undefined1)local_1d0,local_1d0._1_1_) -
                    (uint)CONCAT11((undefined1)local_1ce,local_1ce._1_1_)) < 1);
      local_1d0 = local_1ce;
      local_1ce = uVar3;
      local_1c8[0] = local_1c8[1];
      local_1c8[1] = uVar4;
    } while( true );
  }
LAB_00411130:
  uVar12 = 0;
  for (lVar14 = 0; (uint)lVar14 < uVar11; lVar14 = lVar14 + 1) {
    uVar10 = local_1c8[lVar14];
    psVar15 = (short *)(&UNK_00467ef2 + (ulong)uVar10 * 0x12);
    uVar13 = uVar12;
    do {
      uVar12 = uVar13;
      if (*psVar15 != 0) {
        sVar2 = psVar15[1];
        iVar7 = FUN_003f9ec0(param_1,*psVar15,0,local_128);
        if ((iVar7 != 0) &&
           (iVar7 = FUN_003f9ec0(param_1,sVar2,0,local_100), uVar5 = local_100._0_4_, iVar7 != 0)) {
          uVar12 = (ulong)((int)uVar13 + 1);
          local_1c8[lVar14 + 2] = local_1c8[lVar14 + 2] + 1;
          lVar8 = uVar13 * 2;
          local_1b8[lVar8] = SUB41(uVar5,1);
          local_1b8[lVar8 + 1] = (char)uVar5;
          uVar5 = local_128[0];
          local_148[uVar13] = 2;
          local_1a8[lVar8] = (char)((uint)local_128[0] >> 8);
          local_1a8[lVar8 + 1] = (char)uVar5;
        }
      }
      psVar15 = psVar15 + 2;
      uVar13 = uVar12;
    } while ((short *)(&UNK_00467f02 + (ulong)uVar10 * 0x12) != psVar15);
  }
  local_178[0] = (int)uVar12;
  if (local_178[0] != 0) {
    local_190 = &local_1d0;
    local_180 = local_1c8 + 2;
    local_170 = local_1b8;
    local_160 = local_148;
    local_150 = local_1a8;
    local_128[0] = 0;
    local_198[0] = uVar11;
    local_188[0] = uVar11;
    local_168[0] = local_178[0];
    local_158[0] = local_178[0];
    local_120 = local_100;
    cVar6 = FUN_00412094(local_100,local_128,4,8,1);
    if (cVar6 != '\0') {
      local_f9 = 0;
      local_fa = 0;
      lVar14 = FUN_00411ee8(local_128,local_100);
      if ((lVar14 != 0) &&
         (cVar6 = FUN_004123dc(local_100,local_128,local_198,local_188,uVar11,local_178,local_168,
                               local_158), cVar6 != '\0')) {
        uVar9 = FUN_00411fa8(local_128);
        return uVar9;
      }
    }
  }
  return 0;
}

