// 功能：功能未能确认；可见对 __ctype_b_loc、builtin_error 的调用。
// rea decompile_all
// name: FUN_00471a5c
// address: 0x471a5c
// body: available
// range: 0x471a5c-0x471d63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00471a5c(byte *param_1,byte *param_2,int *param_3,undefined4 *param_4)

{
  byte bVar1;
  bool bVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  ushort **ppuVar6;
  ulong uVar7;
  byte *pbVar8;
  uint uVar9;
  long lVar10;
  byte *pbVar11;
  
  *param_3 = 1;
  pbVar11 = param_1 + 1;
  bVar3 = *param_1;
  uVar9 = (uint)bVar3;
  pbVar8 = pbVar11;
  if (bVar3 == 0x62) {
    bVar3 = 8;
  }
  else {
    if (bVar3 < 99) {
      if (uVar9 == 0x3f) {
LAB_00471d5c:
        if (param_4 != (undefined4 *)0x0) {
LAB_00471abc:
          *param_2 = 0x5c;
          return 0;
        }
      }
      else {
        if (uVar9 < 0x40) {
          if (uVar9 != 0x27) {
            if (0x27 < bVar3) {
              uVar9 = uVar9 - 0x30;
              if (7 < uVar9) goto LAB_00471abc;
              bVar2 = uVar9 == 0;
              while( true ) {
                bVar3 = (byte)uVar9;
                if ((7 < (*pbVar11 - 0x30 & 0xff)) ||
                   (param_1 + (ulong)((bVar2 && param_4 != (undefined4 *)0x0) + 2) + 1 == pbVar11))
                break;
                uVar9 = (*pbVar11 - 0x30) + uVar9 * 8;
                pbVar11 = pbVar11 + 1;
              }
              goto LAB_00471b20;
            }
            if (bVar3 != 0x22) goto LAB_00471abc;
          }
          goto LAB_00471d5c;
        }
        if (uVar9 == 0x55) {
          lVar10 = 8;
LAB_00471b34:
          ppuVar6 = __ctype_b_loc();
          uVar7 = 0;
          for (; (bVar1 = *pbVar8, ((*ppuVar6)[bVar1] >> 0xc & 1) != 0 &&
                 (param_1 + lVar10 + 1 != pbVar8)); pbVar8 = pbVar8 + 1) {
            uVar9 = (uint)bVar1;
            if ((byte)(bVar1 + 0x9f) < 6) {
              iVar5 = uVar9 - 0x57;
            }
            else {
              iVar5 = uVar9 - 0x30;
              if ((byte)(bVar1 + 0xbf) < 6) {
                iVar5 = uVar9 - 0x37;
              }
            }
            uVar7 = uVar7 * 0x10 + (long)iVar5;
          }
          if (pbVar8 == pbVar11) {
            builtin_error("missing unicode digit for \\%c",bVar3);
            goto LAB_00471abc;
          }
          if (uVar7 < 0x80) {
            *param_2 = (byte)uVar7;
          }
          else {
            iVar5 = u32cconv(uVar7,param_2);
            param_2[iVar5] = 0;
            *param_3 = iVar5;
          }
          goto LAB_00471bac;
        }
        if (uVar9 < 0x56) {
          if (bVar3 != 0x45) goto LAB_00471abc;
          goto LAB_00471b8c;
        }
        if (uVar9 != 0x5c) {
          if (uVar9 != 0x61) goto LAB_00471abc;
          bVar3 = 7;
          goto LAB_00471ba8;
        }
      }
LAB_00471b20:
      *param_2 = bVar3;
      pbVar8 = pbVar11;
      goto LAB_00471bac;
    }
    if (uVar9 == 0x72) {
      bVar3 = 0xd;
    }
    else if (uVar9 < 0x73) {
      if (uVar9 == 0x65) {
LAB_00471b8c:
        bVar3 = 0x1b;
      }
      else {
        if (uVar9 < 0x66) {
          if ((uVar9 != 99) || (param_4 == (undefined4 *)0x0)) goto LAB_00471abc;
          *param_4 = 1;
          goto LAB_00471bac;
        }
        if (uVar9 == 0x66) {
          bVar3 = 0xc;
        }
        else {
          if (uVar9 != 0x6e) goto LAB_00471abc;
          bVar3 = 10;
        }
      }
    }
    else {
      if (uVar9 == 0x75) {
        lVar10 = 4;
        goto LAB_00471b34;
      }
      if (uVar9 < 0x76) {
        if (uVar9 != 0x74) goto LAB_00471abc;
        bVar3 = 9;
      }
      else {
        if (uVar9 != 0x76) {
          if (uVar9 == 0x78) {
            ppuVar6 = __ctype_b_loc();
            bVar3 = 0;
            for (; (bVar1 = *pbVar8, ((*ppuVar6)[bVar1] >> 0xc & 1) != 0 && (param_1 + 3 != pbVar8))
                ; pbVar8 = pbVar8 + 1) {
              if ((byte)(bVar1 + 0x9f) < 6) {
                cVar4 = bVar1 + 0xa9;
              }
              else {
                cVar4 = bVar1 - 0x30;
                if ((byte)(bVar1 + 0xbf) < 6) {
                  cVar4 = bVar1 - 0x37;
                }
              }
              bVar3 = bVar3 * '\x10' + cVar4;
            }
            if (pbVar8 != pbVar11) {
              *param_2 = bVar3;
              goto LAB_00471bac;
            }
            builtin_error("missing hex digit for \\x");
          }
          goto LAB_00471abc;
        }
        bVar3 = 0xb;
      }
    }
  }
LAB_00471ba8:
  *param_2 = bVar3;
LAB_00471bac:
  return (int)pbVar8 - (int)param_1;
}

