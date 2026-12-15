// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00114bdc
// address: 0x114bdc
// body: available
// range: 0x114bdc-0x114d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 70ffb908d2099dfa51506931cac738b3ddcbdee94cdc06b96161508377c7b6e7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00114bdc(long param_1,long param_2,long param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  byte *pbVar10;
  ulong uVar11;
  int iVar12;
  byte abStack_48 [72];
  
  memcpy(abStack_48,&DAT_00121a50,0x48);
  if (param_4 == 0) {
    uVar3 = (&DAT_0013a490)[*(uint *)(param_3 + 0xc)];
  }
  else {
    uVar3 = (&DAT_0013a090)[*(uint *)(param_3 + 0xc) >> 1];
  }
  *(uint *)(param_3 + 0x40) = uVar3 >> 0xf & 1;
  if (*(int *)(param_3 + 0x10) == 2) {
    iVar12 = (*(int *)(param_3 + 0x14) != 0) + 1;
  }
  else {
    iVar12 = 0;
  }
  if (*(int *)(param_3 + 4) == 0) {
    lVar8 = 0;
    do {
      *(undefined4 *)(param_2 + lVar8) = 0;
      lVar8 = lVar8 + 4;
    } while (lVar8 != 0x9c);
    iVar7 = 0;
  }
  else {
    uVar6 = uVar3 >> 0xc;
    lVar8 = 0;
    iVar7 = 0;
    do {
      uVar2 = uVar3 & 7;
      uVar1 = uVar3 & 7;
      uVar3 = uVar3 >> 3;
      bVar5 = abStack_48[(((ulong)uVar6 & 7) + (long)iVar12 * 6) * 4 + lVar8];
      if (uVar2 == 0) {
        for (lVar9 = 0; (int)lVar9 < (int)(uint)bVar5; lVar9 = lVar9 + 1) {
          *(undefined4 *)(param_2 + lVar9 * 4) = 0;
        }
      }
      else {
        for (lVar9 = 0; (int)lVar9 < (int)(uint)bVar5; lVar9 = lVar9 + 1) {
          pbVar10 = *(byte **)(param_1 + 0x4f08);
          uVar2 = *(uint *)(param_1 + 0x4f00);
          uVar11 = (ulong)((uint)*pbVar10 << (ulong)(uVar2 & 0x1f)) & 0xff;
          *(ulong *)(param_1 + 0x4f10) = uVar11;
          bVar4 = pbVar10[1];
          *(byte **)(param_1 + 0x4f08) = pbVar10 + ((int)(uVar2 + uVar1) >> 3);
          uVar11 = (uVar11 | ((ulong)bVar4 << ((ulong)uVar2 & 0x3f)) >> 8) << uVar1;
          *(ulong *)(param_1 + 0x4f10) = uVar11 >> 8;
          *(uint *)(param_1 + 0x4f00) = uVar2 + uVar1 & 7;
          *(int *)(param_2 + lVar9 * 4) = (int)(uVar11 >> 8);
        }
        iVar7 = iVar7 + uVar1 * bVar5;
      }
      param_2 = param_2 + (ulong)bVar5 * 4;
      lVar8 = lVar8 + 1;
    } while (lVar8 != 4);
    lVar8 = 0;
    do {
      *(undefined4 *)(param_2 + lVar8 * 4) = 0;
      lVar8 = lVar8 + 1;
    } while ((int)lVar8 <= iVar12 * 2);
  }
  return iVar7;
}

