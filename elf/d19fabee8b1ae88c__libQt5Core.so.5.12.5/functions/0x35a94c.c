// 功能：功能未能确认；根据 uVar7 分派处理分支。
// rea decompile_all
// name: FUN_0035a94c
// address: 0x35a94c
// body: available
// range: 0x35a94c-0x35ad7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ushort FUN_0035a94c(uint param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  ushort uVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  ushort *puVar9;
  long lVar10;
  
  uVar6 = *param_2;
  if (param_1 < 0x100) {
    if ((uVar6 >> 2 & 1) == 0) {
      if ((uVar6 & 2) == 0) {
        return uVar6 & 1;
      }
      uVar6 = (ushort)(*(byte *)((long)param_2 + (ulong)(param_1 >> 3) + 2) >> (ulong)(param_1 & 7))
      ;
LAB_0035a97c:
      return uVar6 & 1;
    }
    if ((uVar6 & 2) == 0) goto LAB_0035ad6c;
    if ((*(byte *)((long)param_2 + (ulong)(param_1 >> 3) + 2) >> (ulong)(param_1 & 7) & 1) != 0) {
      uVar6 = ~uVar6;
      goto LAB_0035a97c;
    }
  }
  else if ((uVar6 & 2) == 0) {
LAB_0035ad6c:
    param_2 = param_2 + 1;
    goto LAB_0035a9b4;
  }
  param_2 = param_2 + 0x11;
LAB_0035a9b4:
  uVar1 = param_1 & 0x7f;
  if (-1 < (int)-param_1) {
    uVar1 = -(-param_1 & 0x7f);
  }
LAB_0035aa58:
  do {
    while( true ) {
      uVar3 = *param_2;
      if (uVar3 == 0) {
        return uVar6 & 1;
      }
      uVar7 = (uint)param_2[1];
      if (uVar3 == 1) goto code_r0x0035aa6c;
      if (uVar3 == 2) break;
      lVar10 = (ulong)*(ushort *)
                       (&DAT_00448430 +
                       (long)(int)(uVar1 + (uint)(ushort)(&DAT_00459030)[(int)param_1 / 0x80] * 0x80
                                  ) * 2) * 0xc;
      switch(uVar7) {
      case 0:
        goto switchD_0035ab90_caseD_0;
      case 1:
        if ((&DAT_0045d431)[lVar10] == '\x05') {
LAB_0035ad5c:
          bVar5 = true;
        }
        else {
          bVar5 = (byte)((&DAT_0045d431)[lVar10] - 8) < 2;
        }
        break;
      case 2:
        bVar5 = *(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar10] * 4) ==
                (uint)param_2[2];
        break;
      case 3:
        bVar5 = param_2[2] == (ushort)(byte)(&DAT_0045d431)[lVar10];
        break;
      case 4:
        bVar5 = param_2[2] == (ushort)(byte)(&DAT_0045d430)[lVar10];
        break;
      case 5:
        bVar5 = (*(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar10] * 4) & 0xfffffffd)
                == 1;
        break;
      case 6:
      case 7:
        if (param_1 != 0x180e) {
          if (param_1 < 0x180f) {
            if (param_1 != 0x20) {
              if (param_1 < 0x21) {
                bVar4 = 3 < param_1 - 9;
                bVar5 = param_1 - 9 == 4;
                goto LAB_0035ac28;
              }
              if ((param_1 != 0xa0) && (param_1 != 0x1680)) {
                bVar5 = param_1 == 0x85;
                goto LAB_0035ac54;
              }
            }
          }
          else if (param_1 < 0x202a) {
            if (param_1 < 0x2028) {
              bVar4 = 9 < param_1 - 0x2000;
              bVar5 = param_1 - 0x2000 == 10;
LAB_0035ac28:
              if (bVar4 && !bVar5) goto LAB_0035ac58;
            }
          }
          else if ((param_1 != 0x205f) && (param_1 != 0x3000)) {
            bVar5 = param_1 == 0x202f;
LAB_0035ac54:
            if (!bVar5) {
LAB_0035ac58:
              bVar5 = *(int *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar10] * 4) == 6;
              break;
            }
          }
        }
        goto switchD_0035ab90_caseD_0;
      case 8:
        bVar5 = true;
        if ((*(uint *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar10] * 4) & 0xfffffffd) != 1)
        {
          bVar5 = param_1 == 0x5f;
        }
        break;
      default:
        return 0;
      case 10:
        if (0x9f < param_1) {
          bVar5 = 0x7fe < param_1 - 0xd800;
          bVar4 = param_1 - 0xd800 == 0x7ff;
LAB_0035acd8:
          bVar5 = bVar5 && !bVar4;
          break;
        }
        bVar5 = ((param_1 & 0xffffffdf) == 0x40 || param_1 == 0x24) == (uVar3 == 3);
        goto LAB_0035ac30;
      case 0xb:
        if (*(int *)(&DAT_00448258 + (long)(int)(uint)(byte)(&DAT_0045d431)[lVar10] * 4) != 6) {
          if (*(int *)(&DAT_00448258 + (long)(int)(uint)(byte)(&DAT_0045d431)[lVar10] * 4) != 0)
          goto LAB_0035ad5c;
          if ((byte)(&DAT_0045d431)[lVar10] == 1) {
            bVar5 = true;
            if (param_1 != 0x61c) {
              bVar5 = param_1 == 0x180e;
            }
LAB_0035ad04:
            if (!bVar5) {
              bVar5 = 2 < param_1 - 0x2066;
              bVar4 = param_1 - 0x2066 == 3;
              goto LAB_0035acd8;
            }
          }
        }
        goto LAB_0035ad64;
      case 0xc:
        bVar2 = (&DAT_0045d431)[lVar10];
        if (1 < (bVar2 - 0x1b & 0xff)) {
          if (*(int *)(&DAT_00448258 + (long)(int)(uint)bVar2 * 4) != 0) goto LAB_0035ad5c;
          if (bVar2 == 1) {
            bVar5 = param_1 == 0x61c;
            goto LAB_0035ad04;
          }
        }
LAB_0035ad64:
        bVar5 = false;
        break;
      case 0xd:
        if (*(int *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar10] * 4) == 4)
        goto LAB_0035ad5c;
        if (0x7f < param_1) goto LAB_0035ad64;
        bVar5 = *(int *)(&DAT_00448258 + (ulong)(byte)(&DAT_0045d431)[lVar10] * 4) == 5;
      }
      bVar5 = bVar5 == (uVar3 == 3);
LAB_0035ac30:
      if (bVar5) goto LAB_0035aaa4;
      param_2 = param_2 + 3;
    }
    puVar9 = param_2 + 2;
    uVar8 = (uint)*puVar9;
    if (param_3 == 0) {
      param_2 = param_2 + 3;
      uVar8 = (uint)*puVar9;
    }
    else {
      if ((uVar7 & 0xfc00) == 0xd800) {
        puVar9 = param_2 + 3;
        uVar7 = ((uVar7 & 0x3ff) << 10 | uVar8 & 0x3ff) + 0x10000;
        uVar8 = (uint)param_2[3];
      }
      else {
        puVar9 = param_2 + 2;
      }
      if ((uVar8 & 0xfc00) == 0xd800) {
        param_2 = puVar9 + 2;
        uVar8 = ((uVar8 & 0x3ff) << 10 | puVar9[1] & 0x3ff) + 0x10000;
      }
      else {
        param_2 = puVar9 + 1;
      }
    }
  } while (!(uVar7 <= param_1 && param_1 <= uVar8));
  goto LAB_0035aaa4;
code_r0x0035aa6c:
  puVar9 = param_2 + 2;
  if ((param_3 != 0) && ((uVar7 & 0xfc00) == 0xd800)) {
    uVar7 = ((uVar7 & 0x3ff) << 10 | param_2[2] & 0x3ff) + 0x10000;
    puVar9 = param_2 + 3;
  }
  param_2 = puVar9;
  if (uVar7 == param_1) {
LAB_0035aaa4:
    return ~uVar6 & 1;
  }
  goto LAB_0035aa58;
switchD_0035ab90_caseD_0:
  bVar5 = uVar3 == 3;
  goto LAB_0035ac30;
}

