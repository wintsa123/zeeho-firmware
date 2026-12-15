// 功能：功能未能确认；可见对 std::__throw_out_of_range_fmt、ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_ 的调用。
// rea decompile_all
// name: FUN_0031715c
// address: 0x31715c
// body: available
// range: 0x31715c-0x31715f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_0031715c(undefined8 *param_1,long *param_2,ulong param_3)

{
  char *__s;
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  int iVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  uint *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  undefined1 *puStack_a0;
  undefined8 uStack_98;
  undefined1 uStack_90;
  undefined7 uStack_8f;
  undefined8 uStack_88;
  char *pcStack_80;
  ulong uStack_78;
  char acStack_70 [16];
  undefined8 uStack_60;
  int iStack_58;
  long lStack_50;
  undefined4 uStack_48;
  long lStack_38;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined1 *puStack_20;
  undefined8 uStack_18;
  undefined1 auStack_10 [16];
  
  iVar12 = (int)param_3;
  if ((*(int *)((long)param_2 + 0x44) == iVar12) &&
     (iVar9 = *(int *)((long)param_2 + 0x5c), iVar9 != 0)) {
    iVar2 = *(int *)((long)param_2 + 0x54);
    iVar12 = (int)param_2[0xb];
    if (iVar2 == 0x20) {
      iVar12 = iVar12 + 4;
      iVar9 = iVar9 + -7;
LAB_003176cc:
      uVar14 = (ulong)iVar12;
      if ((ulong)param_2[1] < uVar14) {
LAB_0031773c:
                    /* WARNING: Subroutine does not return */
        std::__throw_out_of_range_fmt
                  ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
      }
    }
    else {
      if (iVar2 == 0x10) {
        iVar12 = iVar12 + 2;
        iVar9 = iVar9 + -4;
        goto LAB_003176cc;
      }
      if (iVar2 == 8) {
        iVar12 = iVar12 + 9;
        iVar9 = iVar9 + -0xc;
        goto LAB_003176cc;
      }
      if (iVar2 == 2) {
        ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_
                  ((CMarkup *)(*param_2 + (long)iVar12),iVar9,(int)param_2[0xc]);
        return param_1;
      }
      if (iVar2 != 0x80) {
        uVar14 = (ulong)iVar12;
        if ((ulong)param_2[1] < uVar14) goto LAB_0031773c;
        *param_1 = param_1 + 2;
        if (uVar14 <= (ulong)param_2[1]) {
          uVar15 = param_2[1] - uVar14;
          if ((ulong)(long)iVar9 < uVar15) {
            uVar15 = (long)iVar9;
          }
          FUN_0030b5f0(param_1,*param_2 + uVar14,*param_2 + uVar14 + uVar15);
          return param_1;
        }
        goto LAB_00317898;
      }
      iVar9 = iVar9 + -3;
      uVar14 = (ulong)(iVar12 + 2);
      if ((ulong)param_2[1] < uVar14) goto LAB_0031773c;
    }
    *param_1 = param_1 + 2;
    if (uVar14 <= (ulong)param_2[1]) {
      uVar15 = param_2[1] - uVar14;
      if ((ulong)(long)iVar9 < uVar15) {
        uVar15 = (long)iVar9;
      }
      FUN_0030b5f0(param_1,*param_2 + uVar14,*param_2 + uVar14 + uVar15);
      return param_1;
    }
LAB_00317898:
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
              );
  }
  puStack_a0 = &uStack_90;
  uStack_98 = 0;
  uStack_90 = 0;
  if (iVar12 == 0) {
LAB_003172a8:
    *param_1 = param_1 + 2;
  }
  else {
    lVar19 = (param_3 & 0xffff) * 0x20;
    lVar18 = *(long *)(*(long *)param_2[0xf] + (long)(iVar12 >> 0x10) * 8);
    puVar1 = (undefined4 *)(lVar18 + lVar19);
    uVar8 = puVar1[2] & 0x3fffff;
    if (puVar1[1] == uVar8) goto LAB_003172a8;
    uVar4 = (uint)(*(ushort *)((long)puVar1 + 10) >> 6);
    iVar12 = uVar8 + *(int *)(lVar18 + lVar19);
    iStack_58 = iVar12;
    if (uVar4 == 1) {
      lVar13 = param_2[0xd];
      uStack_60 = 0xffffffff00000000;
      uStack_48 = (undefined4)param_2[0xc];
      auStack_10[0] = 0;
      lStack_50 = *param_2;
      puStack_20 = auStack_10;
      uStack_18 = 0;
      *(undefined4 *)(lVar13 + 0xf8) = *(undefined4 *)(lVar18 + lVar19);
      lStack_38 = lVar13;
      do {
        while( true ) {
          *(undefined4 *)(lVar13 + 0xfc) = 0;
          ECSDK_MARKUP::TokenPos::ParseNode((TokenPos *)&uStack_60,(NodePos *)&iStack_30);
          lVar13 = param_2[0xd];
          if (*(int *)(lVar13 + 0xfc) != 0) {
            *puVar1 = 0;
          }
          if (iStack_30 != 2) break;
          ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_
                    ((CMarkup *)&pcStack_80,lStack_50 + iStack_2c,uStack_28,(int)param_2[0xc]);
          std::__cxx11::string::_M_append((string *)&puStack_a0,pcStack_80,uStack_78);
LAB_0031758c:
          if (pcStack_80 != acStack_70) {
            operator_delete(pcStack_80);
          }
          lVar13 = param_2[0xd];
        }
        if (iStack_30 == 8) {
          uVar14 = (ulong)(iStack_2c + 9);
          if ((ulong)param_2[1] < uVar14) {
                    /* WARNING: Subroutine does not return */
            std::__throw_out_of_range_fmt
                      ("%s: __pos (which is %zu) > this->size() (which is %zu)",
                       "basic_string::substr",uVar14);
          }
          uVar15 = param_2[1] - uVar14;
          if ((ulong)(long)(int)(uStack_28 - 0xc) < uVar15) {
            uVar15 = (long)(int)(uStack_28 - 0xc);
          }
          pcStack_80 = acStack_70;
          FUN_0030b5f0((CMarkup *)&pcStack_80,*param_2 + uVar14,*param_2 + uVar14 + uVar15);
          std::__cxx11::string::_M_append((string *)&puStack_a0,pcStack_80,uStack_78);
          goto LAB_0031758c;
        }
        if (iStack_30 == 1) {
          uStack_98 = 0;
          *puStack_a0 = 0;
          goto LAB_003174dc;
        }
      } while (iStack_30 != 0);
      cVar7 = ECSDK_MARKUP::TokenPos::Match
                        ((TokenPos *)&uStack_60,
                         *(undefined8 *)
                          (*(long *)(lVar13 + 0x88) + (long)*(int *)(lVar13 + 0x78) * 0x40));
      if (cVar7 == '\0') {
        std::__cxx11::string::erase((string *)&puStack_a0,0,0xffffffffffffffff);
      }
      else {
        *(ushort *)((long)puVar1 + 10) =
             *(ushort *)((long)puVar1 + 10) & 0x3f | (ushort)((uStack_28 & 0x3ff) << 6);
        lVar13 = param_2[0xd];
        uVar8 = *(uint *)(lVar13 + 0x78);
        uVar14 = (ulong)uVar8;
        lVar17 = *(long *)(lVar13 + 0x88);
        uVar4 = *(uint *)(lVar13 + 0x80);
        puVar1[1] = (uStack_28 + iStack_2c) - *(int *)(lVar18 + lVar19);
        if (uVar4 != uVar8) {
          uVar8 = *(uint *)(lVar13 + 0x90);
          *(uint *)(lVar13 + 0x78) = uVar4;
          if (uVar8 != 0) {
            uVar15 = -(ulong)(uVar8 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar8 << 6;
            lVar19 = lVar17 + uVar15;
            uVar5 = *(uint *)(lVar19 + 0x28);
            uVar14 = (ulong)uVar5;
            if (uVar5 == uVar4) {
              piVar11 = (int *)(lVar19 + 0x34);
              puVar16 = (uint *)(lVar17 + (uVar15 - 0x18));
              do {
                uVar8 = uVar8 - 1;
                iVar12 = *piVar11;
                if (iVar12 != -1) {
                  uVar4 = piVar11[1];
                  uVar3 = piVar11[2];
                  if (uVar4 != 0) {
                    *(uint *)(lVar17 + (-(ulong)(uVar4 >> 0x1f) & 0xffffffc000000000 |
                                       (ulong)uVar4 << 6) + 0x3c) = uVar3;
                  }
                  if (uVar3 == 0) {
                    *(uint *)(lVar13 + (long)iVar12 * 4 + 0x98) = uVar4;
                  }
                  else {
                    *(uint *)(lVar17 + (-(ulong)(uVar3 >> 0x1f) & 0xffffffc000000000 |
                                       (ulong)uVar3 << 6) + 0x38) = uVar4;
                  }
                }
                *(uint *)(lVar13 + 0x90) = uVar8;
                if (uVar8 == 0) break;
                uVar4 = *puVar16;
                piVar11 = piVar11 + -0x10;
                puVar16 = puVar16 + -0x10;
              } while (uVar5 == uVar4);
              goto LAB_003174c4;
            }
          }
          uVar14 = (ulong)uVar4;
        }
LAB_003174c4:
        uVar6 = *(undefined4 *)
                 (lVar17 + (-(uVar14 >> 0x1f) & 0xffffffc000000000 | uVar14 << 6) + 0x28);
        *(int *)(lVar13 + 0x7c) = *(int *)(lVar13 + 0x7c) + -1;
        *(undefined4 *)(lVar13 + 0x80) = uVar6;
      }
LAB_003174dc:
      if (puStack_20 != auStack_10) {
        operator_delete(puStack_20);
      }
    }
    else {
      if (puVar1[5] != 0) goto LAB_003172a8;
      iVar9 = (puVar1[1] - uVar8) - uVar4;
      lVar19 = *param_2;
      __s = (char *)(lVar19 + iVar12);
      pcVar10 = strchr(__s,0x3c);
      uStack_48 = (undefined4)param_2[0xc];
      if ((pcVar10 == (char *)0x0) || (iVar9 <= (int)pcVar10 - (int)__s)) {
        ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_((CMarkup *)&iStack_30,__s,iVar9);
        std::__cxx11::string::operator=((string *)&puStack_a0,(string *)&iStack_30);
        if ((undefined1 **)CONCAT44(iStack_2c,iStack_30) != &puStack_20) {
          operator_delete((undefined1 **)CONCAT44(iStack_2c,iStack_30));
        }
      }
      else {
        puStack_20 = auStack_10;
        uStack_60 = 0xffffffff00000000;
        lStack_38 = 0;
        uStack_18 = 0;
        auStack_10[0] = 0;
        lStack_50 = lVar19;
LAB_00317268:
        if (iStack_58 < iVar12 + iVar9) {
          ECSDK_MARKUP::TokenPos::ParseNode((TokenPos *)&uStack_60,(NodePos *)&iStack_30);
          if (iStack_30 != 2) goto code_r0x00317288;
          ECSDK_MARKUP::CMarkup::UnescapeText_abi_cxx11_
                    ((CMarkup *)&pcStack_80,lStack_50 + iStack_2c,uStack_28,(int)param_2[0xc]);
          std::__cxx11::string::_M_append((string *)&puStack_a0,pcStack_80,uStack_78);
          goto LAB_00317658;
        }
        if (puStack_20 != auStack_10) {
          operator_delete(puStack_20);
        }
      }
    }
    *param_1 = param_1 + 2;
    if (puStack_a0 != &uStack_90) {
      *param_1 = puStack_a0;
      param_1[2] = CONCAT71(uStack_8f,uStack_90);
      goto LAB_003172b8;
    }
  }
  param_1[2] = CONCAT71(uStack_8f,uStack_90);
  param_1[3] = uStack_88;
LAB_003172b8:
  param_1[1] = uStack_98;
  return param_1;
code_r0x00317288:
  if (iStack_30 == 8) {
    uVar14 = (ulong)(iStack_2c + 9);
    if ((ulong)param_2[1] < uVar14) {
                    /* WARNING: Subroutine does not return */
      std::__throw_out_of_range_fmt
                ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::substr");
    }
    uVar15 = param_2[1] - uVar14;
    if ((ulong)(long)(int)(uStack_28 - 0xc) < uVar15) {
      uVar15 = (long)(int)(uStack_28 - 0xc);
    }
    pcStack_80 = acStack_70;
    FUN_0030b5f0((CMarkup *)&pcStack_80,*param_2 + uVar14,*param_2 + uVar14 + uVar15);
    std::__cxx11::string::_M_append((string *)&puStack_a0,pcStack_80,uStack_78);
LAB_00317658:
    if (pcStack_80 != acStack_70) {
      operator_delete(pcStack_80);
    }
  }
  goto LAB_00317268;
}

