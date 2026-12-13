// 功能：功能未能确认；可见对 sqlite3_str_append、sqlite3_str_appendf 的调用。
// rea decompile_all
// name: FUN_0014dea0
// address: 0x14dea0
// body: available
// range: 0x14dea0-0x14e1c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0014dea0(long *param_1,char *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  long extraout_x14;
  char *pcVar11;
  undefined8 *puVar12;
  long lVar13;
  int iVar14;
  int local_c8;
  int local_c4;
  undefined8 local_c0;
  undefined1 *puStack_b8;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined2 local_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  long local_78;
  undefined8 uStack_70;
  undefined1 auStack_68 [104];
  
  lVar13 = *param_1;
  puStack_b8 = auStack_68;
  local_ac = *(undefined4 *)(lVar13 + 0x7c);
  local_c8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 100;
  local_a4 = 0;
  if (*(int *)(lVar13 + 0xc4) < 2) {
    if ((short)param_1[4] == 0) {
      uVar4 = FUN_0011a6a4(param_2);
      sqlite3_str_append(&local_c0,param_2,uVar4);
    }
    else {
      iVar14 = 1;
      while (*param_2 != '\0') {
        iVar6 = 0;
        pcVar8 = param_2;
        while (*pcVar8 != '\0') {
          iVar5 = FUN_0011f308(pcVar8,&local_c4);
          if (local_c4 == 0x90) goto LAB_0014dfd4;
          iVar6 = iVar6 + iVar5;
          pcVar8 = (char *)(extraout_x14 + iVar5);
        }
        iVar5 = 0;
LAB_0014dfd4:
        pcVar8 = param_2 + iVar6;
        sqlite3_str_append(&local_c0,param_2,iVar6);
        if (iVar5 == 0) break;
        if (param_2[iVar6] == '?') {
          if (iVar5 < 2) {
            local_c8 = iVar14;
          }
          else {
            FUN_001134dc(pcVar8 + 1,&local_c8);
          }
        }
        else {
          local_c8 = FUN_0011b588(param_1[0x15],pcVar8,iVar5);
        }
        param_2 = pcVar8 + iVar5;
        iVar14 = local_c8 + 1;
        lVar7 = (long)local_c8 * 0x38 + -0x38;
        lVar9 = param_1[0x14];
        puVar1 = (undefined8 *)(lVar9 + lVar7);
        uVar3 = *(ushort *)(puVar1 + 1);
        if ((uVar3 & 1) == 0) {
          if ((uVar3 >> 2 & 1) == 0) {
            if ((uVar3 >> 3 & 1) == 0) {
              if ((uVar3 >> 1 & 1) == 0) {
                if ((uVar3 >> 0xe & 1) == 0) {
                  sqlite3_str_append(&local_c0,"x\'",2);
                  iVar6 = *(int *)((long)puVar1 + 0xc);
                  for (lVar7 = 0; (int)lVar7 < iVar6; lVar7 = lVar7 + 1) {
                    sqlite3_str_appendf(&local_c0,&DAT_001b23dc,*(undefined1 *)(puVar1[2] + lVar7));
                  }
                  pcVar8 = "\'";
                  uVar10 = 1;
                  goto LAB_0014e048;
                }
                sqlite3_str_appendf(&local_c0,"zeroblob(%d)",*(undefined4 *)(lVar9 + lVar7));
              }
              else {
                cVar2 = *(char *)(lVar13 + 0x5e);
                puVar12 = puVar1;
                if (cVar2 != '\x01') {
                  local_80 = 0;
                  local_a0 = 0;
                  uStack_98 = 0;
                  puVar12 = &local_a0;
                  local_90 = 0;
                  uStack_88 = 0;
                  uStack_70 = 0;
                  local_78 = lVar13;
                  FUN_00137d98(puVar12,puVar1[2],*(undefined4 *)((long)puVar1 + 0xc),cVar2,0);
                  iVar6 = FUN_00139838(puVar12,1);
                  if (iVar6 == 7) {
                    local_b0 = 0;
                    local_a4 = CONCAT11(local_a4._1_1_,7);
                  }
                }
                sqlite3_str_appendf(&local_c0,"\'%.*q\'",*(undefined4 *)((long)puVar12 + 0xc),
                                    puVar12[2]);
                if (cVar2 != '\x01') {
                  FUN_00127ac4(&local_a0);
                }
              }
            }
            else {
              sqlite3_str_appendf(*(undefined8 *)(lVar9 + lVar7),&local_c0,"%!.15g");
            }
          }
          else {
            sqlite3_str_appendf(&local_c0,"%lld",*(undefined8 *)(lVar9 + lVar7));
          }
        }
        else {
          pcVar8 = "NULL";
          uVar10 = 4;
LAB_0014e048:
          sqlite3_str_append(&local_c0,pcVar8,uVar10);
        }
      }
    }
  }
  else {
    while (*param_2 != '\0') {
      pcVar8 = param_2;
      do {
        pcVar11 = pcVar8 + 1;
        if (*pcVar8 == '\n') break;
        pcVar8 = pcVar11;
      } while (*pcVar11 != '\0');
      sqlite3_str_append(&local_c0,&DAT_001b23c4,3);
      sqlite3_str_append(&local_c0,param_2,(int)pcVar11 - (int)param_2);
      param_2 = pcVar11;
    }
  }
  if ((char)local_a4 != '\0') {
    sqlite3_str_reset(&local_c0);
  }
  FUN_00125dd4(&local_c0);
  return;
}

