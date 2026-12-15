// 功能：功能未能确认；可见对 strncmp、__ctype_b_loc 的调用。
// rea decompile_all
// name: rl_translate_keyseq
// address: 0x122cdc
// body: available
// range: 0x122cdc-0x1230af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 rl_translate_keyseq(long param_1,long param_2,int *param_3)

{
  char *__s1;
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  ushort **ppuVar5;
  __int32_t **pp_Var6;
  byte bVar7;
  char cVar8;
  long lVar9;
  long lVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  int iVar15;
  
  iVar13 = 0;
  iVar15 = 0;
  do {
    cVar8 = *(char *)(param_1 + iVar15);
    lVar14 = (long)iVar13;
    if (cVar8 == '\0') {
      iVar12 = iVar13;
LAB_00122d64:
      *param_3 = iVar12;
      *(undefined1 *)(param_2 + iVar12) = 0;
      return 0;
    }
    iVar12 = iVar13 + 1;
    if (cVar8 == '\\') {
      iVar4 = iVar15 + 1;
      __s1 = (char *)(param_1 + iVar4);
      bVar7 = *(byte *)(param_1 + iVar4);
      if (bVar7 == 0) {
        *(undefined1 *)(param_2 + lVar14) = 0x5c;
        goto LAB_00122d64;
      }
      if ((bVar7 == 0x43 || bVar7 == 0x4d) && (__s1[1] == '-')) {
        iVar4 = strncmp(__s1,"C-\\M-",5);
        if (iVar4 == 0) {
          iVar4 = iVar15 + 6;
          *(undefined1 *)(param_2 + lVar14) = 0x1b;
          ppuVar5 = __ctype_b_loc();
          bVar7 = *(byte *)(param_1 + iVar4);
          if (((*ppuVar5)[bVar7] >> 9 & 1) != 0) {
            pp_Var6 = __ctype_toupper_loc();
            bVar7 = (byte)(*pp_Var6)[bVar7];
          }
          *(byte *)(param_2 + iVar12) = bVar7 & 0x1f;
          iVar12 = iVar13 + 2;
        }
        else if (bVar7 == 0x4d) {
          iVar4 = iVar15 + 2;
          if ((_rl_convert_meta_chars_to_ascii == 0) || (_rl_keymap[0x1b0] != '\x01')) {
            lVar10 = param_1 + iVar4;
            if ((*(char *)(lVar10 + 1) == '\\') &&
               ((*(char *)(lVar10 + 2) == 'C' && (*(char *)(lVar10 + 3) == '-')))) {
              iVar4 = iVar15 + 6;
              bVar7 = *(byte *)(param_1 + iVar4);
              uVar11 = (uint)bVar7;
              if (uVar11 == 0x3f) {
                bVar7 = 0x7f;
              }
              else {
                ppuVar5 = __ctype_b_loc();
                if (((*ppuVar5)[uVar11] >> 9 & 1) == 0) {
                  bVar7 = bVar7 & 0x1f;
                }
                else {
                  pp_Var6 = __ctype_toupper_loc();
                  bVar7 = (byte)(*pp_Var6)[uVar11] & 0x1f;
                }
              }
              bVar7 = bVar7 | 0x80;
              goto LAB_00122e9c;
            }
            iVar4 = iVar15 + 3;
            *(byte *)(param_2 + lVar14) = *(byte *)(param_1 + iVar4) | 0x80;
          }
          else {
            *(undefined1 *)(param_2 + lVar14) = 0x1b;
          }
        }
        else {
          iVar4 = iVar15 + 3;
          bVar7 = *(byte *)(param_1 + iVar4);
          uVar11 = (uint)bVar7;
          if (uVar11 == 0x3f) {
            bVar7 = 0x7f;
          }
          else {
            ppuVar5 = __ctype_b_loc();
            if (((*ppuVar5)[uVar11] >> 9 & 1) == 0) {
              bVar7 = bVar7 & 0x1f;
            }
            else {
              pp_Var6 = __ctype_toupper_loc();
              bVar7 = (byte)(*pp_Var6)[uVar11] & 0x1f;
            }
          }
LAB_00122e9c:
          *(byte *)(param_2 + lVar14) = bVar7;
        }
        iVar15 = iVar4;
        iVar13 = iVar12;
        if (*(char *)(param_1 + iVar4) == '\0') goto LAB_00122d64;
      }
      else {
        uVar11 = (uint)bVar7;
        if (uVar11 == 0x65) {
          *(undefined1 *)(param_2 + lVar14) = 0x1b;
          iVar15 = iVar4;
          iVar13 = iVar12;
          goto LAB_00122e04;
        }
        if (uVar11 < 0x66) {
          if (bVar7 == 0x5c) {
LAB_00122f34:
            *(byte *)(param_2 + lVar14) = bVar7;
            iVar15 = iVar4;
            iVar13 = iVar12;
            goto LAB_00122e04;
          }
          if (uVar11 < 0x5d) {
            uVar11 = uVar11 - 0x30;
            if (7 < uVar11) goto LAB_00122f34;
            lVar9 = (long)(iVar15 + 2);
            lVar10 = lVar9 + 3;
            while( true ) {
              uVar2 = (undefined1)uVar11;
              iVar4 = (int)lVar9;
              uVar1 = *(byte *)(param_1 + lVar9) - 0x30;
              if ((7 < (uVar1 & 0xff)) || (lVar9 = lVar9 + 1, lVar10 == lVar9)) break;
              uVar11 = uVar1 + uVar11 * 8;
            }
            iVar4 = iVar4 + -1;
          }
          else if (bVar7 == 0x62) {
            uVar2 = 8;
          }
          else if (bVar7 == 100) {
            uVar2 = 0x7f;
          }
          else {
            if (bVar7 != 0x61) goto LAB_00122f34;
            uVar2 = 7;
          }
        }
        else if (uVar11 == 0x72) {
          uVar2 = 0xd;
        }
        else if (uVar11 < 0x73) {
          if (bVar7 == 0x66) {
            uVar2 = 0xc;
          }
          else {
            if (uVar11 != 0x6e) goto LAB_00122f34;
            uVar2 = 10;
          }
        }
        else if (bVar7 == 0x76) {
          uVar2 = 0xb;
        }
        else {
          if (bVar7 == 0x78) {
            ppuVar5 = __ctype_b_loc();
            iVar13 = 2;
            cVar8 = '\0';
            lVar10 = (long)(iVar15 + 2);
            while( true ) {
              bVar7 = *(byte *)(param_1 + lVar10);
              if (((*ppuVar5)[bVar7] >> 0xc & 1) == 0) break;
              if (iVar13 == 0) goto LAB_00123044;
              if ((byte)(bVar7 + 0x9f) < 6) {
                cVar3 = bVar7 + 0xa9;
              }
              else {
                cVar3 = bVar7 - 0x30;
                if ((byte)(bVar7 + 0xbf) < 6) {
                  cVar3 = bVar7 - 0x37;
                }
              }
              iVar13 = iVar13 + -1;
              cVar8 = cVar3 + cVar8 * '\x10';
              lVar10 = lVar10 + 1;
            }
            if (iVar13 == 2) {
              cVar8 = 'x';
            }
LAB_00123044:
            *(char *)(param_2 + lVar14) = cVar8;
            iVar15 = (int)lVar10 + -1;
            iVar13 = iVar12;
            goto LAB_00122e04;
          }
          if (bVar7 != 0x74) goto LAB_00122f34;
          uVar2 = 9;
        }
        *(undefined1 *)(param_2 + lVar14) = uVar2;
        iVar15 = iVar4;
        iVar13 = iVar12;
      }
    }
    else {
      *(char *)(param_2 + lVar14) = cVar8;
      iVar13 = iVar12;
    }
LAB_00122e04:
    iVar15 = iVar15 + 1;
  } while( true );
}

