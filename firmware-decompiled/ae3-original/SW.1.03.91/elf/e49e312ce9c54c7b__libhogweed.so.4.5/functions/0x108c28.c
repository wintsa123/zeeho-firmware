// 功能：功能未能确认；可见对 strcspn、nettle_buffer_grow 的调用。
// rea decompile_all
// name: nettle_sexp_vformat
// address: 0x108c28
// body: available
// range: 0x108c28-0x10948b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: b70630843d17975dc70013c2568ff19eaba6ab489b354e5d25c202f2c0a637ff
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x108d1c to 0x107c70 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x108d40 to 0x1082a0 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long nettle_sexp_vformat(long *param_1,byte *param_2,undefined8 *param_3)

{
  long lVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t sVar7;
  long lVar8;
  char *pcVar9;
  size_t *psVar10;
  size_t *psVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  byte *__s;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  
  lVar14 = 0;
  iVar16 = 0;
  iVar5 = *(int *)(param_3 + 3);
  lVar1 = param_3[1];
  psVar10 = (size_t *)*param_3;
  while( true ) {
    bVar2 = *param_2;
    __s = param_2 + 1;
    if (bVar2 != 0x20) break;
LAB_00108cbc:
    param_2 = __s;
  }
  if (bVar2 < 0x21) {
    if (bVar2 != 0) {
      if (bVar2 != 9) {
LAB_00108c90:
        sVar7 = strcspn((char *)__s,"()% \t");
        lVar8 = FUN_00108bc8(param_1,sVar7 + 1,param_2);
        if (lVar8 == 0) goto LAB_00108d8c;
        lVar14 = lVar14 + lVar8;
        __s = param_2 + sVar7 + 1;
      }
      goto LAB_00108cbc;
    }
    if (iVar16 != 0) {
      pcVar9 = "!nesting";
      uVar6 = 0x7e;
      goto LAB_00108d40;
    }
  }
  else {
    if (bVar2 == 0x28) {
      if (param_1 != (long *)0x0) {
        if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
           (iVar4 = nettle_buffer_grow(param_1,1), iVar4 == 0)) goto LAB_00108d8c;
        lVar8 = param_1[4];
        param_1[4] = lVar8 + 1;
        *(undefined1 *)(*param_1 + lVar8) = 0x28;
      }
      lVar14 = lVar14 + 1;
      iVar16 = iVar16 + 1;
      goto LAB_00108cbc;
    }
    if (bVar2 == 0x29) {
      if (iVar16 != 0) {
        if (param_1 != (long *)0x0) {
          if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
             (iVar4 = nettle_buffer_grow(param_1,1), iVar4 == 0)) goto LAB_00108d8c;
          lVar8 = param_1[4];
          param_1[4] = lVar8 + 1;
          *(undefined1 *)(*param_1 + lVar8) = 0x29;
        }
        lVar14 = lVar14 + 1;
        iVar16 = iVar16 + -1;
        goto LAB_00108cbc;
      }
      pcVar9 = "nesting";
      uVar6 = 0x8b;
LAB_00108d40:
                    /* WARNING: Subroutine does not return */
      __assert_fail(pcVar9,"sexp-format.c",uVar6,"nettle_sexp_vformat");
    }
    if (bVar2 != 0x25) goto LAB_00108c90;
    bVar3 = param_2[1] != 0x30;
    if (bVar3) {
      pbVar15 = __s;
    }
    else {
      pbVar15 = param_2 + 2;
    }
    bVar2 = *pbVar15;
    __s = pbVar15 + 1;
    if (bVar2 != 0x69) {
      iVar4 = iVar5;
      if (bVar2 < 0x6a) {
        if (bVar2 < 0x28) {
LAB_00108d1c:
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (bVar2 < 0x2a) {
          if (param_1 != (long *)0x0) {
            if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
               (iVar4 = nettle_buffer_grow(param_1,1), iVar4 == 0)) goto LAB_00108d8c;
            lVar8 = param_1[4];
            param_1[4] = lVar8 + 1;
            *(byte *)(*param_1 + lVar8) = *pbVar15;
          }
          lVar14 = lVar14 + 1;
          goto LAB_00108cbc;
        }
        if (bVar2 != 0x62) goto LAB_00108d1c;
        psVar11 = psVar10;
        if (iVar5 < 0) {
          iVar4 = iVar5 + 8;
          if (iVar4 < 1) {
            psVar11 = (size_t *)(lVar1 + iVar5);
          }
          else {
            psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
          }
        }
        else {
          psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
        }
        sVar7 = *psVar11;
        lVar8 = nettle_mpz_sizeinbase_256_s(sVar7);
        uVar6 = FUN_00108ae4(param_1,lVar8);
        if (uVar6 == 0) goto LAB_00108d8c;
        uVar12 = (ulong)uVar6;
        lVar14 = lVar14 + lVar8;
        if (param_1 != (long *)0x0) {
          lVar13 = nettle_buffer_space(param_1,lVar8);
          if (lVar13 == 0) goto LAB_00108d8c;
          nettle_mpz_get_str_256(lVar8,lVar13,sVar7);
        }
LAB_00108ef8:
        lVar14 = uVar12 + lVar14;
      }
      else {
        if (bVar2 == 0x73) {
          if (bVar3) {
            psVar11 = psVar10;
            if (iVar5 < 0) {
              iVar17 = iVar5 + 8;
              if (iVar17 < 1) {
                psVar11 = (size_t *)(lVar1 + iVar5);
              }
              else {
                psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              iVar17 = iVar5;
            }
            sVar7 = *psVar11;
            psVar11 = psVar10;
            if (iVar17 < 0) {
              iVar4 = iVar17 + 8;
              if (iVar4 < 1) {
                psVar11 = (size_t *)(lVar1 + iVar17);
              }
              else {
                psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              iVar4 = iVar17;
            }
            pcVar9 = (char *)*psVar11;
          }
          else {
            psVar11 = psVar10;
            if (iVar5 < 0) {
              iVar4 = iVar5 + 8;
              if (iVar4 < 1) {
                psVar11 = (size_t *)(lVar1 + iVar5);
              }
              else {
                psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
            }
            pcVar9 = (char *)*psVar11;
            sVar7 = strlen(pcVar9);
          }
          uVar12 = FUN_00108bc8(param_1,sVar7,pcVar9);
          if (uVar12 != 0) goto LAB_00108ef8;
          goto LAB_00108d8c;
        }
        if (bVar2 == 0x74) {
          if (bVar3) {
            psVar11 = psVar10;
            if (iVar5 < 0) {
              iVar4 = iVar5 + 8;
              if (iVar4 < 1) {
                psVar11 = (size_t *)(lVar1 + iVar5);
              }
              else {
                psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
            }
            sVar7 = *psVar11;
            psVar11 = psVar10;
            if (iVar4 < 0) {
              iVar17 = iVar4 + 8;
              if (iVar17 < 1) {
                psVar11 = (size_t *)(lVar1 + iVar4);
              }
              else {
                psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              iVar17 = iVar4;
            }
            pcVar9 = (char *)*psVar11;
            iVar5 = iVar17;
            if (pcVar9 != (char *)0x0) goto LAB_00108fc0;
          }
          else {
            psVar11 = psVar10;
            if (iVar5 < 0) {
              iVar17 = iVar5 + 8;
              if (iVar17 < 1) {
                psVar11 = (size_t *)(lVar1 + iVar5);
              }
              else {
                psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              }
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
              iVar17 = iVar5;
            }
            pcVar9 = (char *)*psVar11;
            iVar5 = iVar17;
            if (pcVar9 != (char *)0x0) {
              sVar7 = strlen(pcVar9);
LAB_00108fc0:
              if (param_1 != (long *)0x0) {
                if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
                   (iVar5 = nettle_buffer_grow(param_1,1), iVar5 == 0)) goto LAB_00108d8c;
                lVar8 = param_1[4];
                param_1[4] = lVar8 + 1;
                *(undefined1 *)(*param_1 + lVar8) = 0x5b;
              }
              lVar8 = FUN_00108bc8(param_1,sVar7,pcVar9);
              if (lVar8 == 0) goto LAB_00108d8c;
              if (param_1 != (long *)0x0) {
                if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
                   (iVar5 = nettle_buffer_grow(param_1,1), iVar5 == 0)) goto LAB_00108d8c;
                lVar13 = param_1[4];
                param_1[4] = lVar13 + 1;
                *(undefined1 *)(*param_1 + lVar13) = 0x5d;
              }
              lVar14 = lVar8 + lVar14 + 2;
              iVar5 = iVar17;
            }
          }
          goto LAB_00108cbc;
        }
        if (bVar2 != 0x6c) goto LAB_00108d1c;
        if (bVar3) {
          psVar11 = psVar10;
          if (iVar5 < 0) {
            iVar17 = iVar5 + 8;
            if (iVar17 < 1) {
              psVar11 = (size_t *)(lVar1 + iVar5);
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
            iVar17 = iVar5;
          }
          sVar7 = *psVar11;
          psVar11 = psVar10;
          if (iVar17 < 0) {
            iVar4 = iVar17 + 8;
            if (iVar4 < 1) {
              psVar11 = (size_t *)(lVar1 + iVar17);
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
            iVar4 = iVar17;
          }
          pcVar9 = (char *)*psVar11;
        }
        else {
          psVar11 = psVar10;
          if (iVar5 < 0) {
            iVar4 = iVar5 + 8;
            if (iVar4 < 1) {
              psVar11 = (size_t *)(lVar1 + iVar5);
            }
            else {
              psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
            }
          }
          else {
            psVar10 = (size_t *)((long)psVar10 + 0xfU & 0xfffffffffffffff8);
          }
          pcVar9 = (char *)*psVar11;
          sVar7 = strlen(pcVar9);
        }
        if ((param_1 != (long *)0x0) &&
           (iVar5 = nettle_buffer_write(param_1,sVar7,pcVar9), iVar5 == 0)) goto LAB_00108d8c;
        lVar14 = lVar14 + sVar7;
      }
      iVar5 = iVar4;
      goto LAB_00108cbc;
    }
    psVar11 = psVar10;
    if (iVar5 < 0) {
      iVar4 = iVar5 + 8;
      if (iVar4 < 1) {
        psVar11 = (size_t *)(lVar1 + iVar5);
      }
      else {
        psVar10 = (size_t *)((long)psVar10 + 0xbU & 0xfffffffffffffff8);
      }
    }
    else {
      psVar10 = (size_t *)((long)psVar10 + 0xbU & 0xfffffffffffffff8);
      iVar4 = iVar5;
    }
    sVar7 = *psVar11;
    uVar6 = (uint)sVar7;
    if (uVar6 < 0x80) {
      iVar17 = 1;
    }
    else if (uVar6 < 0x8000) {
      iVar17 = 2;
    }
    else if (uVar6 < 0x800000) {
      iVar17 = 3;
    }
    else {
      iVar17 = 4 - ((int)uVar6 >> 0x1f);
    }
    if (param_1 == (long *)0x0) {
LAB_00109258:
      lVar14 = lVar14 + (ulong)(iVar17 + 2);
      iVar5 = iVar4;
      if (param_1 == (long *)0x0) goto LAB_00108cbc;
      switch(iVar17) {
      case 2:
        goto switchD_0010927c_caseD_2;
      case 3:
        goto switchD_0010927c_caseD_3;
      case 4:
        break;
      case 5:
        if (((ulong)param_1[1] <= (ulong)param_1[4]) &&
           (iVar4 = nettle_buffer_grow(param_1,1), iVar4 == 0)) goto LAB_00108d8c;
        lVar8 = param_1[4];
        param_1[4] = lVar8 + 1;
        *(undefined1 *)(*param_1 + lVar8) = 0;
        break;
      default:
        goto switchD_0010927c_default;
      }
      if (((ulong)param_1[4] < (ulong)param_1[1]) ||
         (iVar4 = nettle_buffer_grow(param_1,1), iVar4 != 0)) {
        lVar8 = param_1[4];
        param_1[4] = lVar8 + 1;
        *(char *)(*param_1 + lVar8) = (char)(sVar7 >> 0x18);
switchD_0010927c_caseD_3:
        if (((ulong)param_1[4] < (ulong)param_1[1]) ||
           (iVar4 = nettle_buffer_grow(param_1,1), iVar4 != 0)) {
          lVar8 = param_1[4];
          param_1[4] = lVar8 + 1;
          *(char *)(*param_1 + lVar8) = (char)(sVar7 >> 0x10);
switchD_0010927c_caseD_2:
          if (((ulong)param_1[4] < (ulong)param_1[1]) ||
             (iVar4 = nettle_buffer_grow(param_1,1), iVar4 != 0)) {
            lVar8 = param_1[4];
            param_1[4] = lVar8 + 1;
            *(char *)(*param_1 + lVar8) = (char)(sVar7 >> 8);
switchD_0010927c_default:
            if (((ulong)param_1[4] < (ulong)param_1[1]) ||
               (iVar4 = nettle_buffer_grow(param_1,1), iVar4 != 0)) {
              lVar8 = param_1[4];
              param_1[4] = lVar8 + 1;
              *(char *)(*param_1 + lVar8) = (char)sVar7;
              goto LAB_00108cbc;
            }
          }
        }
      }
    }
    else if (((ulong)param_1[4] < (ulong)param_1[1]) ||
            (iVar5 = nettle_buffer_grow(param_1,1), iVar5 != 0)) {
      lVar8 = param_1[4];
      param_1[4] = lVar8 + 1;
      *(char *)(*param_1 + lVar8) = (char)iVar17 + '0';
      if (((ulong)param_1[4] < (ulong)param_1[1]) ||
         (iVar5 = nettle_buffer_grow(param_1,1), iVar5 != 0)) {
        lVar8 = param_1[4];
        param_1[4] = lVar8 + 1;
        *(undefined1 *)(*param_1 + lVar8) = 0x3a;
        goto LAB_00109258;
      }
    }
LAB_00108d8c:
    lVar14 = 0;
  }
  return lVar14;
}

