// 功能：功能未能确认；函数体调用了 FUN_00174ae0、FUN_00174b2c。
// rea decompile_all
// name: FUN_00174cfc
// address: 0x174cfc
// body: available
// range: 0x174cfc-0x174e53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5b829ebf6f7b55d13675271bd87ea1df98ef4a9ccab953f9dafe5c9a577bde55
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00174cfc(long param_1,long param_2,undefined8 param_3,int param_4,long param_5,
                 undefined8 param_6,uint param_7)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  short *psVar7;
  undefined2 *puVar8;
  ulong uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  
  uVar1 = *(uint *)(param_1 + 8);
  uVar2 = *(uint *)(param_1 + 0x10);
  for (lVar16 = 0; (uint)lVar16 < uVar2; lVar16 = lVar16 + 1) {
    psVar7 = (short *)FUN_00174ae0(param_5,param_6);
    puVar8 = (undefined2 *)FUN_00174ae0(param_2,param_3);
    uVar6 = FUN_00174b2c(*(undefined4 *)(param_5 + 0xc));
    uVar9 = FUN_00174b2c(*(undefined4 *)(param_2 + 0xc));
    lVar15 = *(long *)(param_1 + 0x18);
    iVar12 = (int)*(short *)(lVar15 + lVar16 * 2);
    iVar14 = 0;
    iVar11 = 0;
    uVar13 = 0;
    uVar10 = uVar1;
    while (iVar11 != param_4) {
      if (uVar1 <= uVar10) {
        uVar10 = uVar10 - uVar1;
        iVar14 = iVar12;
        if (uVar13 < param_7) {
          iVar12 = (int)*psVar7;
        }
      }
      iVar11 = iVar11 + 1;
      uVar4 = uVar1 >> (ulong)(*(uint *)(param_1 + 0xc) & 0x1f);
      uVar3 = uVar10 << (ulong)(0x10 - *(uint *)(param_1 + 0xc) & 0x1f);
      uVar10 = uVar10 + 0x80000;
      uVar5 = 0;
      if (uVar4 != 0) {
        uVar5 = uVar3 / uVar4;
      }
      *puVar8 = (short)(iVar12 * uVar5 + (0x10000 - uVar5) * iVar14 >> 0x10);
      puVar8 = (undefined2 *)((long)puVar8 + (uVar9 & 0xfffffffe));
      if (uVar1 <= uVar10) {
        psVar7 = (short *)((long)psVar7 + ((ulong)uVar6 & 0xfffffffe));
        uVar13 = uVar13 + 1;
      }
    }
    *(short *)(lVar15 + lVar16 * 2) = (short)iVar12;
    param_5 = param_5 + 0x10;
    param_2 = param_2 + 0x10;
  }
  return;
}

