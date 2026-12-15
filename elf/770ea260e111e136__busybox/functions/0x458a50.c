// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00458a50
// address: 0x458a50
// body: available
// range: 0x458a50-0x458e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x458a98 to 0x4080b8 FUN_004080b8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x458ae0 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x458c08 to 0x4083a8 FUN_004083a8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00458a50(undefined8 param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  void *__ptr;
  long lVar7;
  void *pvVar8;
  int iVar9;
  ushort uVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  ulong uVar14;
  byte *pbVar15;
  uint uVar16;
  uint uVar17;
  ulong uVar18;
  int *__src;
  uint uVar19;
  int iVar20;
  undefined4 local_30;
  undefined2 local_2c;
  ulong local_28;
  undefined8 local_20;
  undefined8 local_18;
  int local_10;
  void *local_8;
  
  FUN_0047c67c(param_2,&DAT_004a843e);
  local_28 = 0x20000;
  piVar5 = (int *)FUN_00484158(0);
  if (piVar5 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_004080b8("error reading input font");
  }
  uVar3 = FUN_0047bcdc();
  if (local_28 < 4) {
LAB_00458ba4:
    if ((local_28 & 0xff) != 0) {
      pcVar6 = "input file: bad length or unsupported font type";
      goto LAB_00458ae0;
    }
    uVar17 = (uint)(local_28 >> 8);
    uVar16 = 0;
    iVar9 = 0x100;
    __src = piVar5;
LAB_00458b04:
    iVar20 = 8;
    uVar19 = uVar17;
  }
  else {
    if (((char)*piVar5 == '6') && (*(char *)((long)piVar5 + 1) == '\x04')) {
      bVar2 = *(byte *)((long)piVar5 + 2);
      if (5 < bVar2) {
        pcVar6 = "unsupported psf file mode";
        goto LAB_00458ae0;
      }
      uVar17 = (uint)*(byte *)((long)piVar5 + 3);
      uVar16 = bVar2 >> 1 & 1;
      iVar9 = 0x200;
      if ((bVar2 & 1) == 0) {
        iVar9 = 0x100;
      }
      __src = piVar5 + 1;
      goto LAB_00458b04;
    }
    if (local_28 < 0x20) goto LAB_00458ba4;
    if (*piVar5 == -0x79b54a8e) {
      if (piVar5[1] != 0) {
        pcVar6 = "unsupported psf file version";
        goto LAB_00458ae0;
      }
      iVar9 = piVar5[4];
      uVar17 = piVar5[5];
      __src = (int *)((long)piVar5 + (ulong)(uint)piVar5[2]);
      uVar19 = piVar5[6];
      iVar20 = piVar5[7];
      uVar16 = (piVar5[3] & 1U) << 1;
    }
    else {
      if (local_28 != 0x2634) goto LAB_00458ba4;
      __src = piVar5 + 10;
      uVar16 = 0;
      iVar9 = 0x100;
      iVar20 = 8;
      uVar17 = 0x10;
      uVar19 = 0x10;
    }
  }
  pbVar1 = (byte *)((long)piVar5 + local_28);
  pbVar15 = (byte *)((long)__src + (long)(int)(uVar17 * iVar9));
  if ((pbVar15 <= pbVar1) && (uVar16 != 0 || pbVar15 == pbVar1)) {
    iVar13 = ((iVar20 + 7) / 8) * 0x20;
    if ((0x1f < uVar19 - 1) || (0x1f < iVar20 - 1U)) {
                    /* WARNING: Subroutine does not return */
      FUN_004083a8("bad character size %dx%d",uVar19,iVar20);
    }
    iVar4 = iVar9;
    if (iVar9 < 0x80) {
      iVar4 = 0x80;
    }
    __ptr = (void *)FUN_00408b94((long)(iVar4 * iVar13));
    pvVar8 = __ptr;
    for (iVar4 = 0; iVar4 < iVar9; iVar4 = iVar4 + 1) {
      pvVar8 = memcpy(pvVar8,__src,(long)(int)uVar17);
      __src = (int *)((long)__src + (long)(int)uVar17);
      pvVar8 = (void *)((long)pvVar8 + (long)iVar13);
    }
    local_20 = 0;
    local_18 = CONCAT44(uVar19,iVar20);
    local_10 = iVar9;
    local_8 = __ptr;
    FUN_00409454(uVar3,0x4b72,&local_20,"KDFONTOP");
    free(__ptr);
    if (uVar16 != 0) {
      uVar14 = (long)pbVar1 - (long)pbVar15;
      uVar18 = uVar14 & 0xffffffff;
      lVar7 = FUN_00408b4c(-(uVar14 >> 0x1f & 1) & 0xfffffffc00000000 | uVar14 * 4 & 0x3fffffffc);
      iVar20 = 0;
      for (iVar13 = 0; iVar13 < iVar9; iVar13 = iVar13 + 1) {
        puVar12 = (undefined2 *)(lVar7 + (long)iVar20 * 4 + 2);
        while (iVar4 = (int)uVar18, 0 < iVar4) {
          bVar2 = *pbVar15;
          uVar10 = (ushort)bVar2;
          if (uVar16 == 1) {
            pbVar1 = pbVar15 + 1;
            uVar18 = (ulong)(iVar4 - 2);
            pbVar15 = pbVar15 + 2;
            uVar10 = CONCAT11(*pbVar1,bVar2);
            if (uVar10 == 0xffff) break;
          }
          else {
            uVar18 = (ulong)(iVar4 - 1);
            pbVar15 = pbVar15 + 1;
            if (uVar10 == 0xff) break;
            if (uVar10 == 0xfe) {
              pcVar6 = "unicode sequences not implemented";
              goto LAB_00458ae0;
            }
            if (uVar10 < 0xc0) {
              if (0x7f < uVar10) {
LAB_00458d90:
                pcVar6 = "illegal UTF-8 character";
                goto LAB_00458ae0;
              }
            }
            else {
              if (uVar10 < 0xfc) {
                if (uVar10 < 0xf8) {
                  if (uVar10 < 0xf0) {
                    if (uVar10 < 0xe0) {
                      uVar10 = bVar2 & 0x1f;
                      iVar11 = 1;
                    }
                    else {
                      uVar10 = uVar10 & 0xf;
                      iVar11 = 2;
                    }
                  }
                  else {
                    uVar10 = uVar10 & 7;
                    iVar11 = 3;
                  }
                }
                else {
                  uVar10 = uVar10 & 3;
                  iVar11 = 4;
                }
              }
              else {
                uVar10 = uVar10 & 1;
                iVar11 = 5;
              }
              do {
                if (((int)uVar18 == 0) || (0x3f < (*pbVar15 - 0x80 & 0xff))) goto LAB_00458d90;
                uVar17 = (int)uVar18 - 1;
                uVar18 = (ulong)uVar17;
                uVar10 = uVar10 * 0x40 + (*pbVar15 & 0x3f);
                pbVar15 = pbVar15 + 1;
              } while (uVar17 != (iVar4 + -1) - iVar11);
            }
          }
          puVar12[-1] = uVar10;
          iVar20 = iVar20 + 1;
          *puVar12 = (short)iVar13;
          puVar12 = puVar12 + 2;
        }
      }
      local_2c = 0;
      local_30 = 0;
      FUN_00409454(uVar3,0x4b68,&local_30,"PIO_UNIMAPCLR");
      local_20 = CONCAT62(local_20._2_6_,(short)iVar20);
      local_18 = lVar7;
      FUN_00409454(uVar3,0x4b67,&local_20,"PIO_UNIMAP");
    }
    return 0;
  }
  pcVar6 = "input file: bad length";
LAB_00458ae0:
                    /* WARNING: Subroutine does not return */
  FUN_004083a8(pcVar6);
}

