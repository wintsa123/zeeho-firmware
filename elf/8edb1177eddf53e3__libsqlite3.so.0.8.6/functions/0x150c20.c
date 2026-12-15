// 功能：功能未能确认；可见对 sqlite3_result_int、sqlite3_result_int64 的调用。
// rea decompile_all
// name: FUN_00150c20
// address: 0x150c20
// body: available
// range: 0x150c20-0x150f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00150c20(undefined1 *param_1,undefined8 param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  undefined4 uVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  char cVar11;
  uint uVar12;
  byte *pbVar13;
  code *pcVar14;
  uint uVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 local_8;
  
  switch(*param_1) {
  case 1:
    uVar18 = 1;
    goto LAB_00150c78;
  case 2:
    uVar18 = 0;
LAB_00150c78:
    sqlite3_result_int(param_2,uVar18);
    break;
  case 3:
    pbVar13 = *(byte **)(param_1 + 8);
    bVar3 = *pbVar13;
    if (bVar3 == 0x2d) {
      pbVar13 = pbVar13 + 1;
    }
    lVar19 = 0;
    while (uVar15 = *pbVar13 - 0x30, (uVar15 & 0xff) < 10) {
      pbVar13 = pbVar13 + 1;
      if (0xccccccccccccccb < lVar19) {
        if (((lVar19 != 0xccccccccccccccc) || ((byte)(*pbVar13 - 0x30) < 10)) || (uVar15 == 9))
        goto switchD_00150c58_caseD_4;
        if (uVar15 == 8) {
          if (bVar3 != 0x2d) goto switchD_00150c58_caseD_4;
          lVar19 = -0x8000000000000000;
          goto LAB_00150d28;
        }
      }
      lVar19 = (long)(int)uVar15 + lVar19 * 10;
    }
    if (bVar3 == 0x2d) {
      lVar19 = -lVar19;
    }
LAB_00150d28:
    sqlite3_result_int64(param_2,lVar19);
    break;
  case 4:
switchD_00150c58_caseD_4:
    uVar18 = *(undefined8 *)(param_1 + 8);
    uVar7 = FUN_0011a6a4(uVar18);
    FUN_0012e744(uVar18,&local_8,uVar7,1);
    sqlite3_result_double(local_8,param_2);
    break;
  case 5:
    iVar2 = *(int *)(param_1 + 4);
    lVar19 = *(long *)(param_1 + 8);
    if (((byte)param_1[1] >> 1 & 1) == 0) {
      uVar10 = (ulong)(iVar2 - 2);
      lVar8 = lVar19 + 1;
      pcVar14 = (code *)0xffffffffffffffff;
    }
    else {
      lVar8 = sqlite3_malloc(iVar2 + 1);
      if (lVar8 == 0) {
        sqlite3_result_error_nomem(param_2);
        return;
      }
      uVar10 = 0;
      uVar16 = 1;
      while( true ) {
        iVar9 = (int)uVar10;
        uVar15 = (uint)uVar16;
        if (iVar2 - 1U <= uVar15) break;
        if (*(char *)(lVar19 + uVar16) == '\\') {
          uVar16 = (ulong)(uVar15 + 1);
          cVar11 = *(char *)(lVar19 + uVar16);
          if (cVar11 == 'u') {
            uVar12 = 0;
            do {
              uVar1 = (int)uVar16 + 1;
              uVar16 = (ulong)uVar1;
              iVar4 = uVar12 * 0x10;
              bVar3 = *(byte *)(lVar19 + uVar16);
              if (bVar3 < 0x3a) {
                uVar12 = iVar4 + -0x30 + (uint)bVar3;
              }
              else {
                iVar5 = iVar4 + -0x57;
                if (bVar3 < 0x47) {
                  iVar5 = iVar4 + -0x37;
                }
                uVar12 = iVar5 + (uint)bVar3;
              }
            } while (uVar1 != uVar15 + 5);
            if (uVar12 == 0) break;
            uVar15 = iVar9 + 1;
            if (uVar12 < 0x80) {
              *(byte *)(lVar8 + uVar10) = (byte)uVar12;
            }
            else {
              uVar17 = (ulong)uVar15;
              bVar6 = (byte)(uVar12 >> 6);
              uVar15 = iVar9 + 2;
              bVar3 = (byte)uVar12 & 0x3f | 0x80;
              if (uVar12 < 0x800) {
                *(byte *)(lVar8 + uVar10) = bVar6 | 0xc0;
                *(byte *)(lVar8 + uVar17) = bVar3;
              }
              else {
                *(byte *)(lVar8 + uVar10) = (byte)(uVar12 >> 0xc) | 0xe0;
                *(byte *)(lVar8 + uVar17) = bVar6 & 0x3f | 0x80;
                *(byte *)(lVar8 + (ulong)uVar15) = bVar3;
                uVar15 = iVar9 + 3;
              }
            }
          }
          else {
            if (cVar11 == 'b') {
              cVar11 = '\b';
            }
            else if (cVar11 == 'f') {
              cVar11 = '\f';
            }
            else if (cVar11 == 'n') {
              cVar11 = '\n';
            }
            else if (cVar11 == 'r') {
              cVar11 = '\r';
            }
            else if (cVar11 == 't') {
              cVar11 = '\t';
            }
            uVar15 = iVar9 + 1;
            *(char *)(lVar8 + uVar10) = cVar11;
          }
        }
        else {
          uVar15 = iVar9 + 1;
          *(char *)(lVar8 + uVar10) = *(char *)(lVar19 + uVar16);
        }
        uVar16 = (ulong)((int)uVar16 + 1);
        uVar10 = (ulong)uVar15;
      }
      *(undefined1 *)(lVar8 + uVar10) = 0;
      pcVar14 = sqlite3_free;
    }
    sqlite3_result_text(param_2,lVar8,uVar10,pcVar14);
    break;
  case 6:
  case 7:
    FUN_00150b18(param_1,param_2,0);
    break;
  default:
    sqlite3_result_null(param_2);
  }
  return;
}

