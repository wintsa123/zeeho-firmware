// 功能：功能未能确认；函数体调用了 FUN_004064ac、FUN_00406468。
// rea decompile_all
// name: FUN_00406af4
// address: 0x406af4
// body: available
// range: 0x406af4-0x406d73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 144a5d9f3a575725c3668f490d1c86f4b5e9a386a8175b4d90981313abecbc25
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00406af4(long param_1,ulong param_2,char *param_3)

{
  ulong uVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ulong uVar7;
  char *pcVar8;
  long lVar9;
  long extraout_x8;
  long extraout_x8_00;
  ulong extraout_x9;
  ulong extraout_x9_00;
  ulong uVar10;
  ulong extraout_x10;
  ulong extraout_x10_00;
  undefined8 uVar11;
  undefined8 extraout_x11;
  undefined8 extraout_x11_00;
  undefined8 uVar12;
  undefined8 extraout_x12;
  undefined8 extraout_x12_00;
  undefined8 uVar13;
  undefined8 extraout_x13;
  undefined8 extraout_x13_00;
  undefined8 uVar14;
  undefined8 extraout_x14;
  undefined8 extraout_x14_00;
  
  uVar7 = 0;
LAB_00406b14:
  do {
    while( true ) {
      cVar5 = *param_3;
      if ((cVar5 == '\0') || (uVar10 = uVar7 + 1, param_2 <= uVar10)) {
        if (uVar7 < param_2) {
          *(undefined1 *)(param_1 + uVar7) = 0;
        }
        return uVar7;
      }
      pcVar8 = param_3 + 1;
      if (cVar5 == '\\') break;
LAB_00406d60:
      *(char *)(param_1 + uVar7) = cVar5;
      param_3 = pcVar8;
      uVar7 = uVar10;
    }
    bVar2 = param_3[1];
    if (bVar2 == 0x65) {
      *(undefined1 *)(param_1 + uVar7) = 0x1b;
LAB_00406d00:
      param_3 = param_3 + 2;
      uVar7 = uVar10;
      goto LAB_00406b14;
    }
    if (bVar2 < 0x66) {
      if (bVar2 < 0x38) {
        if (0x2f < bVar2) {
          cVar5 = bVar2 - 0x30;
          if ((byte)(param_3[2] - 0x30U) < 8) {
            pcVar8 = param_3 + 3;
            cVar5 = param_3[2] + -0x30 + cVar5 * '\b';
          }
          else {
            pcVar8 = param_3 + 2;
          }
          cVar3 = *pcVar8;
          if ((byte)(cVar3 - 0x30U) < 8) {
            pcVar8 = pcVar8 + 1;
            cVar5 = cVar3 + -0x30 + cVar5 * '\b';
          }
          goto LAB_00406d60;
        }
        bVar4 = bVar2 == 0x22;
      }
      else {
        bVar4 = bVar2 == 0x5c;
      }
      if (!bVar4) goto LAB_00406cb4;
      *(byte *)(param_1 + uVar7) = bVar2;
      goto LAB_00406d00;
    }
    if (bVar2 == 0x72) {
      *(undefined1 *)(param_1 + uVar7) = 0xd;
      goto LAB_00406d00;
    }
    if (bVar2 < 0x73) {
      if (bVar2 != 0x6e) goto LAB_00406cb4;
      *(undefined1 *)(param_1 + uVar7) = 10;
      goto LAB_00406d00;
    }
    if (bVar2 == 0x74) {
      *(undefined1 *)(param_1 + uVar7) = 9;
      goto LAB_00406d00;
    }
    if (bVar2 == 0x78) {
LAB_00406bac:
      pcVar8 = param_3 + 2;
      iVar6 = FUN_004064ac(pcVar8);
      if (iVar6 < 0) {
        iVar6 = FUN_00406468(param_3[2]);
        lVar9 = extraout_x8_00;
        uVar10 = extraout_x10_00;
        uVar11 = extraout_x11_00;
        uVar12 = extraout_x12_00;
        uVar13 = extraout_x13_00;
        uVar14 = extraout_x14_00;
        if (iVar6 < 0) goto LAB_00406b70;
        *(char *)(extraout_x8_00 + uVar7) = (char)iVar6;
        param_3 = param_3 + 3;
        uVar7 = extraout_x9_00;
      }
      else {
        *(char *)(extraout_x8 + uVar7) = (char)iVar6;
        param_3 = param_3 + 4;
        lVar9 = extraout_x8;
        uVar7 = extraout_x9;
        uVar10 = extraout_x10;
        uVar11 = extraout_x11;
        uVar12 = extraout_x12;
        uVar13 = extraout_x13;
        uVar14 = extraout_x14;
      }
LAB_00406bdc:
      do {
        while( true ) {
          cVar5 = *param_3;
          if ((cVar5 == '\0') || (uVar1 = uVar7 + 1, uVar10 <= uVar1)) {
            if (uVar7 < uVar10) {
              *(undefined1 *)(lVar9 + uVar7) = 0;
            }
            return uVar7;
          }
          pcVar8 = param_3 + 1;
          if (cVar5 == '\\') break;
LAB_00406c60:
          *(char *)(lVar9 + uVar7) = cVar5;
          param_3 = pcVar8;
          uVar7 = uVar1;
        }
        bVar2 = param_3[1];
        if (bVar2 == 0x65) {
          *(char *)(lVar9 + uVar7) = (char)uVar11;
        }
        else if (bVar2 < 0x66) {
          if (bVar2 < 0x38) {
            if (0x2f < bVar2) {
              cVar5 = bVar2 - 0x30;
              if ((byte)(param_3[2] - 0x30U) < 8) {
                pcVar8 = param_3 + 3;
                cVar5 = param_3[2] + -0x30 + cVar5 * '\b';
              }
              else {
                pcVar8 = param_3 + 2;
              }
              cVar3 = *pcVar8;
              if ((byte)(cVar3 - 0x30U) < 8) {
                pcVar8 = pcVar8 + 1;
                cVar5 = cVar3 + -0x30 + cVar5 * '\b';
              }
              goto LAB_00406c60;
            }
            bVar4 = bVar2 == 0x22;
          }
          else {
            bVar4 = bVar2 == 0x5c;
          }
          if (!bVar4) goto LAB_00406b70;
          *(byte *)(lVar9 + uVar7) = bVar2;
        }
        else {
          if (bVar2 != 0x72) {
            if (bVar2 < 0x73) {
              if (bVar2 == 0x6e) {
                *(char *)(lVar9 + uVar7) = (char)uVar14;
                goto LAB_00406bd8;
              }
            }
            else {
              if (bVar2 == 0x74) {
                *(char *)(lVar9 + uVar7) = (char)uVar13;
                goto LAB_00406bd8;
              }
              if (bVar2 == 0x78) goto LAB_00406bac;
            }
LAB_00406b70:
            param_3 = pcVar8;
            goto LAB_00406bdc;
          }
          *(char *)(lVar9 + uVar7) = (char)uVar12;
        }
LAB_00406bd8:
        param_3 = param_3 + 2;
        uVar7 = uVar1;
      } while( true );
    }
LAB_00406cb4:
    param_3 = pcVar8;
  } while( true );
}

