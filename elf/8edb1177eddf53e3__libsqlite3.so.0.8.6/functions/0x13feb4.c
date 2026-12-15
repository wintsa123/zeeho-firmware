// 功能：功能未能确认；可见对 sqlite3_value_text、sqlite3_context_db_handle 的调用。
// rea decompile_all
// name: FUN_0013feb4
// address: 0x13feb4
// body: available
// range: 0x13feb4-0x1402ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0013feb4(undefined8 param_1,int param_2,undefined8 *param_3)

{
  char *pcVar1;
  code *pcVar2;
  byte bVar3;
  long lVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  ulong uVar12;
  char *pcVar13;
  long lVar14;
  double dVar15;
  long local_c8;
  undefined4 local_c0;
  int local_bc;
  int local_b8;
  int iStack_b4;
  int local_b0;
  double local_a8;
  ulong uStack_a0;
  long local_98;
  undefined4 uStack_8c;
  undefined4 local_88;
  double local_78;
  ulong local_70;
  undefined1 local_68 [104];
  
  if (param_2 == 0) {
    return;
  }
  lVar8 = sqlite3_value_text(*param_3);
  if (lVar8 != 0) {
    iVar7 = FUN_0013e074(param_1,param_2 + -1,param_3 + 1,&local_c8);
    if (iVar7 == 0) {
      lVar9 = sqlite3_context_db_handle(param_1);
      uVar12 = 1;
      for (lVar14 = 0; *(char *)(lVar8 + lVar14) != '\0'; lVar14 = lVar14 + 1) {
        if (*(char *)(lVar8 + lVar14) == '%') {
          lVar14 = lVar14 + 1;
          bVar3 = *(byte *)(lVar8 + lVar14);
          if (bVar3 == 0x59) {
LAB_00140004:
            uVar12 = uVar12 + 8;
          }
          else if (bVar3 < 0x5a) {
            if (bVar3 == 0x4a) {
LAB_0014000c:
              uVar12 = uVar12 + 0x32;
            }
            else {
              if (bVar3 < 0x4b) {
                if (bVar3 == 0x25) goto LAB_0013ff84;
                bVar5 = bVar3 == 0x48;
LAB_0013ff7c:
                if (!bVar5) {
                  return;
                }
              }
              else if ((bVar3 != 0x53) && (bVar3 != 0x57)) {
                bVar5 = bVar3 == 0x4d;
                goto LAB_0013ff7c;
              }
LAB_0013ff80:
              uVar12 = uVar12 + 1;
            }
          }
          else if (bVar3 == 0x6a) {
            uVar12 = uVar12 + 3;
          }
          else {
            if (bVar3 < 0x6b) {
              if (bVar3 == 100) goto LAB_0013ff80;
              if (bVar3 != 0x66) {
                return;
              }
              goto LAB_00140004;
            }
            if (bVar3 == 0x73) goto LAB_0014000c;
            if (bVar3 != 0x77) {
              bVar5 = bVar3 == 0x6d;
              goto LAB_0013ff7c;
            }
          }
        }
LAB_0013ff84:
        uVar12 = uVar12 + 1;
      }
      if (uVar12 < 100) {
        puVar10 = local_68;
      }
      else {
        if ((ulong)(long)*(int *)(lVar9 + 0x7c) < uVar12) {
          sqlite3_result_error_toobig(param_1);
          return;
        }
        puVar10 = (undefined1 *)FUN_00125068(lVar9,(long)(int)uVar12);
        if (puVar10 == (undefined1 *)0x0) {
          sqlite3_result_error_nomem(param_1);
          return;
        }
      }
      FUN_0012ae88(&local_c8);
      FUN_0012af30();
      lVar14 = 0;
      lVar9 = 0;
      while( true ) {
        cVar6 = *(char *)(lVar8 + lVar9);
        pcVar1 = puVar10 + lVar14;
        if (cVar6 == '\0') break;
        if (cVar6 == '%') {
          lVar9 = lVar9 + 1;
          pcVar13 = (char *)(lVar8 + lVar9);
          bVar3 = *(byte *)(lVar8 + lVar9);
          if (bVar3 == 0x59) {
            sqlite3_snprintf(5,pcVar1,&DAT_001b1879,local_c0);
LAB_001401c8:
            iVar7 = FUN_0011a6a4(pcVar1);
            lVar14 = lVar14 + iVar7;
          }
          else {
            if (bVar3 < 0x5a) {
              if (bVar3 == 0x4d) {
                iVar7 = local_b0;
              }
              else if (bVar3 < 0x4e) {
                if (bVar3 != 0x48) {
                  if (bVar3 == 0x4a) {
                    pcVar13 = "%.16g";
                    uVar11 = 0x14;
                    dVar15 = (double)local_c8 / 86400000.0;
LAB_001401c4:
                    sqlite3_snprintf(dVar15,uVar11,pcVar1,pcVar13);
                    goto LAB_001401c8;
                  }
LAB_001400e8:
                  cVar6 = '%';
                  goto LAB_001400ac;
                }
                iVar7 = iStack_b4;
              }
              else {
                if (bVar3 != 0x53) {
                  if (bVar3 == 0x57) goto LAB_00140104;
                  goto LAB_001400e8;
                }
                iVar7 = (int)local_a8;
              }
            }
            else if (bVar3 == 0x6a) {
LAB_00140104:
              local_98 = local_c8;
              local_78 = local_a8;
              uStack_8c = 1;
              local_88 = 1;
              local_70 = uStack_a0 & 0xffffffffffffff00;
              FUN_0012ad38(&local_98);
              iVar7 = (int)(((local_c8 - local_98) + 43200000) / 86400000);
              if (*pcVar13 != 'W') {
                lVar14 = lVar14 + 3;
                sqlite3_snprintf(4,pcVar1,&DAT_001b186e,iVar7 + 1);
                goto LAB_00140214;
              }
              lVar4 = (local_c8 + 43200000) / 86400000;
              iVar7 = ((iVar7 + 7) - ((int)lVar4 + (int)(lVar4 / 7) * -7)) / 7;
            }
            else if (bVar3 < 0x6b) {
              if (bVar3 != 100) {
                if (bVar3 == 0x66) {
                  pcVar13 = "%06.3f";
                  uVar11 = 7;
                  dVar15 = local_a8;
                  if (59.999 < local_a8) {
                    dVar15 = 59.999;
                  }
                  goto LAB_001401c4;
                }
                goto LAB_001400e8;
              }
              iVar7 = local_b8;
            }
            else {
              if (bVar3 == 0x73) {
                sqlite3_snprintf(0x1e,pcVar1,"%lld",local_c8 / 1000 + -0x3118a36940);
                goto LAB_001401c8;
              }
              if (bVar3 == 0x77) {
                lVar4 = (local_c8 + 0x7b98a00) / 86400000;
                cVar6 = (char)lVar4 + (char)(lVar4 / 7) * -7 + '0';
                goto LAB_001400ac;
              }
              if (bVar3 != 0x6d) goto LAB_001400e8;
              iVar7 = local_bc;
            }
            lVar14 = lVar14 + 2;
            sqlite3_snprintf(3,pcVar1,&DAT_001b18a6,iVar7);
          }
        }
        else {
LAB_001400ac:
          lVar14 = lVar14 + 1;
          *pcVar1 = cVar6;
        }
LAB_00140214:
        lVar9 = lVar9 + 1;
      }
      *pcVar1 = '\0';
      pcVar2 = FUN_00112d60;
      if (puVar10 == local_68) {
        pcVar2 = (code *)0xffffffffffffffff;
      }
      sqlite3_result_text(param_1,puVar10,0xffffffffffffffff,pcVar2);
    }
  }
  return;
}

