// 功能：功能未能确认；可见对 png_set_benign_errors、png_set_IHDR 的调用。
// rea decompile_all
// name: FUN_0011c710
// address: 0x11c710
// body: available
// range: 0x11c710-0x11cad7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2f14aa3cb6d3f37873ea8fab6f89a2cda8afd706e1a195be021d858a6820668c
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11c918 to 0x105150 png_error (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0011c710(undefined8 *param_1)

{
  uint uVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  char *pcVar13;
  long lVar14;
  code *pcVar15;
  ulong uVar16;
  char cVar17;
  undefined8 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  
  puVar18 = (undefined8 *)*param_1;
  uVar19 = *(uint *)((long)puVar18 + 0x14);
  uVar11 = *(undefined8 *)*puVar18;
  uVar3 = ((undefined8 *)*puVar18)[1];
  uVar2 = uVar19 & 8;
  if ((uVar19 >> 3 & 1) == 0) {
    uVar21 = uVar19 & 1;
    if ((uVar19 >> 2 & 1) == 0) {
      uVar1 = 0;
      goto LAB_0011c760;
    }
    uVar20 = 1;
    uVar1 = 1;
    if (*(int *)(param_1 + 4) != 0) goto LAB_0011c760;
    bVar8 = true;
  }
  else {
    uVar21 = 0;
    uVar1 = 0;
LAB_0011c760:
    uVar20 = uVar1;
    bVar8 = false;
  }
  png_set_benign_errors(uVar11,0);
  uVar5 = *(uint *)((long)puVar18 + 0xc);
  uVar1 = (*(uint *)((long)puVar18 + 0x14) & 3) + 1;
  if ((*(uint *)((long)puVar18 + 0x14) & 8) != 0) {
    uVar1 = 1;
  }
  uVar7 = 0;
  if (uVar1 != 0) {
    uVar7 = 0x7fffffff / uVar1;
  }
  if (uVar7 < uVar5) {
    pcVar13 = "image row stride too large";
    puVar18 = (undefined8 *)*puVar18;
  }
  else {
    uVar1 = uVar5 * uVar1;
    if (*(int *)(param_1 + 2) == 0) {
      *(uint *)(param_1 + 2) = uVar1;
    }
    uVar6 = *(uint *)(param_1 + 2);
    uVar7 = -uVar6;
    if (-1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    if (uVar7 < uVar1) {
      pcVar13 = "supplied row stride too small";
      puVar18 = (undefined8 *)*puVar18;
    }
    else {
      uVar16 = (ulong)*(uint *)(puVar18 + 2);
      if (uVar16 * uVar1 >> 0x20 == 0) {
        if (uVar2 == 0) {
          uVar9 = 0x10;
          if (!bVar8) {
            uVar9 = 8;
          }
          png_set_IHDR(uVar11,uVar3,uVar5,uVar16,uVar9,(uVar19 & 1) << 2 | uVar19 & 2,0,0,0);
        }
        else {
          if ((param_1[3] == 0) || (uVar1 = *(uint *)((long)puVar18 + 0x1c), uVar1 == 0)) {
            pcVar13 = "no color-map for color-mapped image";
            puVar18 = (undefined8 *)*puVar18;
            goto LAB_0011c914;
          }
          if (uVar1 < 0x11) {
            if (uVar1 < 5) {
              cVar17 = (2 < uVar1) + '\x01';
            }
            else {
              cVar17 = '\x04';
            }
          }
          else {
            cVar17 = '\b';
          }
          png_set_IHDR(uVar11,uVar3,uVar5,uVar16,cVar17,3,0,0,0);
          FUN_0011b134(param_1);
        }
        if (bVar8) {
          png_set_gAMA_fixed(uVar11,uVar3,100000);
          if ((*(uint *)(puVar18 + 3) & 1) == 0) {
            png_set_cHRM_fixed(uVar11,uVar3,0x7a26,0x8084,64000,33000,30000,60000,15000,6000);
          }
        }
        else if ((*(uint *)(puVar18 + 3) & 1) == 0) {
          png_set_sRGB(uVar11,uVar3,0);
        }
        else {
          png_set_gAMA_fixed(uVar11,uVar3,0xb18f);
        }
        png_write_info(uVar11,uVar3);
        if (bVar8) {
          png_set_swap(uVar11);
        }
        if ((uVar19 >> 4 & 1) != 0) {
          if ((uVar2 == 0) && ((uVar19 >> 1 & 1) != 0)) {
            png_set_bgr(uVar11);
          }
          uVar19 = uVar19 & 0xffffffef;
        }
        if ((uVar19 >> 5 & 1) != 0) {
          if ((uVar2 == 0) && ((uVar19 & 1) != 0)) {
            png_set_swap_alpha(uVar11);
          }
          uVar19 = uVar19 & 0xffffffdf;
        }
        if ((uVar2 != 0) && (*(uint *)((long)puVar18 + 0x1c) < 0x11)) {
          png_set_packing(uVar11);
        }
        if ((uVar19 & 0xfffffff0) == 0) {
          lVar14 = param_1[1];
          lVar4 = (long)*(int *)(param_1 + 2) << 1;
          if (uVar20 == 0) {
            lVar4 = (long)*(int *)(param_1 + 2);
          }
          if (lVar4 < 0) {
            lVar14 = lVar14 - lVar4 * (ulong)(*(int *)(puVar18 + 2) - 1);
          }
          param_1[5] = lVar14;
          param_1[6] = lVar4;
          if ((*(uint *)(puVar18 + 3) >> 1 & 1) != 0) {
            png_set_filter(uVar11,0,0);
            png_set_compression_level(uVar11,3);
          }
          if (((uVar20 & uVar21) == 0) && ((uVar2 != 0 || (*(int *)(param_1 + 4) == 0)))) {
            lVar4 = param_1[6];
            lVar14 = param_1[5];
            for (iVar10 = *(int *)(puVar18 + 2); iVar10 != 0; iVar10 = iVar10 + -1) {
              png_write_row(uVar11,lVar14);
              lVar14 = lVar14 + lVar4;
            }
          }
          else {
            uVar12 = png_get_rowbytes(uVar11,uVar3);
            uVar12 = png_malloc(uVar11,uVar12);
            param_1[7] = uVar12;
            if (bVar8) {
              pcVar15 = FUN_0011c228;
            }
            else {
              pcVar15 = FUN_0011c050;
            }
            iVar10 = FUN_00109bb4(puVar18,pcVar15,param_1);
            param_1[7] = 0;
            png_free(uVar11,uVar12);
            if (iVar10 == 0) {
              return 0;
            }
          }
          png_write_end(uVar11,uVar3);
          return 1;
        }
        pcVar13 = "png_write_image: unsupported transformation";
        goto LAB_0011c918;
      }
      puVar18 = (undefined8 *)*puVar18;
      pcVar13 = "memory image too large";
    }
  }
LAB_0011c914:
  uVar11 = *puVar18;
LAB_0011c918:
                    /* WARNING: Subroutine does not return */
  png_error(uVar11,pcVar13);
}

