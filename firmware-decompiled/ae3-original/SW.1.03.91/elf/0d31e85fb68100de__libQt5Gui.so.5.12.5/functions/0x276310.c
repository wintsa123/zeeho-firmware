// 功能：QFontEngine：加载 KerningPairs。
// rea decompile_all
// name: QFontEngine::loadKerningPairs
// address: 0x276310
// body: available
// range: 0x276310-0x2766a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* QFontEngine::loadKerningPairs(QFixed) */

void __thiscall QFontEngine::loadKerningPairs(QFontEngine *this,undefined4 param_2)

{
  QFontEngine *pQVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  long lVar10;
  uint uVar11;
  long lVar12;
  long extraout_x9;
  long lVar13;
  long extraout_x9_00;
  long lVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short local_1e;
  ushort local_1c;
  short local_1a;
  ushort local_18;
  short local_16;
  ushort local_14;
  ushort local_12;
  int local_10 [2];
  long local_8;
  
  pQVar1 = this + 0x78;
  FUN_00276ef0(pQVar1,0,*(uint *)(*(long *)(this + 0x78) + 8) & 0x7fffffff,0);
  getSfntTable((uint)this);
  if (*(int *)(local_8 + 4) != 0) {
    lVar14 = local_8 + *(long *)(local_8 + 0x10);
    lVar13 = lVar14 + *(int *)(local_8 + 4);
    cVar4 = FUN_00270b60(lVar14,lVar13,&local_1e);
    if (((cVar4 != '\0') && (local_1e == 0)) &&
       (cVar4 = FUN_00270b60(lVar14 + 2,lVar13,&local_1c), cVar4 != '\0')) {
      iVar15 = 4;
      for (iVar16 = 0; iVar16 < (int)(uint)local_1c; iVar16 = iVar16 + 1) {
        lVar12 = lVar14 + iVar15;
        cVar4 = FUN_00270b60(lVar12,lVar13,&local_1a);
        if (((cVar4 == '\0') || (cVar4 = FUN_00270b60(lVar12 + 2,lVar13,&local_18), cVar4 == '\0'))
           || (cVar4 = FUN_00270b60(lVar12 + 4,lVar13,&local_16), cVar4 == '\0')) break;
        if ((local_1a == 0) && (local_16 == 1)) {
          if (*(int *)(local_8 + 4) < (int)((uint)local_18 + iVar15)) break;
          lVar12 = lVar14 + (long)iVar15 + 6;
          cVar4 = FUN_00270b60(lVar12,lVar13,&local_14);
          if ((cVar4 == '\0') || ((int)(local_18 - 6) <= (int)((uint)local_14 * 6 + 7))) break;
          lVar12 = lVar12 + 0xc;
          for (iVar17 = 0; iVar17 < (int)(uint)local_14; iVar17 = iVar17 + 1) {
            cVar4 = FUN_00270b60(lVar12 + -4,lVar13,&local_12);
            if (cVar4 == '\0') goto LAB_002765ec;
            uVar11 = (uint)local_12 << 0x10;
            cVar4 = FUN_00270b60(lVar12 + -2,lVar13);
            if (cVar4 == '\0') goto LAB_002765ec;
            uVar5 = (uint)local_12;
            cVar4 = FUN_00270b60(lVar12,lVar13);
            if (cVar4 == '\0') goto LAB_002765ec;
            local_10[0] = (int)(short)local_12 << 6;
            uVar6 = FUN_002767c0(local_10,param_2);
            uVar9 = *(int *)(*(long *)pQVar1 + 4) + 1;
            uVar3 = *(uint *)(*(long *)pQVar1 + 8) & 0x7fffffff;
            cVar4 = FUN_001f4c20();
            if (cVar4 == '\0') {
              if (uVar3 < uVar9) {
                lVar10 = 8;
                goto LAB_002765a8;
              }
            }
            else {
              lVar10 = (ulong)(uVar3 < uVar9) << 3;
LAB_002765a8:
              iVar2 = *(int *)(*(long *)pQVar1 + 4);
              if (uVar3 < uVar9) {
                uVar9 = iVar2 + 1;
              }
              else {
                uVar9 = *(uint *)(*(long *)pQVar1 + 8) & 0x7fffffff;
              }
              FUN_00276ef0(pQVar1,iVar2,uVar9,lVar10);
            }
            lVar7 = *(long *)pQVar1;
            lVar12 = lVar12 + 6;
            lVar10 = *(long *)(lVar7 + 0x10) + (long)*(int *)(lVar7 + 4) * 8;
            *(uint *)(lVar7 + lVar10) = uVar5 | uVar11;
            lVar8 = *(long *)pQVar1;
            *(undefined4 *)(lVar7 + lVar10 + 4) = uVar6;
            *(int *)(lVar8 + 4) = *(int *)(lVar8 + 4) + 1;
          }
        }
        iVar15 = iVar15 + (uint)local_18;
      }
LAB_002765ec:
      FUN_00277068(pQVar1);
      lVar13 = *(long *)(this + 0x78) + *(long *)(*(long *)(this + 0x78) + 0x10);
      FUN_00277068(pQVar1);
      lVar14 = *(long *)(this + 0x78);
      lVar14 = lVar14 + *(long *)(lVar14 + 0x10) + (long)*(int *)(lVar14 + 4) * 8;
      if (lVar13 != lVar14) {
        FUN_00276188(lVar13,lVar14,(0x3f - LZCOUNT(lVar14 - lVar13 >> 3)) * 2);
        if (lVar14 - lVar13 < 0x81) {
          FUN_00270e44(lVar13,lVar14);
        }
        else {
          FUN_00270e44(lVar13,lVar13 + 0x80);
          lVar13 = extraout_x9;
          while (lVar14 != lVar13) {
            FUN_00270e1c(lVar13);
            lVar13 = extraout_x9_00 + 8;
          }
        }
      }
    }
  }
  FUN_002016dc(&local_8);
  return;
}

