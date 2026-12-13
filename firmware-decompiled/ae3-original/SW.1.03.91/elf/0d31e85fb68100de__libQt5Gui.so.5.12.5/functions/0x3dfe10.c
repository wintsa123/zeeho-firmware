// 功能：功能未能确认；检查条件 param_7 == 3。
// rea decompile_all
// name: FUN_003dfe10
// address: 0x3dfe10
// body: available
// range: 0x3dfe10-0x3e025b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x3dfe7c to 0x3de62c FUN_003de62c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003dfe10(undefined8 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
                 uint param_6,int param_7)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  char *pcVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  undefined8 *puVar16;
  
  puVar16 = (undefined8 *)*param_1;
  iVar1 = (*(uint *)((long)puVar16 + 0x14) >> 2 & 1) + 1;
  bVar11 = (*(uint *)((long)puVar16 + 0x14) >> 1 & 1) != 0;
  bVar9 = param_3 == param_4;
  bVar10 = param_4 == param_5;
  if (0xff < param_2) {
    puVar16 = (undefined8 *)*puVar16;
    pcVar12 = "color-map index out of range";
    goto LAB_003dfe78;
  }
  if (param_7 == 3) {
    if (*(int *)(param_1 + 8) == 0) {
      FUN_003dfda4(param_1);
    }
    param_7 = *(int *)(param_1 + 8);
    if (param_7 == 3) {
      uVar5 = *(undefined4 *)((long)param_1 + 0x44);
      param_3 = FUN_003dd9e8(param_3 * 0x101,uVar5);
      param_3 = param_3 & 0xffff;
      param_4 = FUN_003dd9e8(param_4 * 0x101,uVar5);
      param_4 = param_4 & 0xffff;
      param_5 = FUN_003dd9e8(param_5 * 0x101,uVar5);
      param_5 = param_5 & 0xffff;
      if (iVar1 != 2 && (bVar11 || bVar9 && bVar10)) {
        uVar15 = (ulong)(param_3 * 0xff >> 0xf);
        uVar13 = (ulong)(param_4 * 0xff >> 0xf);
        uVar14 = (ulong)(param_5 * 0xff >> 0xf);
        param_3 = (uint)*(ushort *)(&DAT_00460004 + uVar15 * 2) +
                  ((param_3 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar15] >> 0xc) >> 8 &
                  0xff;
        param_4 = (uint)*(ushort *)(&DAT_00460004 + uVar13 * 2) +
                  ((param_4 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar13] >> 0xc) >> 8 &
                  0xff;
        param_5 = (uint)*(ushort *)(&DAT_00460004 + uVar14 * 2) +
                  ((param_5 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar14] >> 0xc) >> 8 &
                  0xff;
        goto LAB_003dff9c;
      }
    }
    else {
      if (param_7 != 4) goto LAB_003e003c;
      param_3 = param_3 * 0x101;
      param_4 = param_4 * 0x101;
      param_5 = param_5 * 0x101;
    }
LAB_003dfeec:
    param_6 = param_6 * 0x101;
  }
  else {
LAB_003e003c:
    if (param_7 == 1) {
      if (iVar1 != 2 && (bVar11 || bVar9 && bVar10)) goto LAB_003dff9c;
      param_3 = (uint)(ushort)(&DAT_00460404)[param_3];
      param_4 = (uint)(ushort)(&DAT_00460404)[param_4];
      param_5 = (uint)(ushort)(&DAT_00460404)[param_5];
      goto LAB_003dfeec;
    }
    if (param_7 != 2) {
      if (param_7 != iVar1) {
        pcVar12 = "bad encoding (internal error)";
        puVar16 = (undefined8 *)*puVar16;
LAB_003dfe78:
                    /* WARNING: Subroutine does not return */
        FUN_003de62c(*puVar16,pcVar12);
      }
      goto LAB_003dff9c;
    }
  }
  if (bVar11 || bVar9 && bVar10) {
    if (iVar1 == 1) {
      uVar15 = (ulong)(param_3 * 0xff >> 0xf);
      uVar13 = (ulong)(param_4 * 0xff >> 0xf);
      uVar14 = (ulong)(param_5 * 0xff >> 0xf);
      param_6 = param_6 * 0xff + 0x807f >> 0x10;
      param_3 = (uint)*(ushort *)(&DAT_00460004 + uVar15 * 2) +
                ((param_3 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar15] >> 0xc) >> 8 & 0xff
      ;
      param_4 = (uint)*(ushort *)(&DAT_00460004 + uVar13 * 2) +
                ((param_4 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar13] >> 0xc) >> 8 & 0xff
      ;
      param_5 = (uint)*(ushort *)(&DAT_00460004 + uVar14 * 2) +
                ((param_5 * 0xff & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar14] >> 0xc) >> 8 & 0xff
      ;
    }
  }
  else {
    iVar8 = param_4 * 0x5b8a + param_3 * 0x1b38 + param_5 * 0x93e;
    if (iVar1 == 2) {
      param_4 = iVar8 + 0x4000U >> 0xf;
    }
    else {
      param_6 = param_6 * 0xff + 0x807f >> 0x10;
      uVar3 = (iVar8 + 0x80U >> 8) * 0xff + 0x40;
      uVar15 = (ulong)(uVar3 >> 0x16);
      param_4 = (uint)*(ushort *)(&DAT_00460004 + uVar15 * 2) +
                ((uVar3 >> 7 & 0x7fff) * (uint)(byte)(&DAT_0045fe04)[uVar15] >> 0xc) >> 8 & 0xff;
    }
    param_5 = param_4;
    param_3 = param_4;
  }
LAB_003dff9c:
  uVar6 = *(uint *)((long)puVar16 + 0x14);
  uVar3 = uVar6 & 0x21;
  uVar7 = uVar6 >> 3;
  iVar8 = (uVar6 & 3) + 1;
  bVar11 = uVar3 == 0x21;
  uVar15 = (ulong)bVar11;
  if (iVar1 == 2) {
    lVar2 = param_1[3] + (ulong)(param_2 * iVar8) * 2;
    if (iVar8 != 3) {
      if (iVar8 != 4) {
        if (iVar8 == 2) {
          *(short *)(lVar2 + (ulong)(uVar3 != 0x21) * 2) = (short)param_6;
        }
        if (param_6 < 0xffff) {
          if (param_6 == 0) {
            param_4 = 0;
          }
          else {
            param_4 = (param_4 * param_6 + 0x7fff) / 0xffff;
          }
        }
        *(short *)(lVar2 + uVar15 * 2) = (short)param_4;
        return;
      }
      lVar4 = 0;
      if (uVar3 != 0x21) {
        lVar4 = 6;
      }
      *(short *)(lVar2 + lVar4) = (short)param_6;
    }
    if (param_6 < 0xffff) {
      if (param_6 == 0) {
        param_5 = 0;
        param_4 = 0;
        param_3 = 0;
      }
      else {
        param_5 = (param_5 * param_6 + 0x7fff) / 0xffff;
        param_4 = (param_4 * param_6 + 0x7fff) / 0xffff;
        param_3 = (param_3 * param_6 + 0x7fff) / 0xffff;
      }
    }
    *(short *)(lVar2 + (long)(int)((~uVar7 & 2) + (uint)bVar11) * 2) = (short)param_5;
    *(short *)(lVar2 + (uVar15 + 1) * 2) = (short)param_4;
    *(short *)(lVar2 + (long)(int)((uint)bVar11 + (uVar7 & 2)) * 2) = (short)param_3;
  }
  else {
    lVar2 = param_1[3] + (ulong)(param_2 * iVar8);
    if (iVar8 != 3) {
      if (iVar8 != 4) {
        if (iVar8 == 2) {
          *(char *)(lVar2 + (ulong)(uVar3 != 0x21)) = (char)param_6;
        }
        *(char *)(lVar2 + uVar15) = (char)param_4;
        return;
      }
      lVar4 = 0;
      if (uVar3 != 0x21) {
        lVar4 = 3;
      }
      *(char *)(lVar2 + lVar4) = (char)param_6;
    }
    *(char *)(lVar2 + (int)((~uVar7 & 2) + (uint)bVar11)) = (char)param_5;
    *(char *)(lVar2 + uVar15 + 1) = (char)param_4;
    *(char *)(lVar2 + (int)((uint)bVar11 + (uVar7 & 2))) = (char)param_3;
  }
  return;
}

