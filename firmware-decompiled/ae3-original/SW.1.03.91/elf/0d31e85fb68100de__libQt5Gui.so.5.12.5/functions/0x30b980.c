// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0030b980
// address: 0x30b980
// body: available
// range: 0x30b980-0x30bc67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x30b9ec to 0x30b5bc FUN_0030b5bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0030b980(int param_1,short *param_2,long *param_3)

{
  void *__src;
  uint uVar1;
  int iVar2;
  ushort uVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  ulong uVar12;
  ulong extraout_x14;
  uint uVar13;
  uint uVar14;
  int extraout_w15;
  long extraout_x18;
  ulong uVar15;
  int iVar16;
  uint uVar17;
  ulong uVar18;
  
  if (((int)param_3[0x18] != 7) || (*(int *)(*param_3 + 0xc) != 0 && *(int *)(*param_3 + 0xc) != 3))
  {
    FUN_0030b5bc(param_1,param_2,param_3);
    return;
  }
  uVar1 = *(uint *)(param_3 + 0x14);
  iVar2 = *(int *)((long)param_3 + 0xa4);
  iVar7 = FUN_001fa1e0(-(double)param_3[0xe]);
  iVar16 = 0;
  if (uVar1 != 0) {
    iVar16 = -iVar7 / (int)uVar1;
  }
  iVar16 = -iVar7 - iVar16 * uVar1;
  iVar8 = FUN_001fa1e0(-(double)param_3[0xf]);
  iVar7 = 0;
  if (iVar2 != 0) {
    iVar7 = -iVar8 / iVar2;
  }
  iVar7 = -iVar8 - iVar7 * iVar2;
  if (iVar16 < 0) {
    iVar16 = iVar16 + uVar1;
  }
  if (iVar7 < 0) {
    iVar7 = iVar7 + iVar2;
  }
  while (param_1 = param_1 + -1, param_1 != -1) {
    uVar17 = (int)((uint)*(byte *)(param_2 + 3) * (int)param_3[0x1b]) >> 8;
    uVar14 = uVar17 & 0xff;
    if (uVar14 != 0) {
      sVar4 = *param_2;
      uVar3 = param_2[1];
      uVar13 = (uint)uVar3;
      iVar8 = sVar4 + iVar16;
      uVar18 = (ulong)(uint)(int)sVar4;
      iVar6 = 0;
      if (uVar1 != 0) {
        iVar6 = iVar8 / (int)uVar1;
      }
      uVar5 = iVar8 - iVar6 * uVar1;
      iVar8 = 0;
      if (iVar2 != 0) {
        iVar8 = (param_2[2] + iVar7) / iVar2;
      }
      iVar8 = (param_2[2] + iVar7) - iVar8 * iVar2;
      if ((int)uVar5 < 0) {
        uVar5 = uVar5 + uVar1;
      }
      uVar15 = (ulong)uVar5;
      if (iVar8 < 0) {
        iVar8 = iVar8 + iVar2;
      }
      if (uVar14 == 0xff) {
        uVar14 = uVar1;
        if ((int)(uint)uVar3 < (int)uVar1) {
          uVar14 = (uint)uVar3;
        }
        while( true ) {
          lVar9 = *(long *)(*param_3 + 0x30);
          lVar11 = (long)(int)param_2[2] * (long)*(int *)(*param_3 + 0x28);
          if (uVar14 == 0) break;
          uVar13 = uVar1 - (int)uVar15;
          uVar17 = uVar14;
          if (0x800 < (int)uVar14) {
            uVar17 = 0x800;
          }
          if ((int)uVar17 < (int)uVar13) {
            uVar13 = uVar17;
          }
          memcpy((void *)(lVar9 + lVar11 + (long)(int)uVar18 * 2),
                 (void *)(param_3[0x13] +
                         (-(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1) +
                         (long)iVar8 * param_3[0x17]),
                 -(ulong)(uVar13 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar13 << 1);
          uVar17 = (int)uVar15 + uVar13;
          uVar18 = (ulong)((int)uVar18 + uVar13);
          uVar14 = uVar14 - uVar13;
          if ((int)uVar1 <= (int)uVar17) {
            uVar17 = 0;
          }
          uVar15 = (ulong)uVar17;
        }
        uVar3 = param_2[1];
        __src = (void *)(lVar9 + lVar11 + (long)(int)sVar4 * 2);
        uVar14 = uVar1;
        if ((int)(uint)uVar3 < (int)uVar1) {
          uVar14 = (uint)uVar3;
        }
        uVar17 = uVar3 - uVar14;
        pvVar10 = (void *)((long)__src + (long)(int)uVar14 * 2);
        while( true ) {
          if ((int)uVar17 <= (int)uVar14) break;
          uVar18 = -(ulong)(uVar14 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar14 << 1;
          pvVar10 = memcpy(pvVar10,__src,uVar18);
          uVar17 = uVar17 - uVar14;
          pvVar10 = (void *)((long)pvVar10 + uVar18);
          uVar14 = uVar14 << 1;
        }
        if (0 < (int)uVar17) {
          memcpy(pvVar10,__src,-(ulong)(uVar17 >> 0x1f) & 0xfffffffe00000000 | (ulong)uVar17 << 1);
        }
      }
      else {
        uVar14 = (int)((uVar17 & 0xff) + 1) >> 3;
        if (uVar14 != 0) {
          uVar12 = (ulong)uVar14;
          lVar9 = (long)iVar8;
          while (uVar13 != 0) {
            uVar17 = uVar1 - (int)uVar15;
            if (0x800 < (int)uVar13) {
              uVar13 = 0x800;
            }
            if ((int)uVar17 < (int)uVar13) {
              uVar13 = uVar17;
            }
            FUN_0030b0bc(*(long *)(*param_3 + 0x30) +
                         (-(uVar18 >> 0x1f) & 0xfffffffe00000000 | uVar18 << 1) +
                         (long)*(int *)(*param_3 + 0x28) * (long)(int)param_2[2],
                         param_3[0x13] +
                         (-(uVar15 >> 0x1f) & 0xfffffffe00000000 | uVar15 << 1) +
                         lVar9 * param_3[0x17],uVar13,uVar12 & 0xffffffff,0x20 - uVar14);
            uVar17 = (int)uVar15 + uVar13;
            uVar18 = (ulong)((int)uVar18 + uVar13);
            uVar13 = extraout_w15 - uVar13;
            if ((int)uVar1 <= (int)uVar17) {
              uVar17 = 0;
            }
            uVar15 = (ulong)uVar17;
            uVar12 = extraout_x14;
            lVar9 = extraout_x18;
          }
        }
      }
    }
    param_2 = param_2 + 4;
  }
  return;
}

