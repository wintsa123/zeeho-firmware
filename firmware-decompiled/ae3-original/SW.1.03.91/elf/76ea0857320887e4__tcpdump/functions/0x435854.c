// 功能：功能未能确认；通过 param_1 + 0x98 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00435854
// address: 0x435854
// body: available
// range: 0x435854-0x435bb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aa75f0c53aa6aa6f263d9dda78349b951e331a2b93770cf4db7511d870241dc8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00435854(long param_1,long param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  char *pcVar7;
  long lVar8;
  long lVar9;
  code *UNRECOVERED_JUMPTABLE;
  int iVar10;
  int iVar11;
  
  iVar5 = 0;
  do {
    lVar9 = (long)iVar5;
    bVar3 = *(byte *)(param_2 + lVar9);
    if (bVar3 != 0) {
      if (iVar5 + 1 < param_3) {
        iVar10 = *(byte *)(param_2 + lVar9 + 1) + 2;
        goto LAB_004358b4;
      }
LAB_00435988:
      pcVar7 = "[trunc] ";
      UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
      goto LAB_0043594c;
    }
    iVar10 = 1;
LAB_004358b4:
    iVar1 = iVar10 + iVar5;
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
    if (param_3 < iVar1) goto LAB_00435988;
    if (bVar3 == 5) {
      if (param_3 - iVar5 < 4) {
        pcVar7 = "(rtalert: trunc)";
        goto LAB_00435980;
      }
      if (*(char *)(param_2 + lVar9 + 1) != '\x02') {
        pcVar7 = "(rtalert: invalid len %d)";
        goto LAB_004359d4;
      }
      pcVar7 = "(rtalert: 0x%04x) ";
      uVar2 = (uint)CONCAT11(*(undefined1 *)(param_2 + lVar9 + 2),
                             *(undefined1 *)(param_2 + lVar9 + 2 + 1));
LAB_004359f8:
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7,uVar2);
    }
    else {
      if (5 < bVar3) {
        if (bVar3 == 0xc2) {
          if (param_3 - iVar5 < 6) {
            pcVar7 = "(jumbo: trunc)";
LAB_00435980:
            (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7);
            goto LAB_00435988;
          }
          if (*(char *)(param_2 + lVar9 + 1) == '\x04') {
            uVar2 = *(uint *)(param_2 + lVar9 + 2);
            pcVar7 = "(jumbo: %u) ";
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            uVar2 = uVar2 >> 0x10 | uVar2 << 0x10;
            goto LAB_004359f8;
          }
          pcVar7 = "(jumbo: invalid len %d)";
        }
        else {
          if (bVar3 != 0xc9) goto LAB_004358dc;
          if (param_3 - iVar5 < 0x12) {
            pcVar7 = "(homeaddr: trunc)";
            goto LAB_00435980;
          }
          if (0xf < *(byte *)(param_2 + lVar9 + 1)) {
            uVar6 = FUN_00411038(param_1,param_2 + lVar9 + 2);
            (*UNRECOVERED_JUMPTABLE)(param_1,"(homeaddr: %s",uVar6);
            if (0x10 < *(byte *)(param_2 + lVar9 + 1)) {
              lVar9 = param_2 + lVar9 + 0x12;
              iVar10 = iVar10 + -0x12;
              iVar5 = 0;
              while (iVar5 < iVar10) {
                lVar8 = (long)iVar5;
                cVar4 = *(char *)(lVar9 + lVar8);
                if (cVar4 != '\0') {
                  if (iVar5 + 1 < iVar10) {
                    iVar11 = *(byte *)(lVar9 + lVar8 + 1) + 2;
                    goto LAB_00435af0;
                  }
LAB_00435b60:
                  (**(code **)(param_1 + 0x98))(param_1,"[trunc] ");
                  break;
                }
                iVar11 = 1;
LAB_00435af0:
                UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
                if (iVar10 < iVar5 + iVar11) goto LAB_00435b60;
                if (cVar4 != '\0') {
                  if (cVar4 == '\x01') {
                    if (1 < iVar10 - iVar5) {
                      pcVar7 = ", padn";
                      goto LAB_00435b38;
                    }
                    (*UNRECOVERED_JUMPTABLE)(param_1,", padn: trunc");
                  }
                  else {
                    if (1 < iVar10 - iVar5) {
                      (*UNRECOVERED_JUMPTABLE)
                                (param_1,", sopt_type 0x%02x: len=%d",cVar4,
                                 *(undefined1 *)(lVar9 + lVar8 + 1));
                      goto LAB_00435b40;
                    }
                    (*UNRECOVERED_JUMPTABLE)(param_1,", sopt_type %d: trunc)");
                  }
                  goto LAB_00435b60;
                }
                pcVar7 = ", pad1";
LAB_00435b38:
                (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7);
LAB_00435b40:
                iVar5 = iVar5 + iVar11;
              }
            }
            (**(code **)(param_1 + 0x98))(param_1,")");
            goto LAB_00435934;
          }
          pcVar7 = "(homeaddr: invalid len %d)";
        }
LAB_004359d4:
        (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7);
        goto LAB_00435988;
      }
      if (bVar3 == 0) {
        pcVar7 = "(pad1)";
      }
      else {
        if (bVar3 != 1) {
LAB_004358dc:
          if (1 < param_3 - iVar5) {
            (*UNRECOVERED_JUMPTABLE)
                      (param_1,"(opt_type 0x%02x: len=%d)",bVar3,
                       *(undefined1 *)(param_2 + lVar9 + 1));
            goto LAB_00435934;
          }
          pcVar7 = "(type %d: trunc)";
          goto LAB_004359d4;
        }
        if (param_3 - iVar5 < 2) {
          pcVar7 = "(padn: trunc)";
          goto LAB_00435980;
        }
        pcVar7 = "(padn)";
      }
      (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7);
    }
LAB_00435934:
    iVar5 = iVar1;
  } while (iVar1 < param_3);
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x98);
  pcVar7 = " ";
LAB_0043594c:
                    /* WARNING: Could not recover jumptable at 0x00435968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,pcVar7);
  return;
}

