// 功能：功能未能确认；可见对 sqlite3_malloc、sqlite3_column_text 的调用。
// rea decompile_all
// name: FUN_0018fed8
// address: 0x18fed8
// body: available
// range: 0x18fed8-0x19022b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0018fed8(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  char *pcVar9;
  code *pcVar10;
  long lVar11;
  uint uVar12;
  long lVar13;
  long *plVar14;
  int iVar15;
  undefined4 local_98;
  int local_94;
  int local_90;
  int local_8c;
  long *local_88;
  undefined8 local_80;
  undefined1 auStack_78 [8];
  char *local_70;
  undefined8 local_68;
  long *local_60;
  ulong local_58;
  long local_50;
  long *local_48;
  long *local_40;
  undefined8 local_38;
  
  iVar3 = FUN_0015609c(param_1,"offsets",*param_3,&local_88);
  if ((iVar3 == 0) && (iVar3 = FUN_0018fba8(param_1,local_88), iVar3 == 0)) {
    lVar11 = *local_88;
    lVar13 = **(long **)(lVar11 + 0x48);
    local_70 = (char *)0x0;
    local_68 = 0;
    if (local_88[3] == 0) {
      pcVar10 = (code *)0x0;
      iVar3 = 0;
      pcVar9 = "";
    }
    else {
      local_60 = (long *)0x0;
      local_58 = 0;
      local_50 = 0;
      local_48 = (long *)0x0;
      local_38 = 0;
      local_40 = local_88;
      iVar4 = FUN_00117858(local_88[3],&LAB_00117880,&local_40);
      iVar3 = local_38._4_4_;
      if (iVar4 == 0) {
        local_48 = (long *)sqlite3_malloc(local_38._4_4_ << 4);
        if (local_48 == (long *)0x0) {
          iVar4 = 7;
        }
        else {
          local_50 = local_88[6];
          local_60 = local_88;
          uVar12 = 0;
          while ((int)uVar12 < *(int *)(lVar11 + 0x30)) {
            local_98 = 0;
            local_94 = 0;
            uVar1 = uVar12 + 1;
            local_90 = 0;
            local_8c = 0;
            local_58 = (ulong)uVar12;
            FUN_00117858(local_88[3],FUN_001a1780,&local_60);
            lVar7 = sqlite3_column_text(local_88[2],uVar1);
            uVar5 = sqlite3_column_bytes(local_88[2],uVar1);
            if (lVar7 != 0) {
              iVar6 = FUN_00117240(*(undefined8 *)(lVar11 + 0x48),(int)local_88[4],lVar7,uVar5,
                                   &local_80);
              if (iVar6 == 0) {
                iVar6 = (**(code **)(lVar13 + 0x28))
                                  (local_80,auStack_78,&local_98,&local_94,&local_90,&local_8c);
LAB_0019009c:
                do {
                  if (iVar6 != 0) {
                    if (iVar6 == 0x65) goto LAB_001900e8;
                    goto LAB_001900ec;
                  }
                  plVar14 = (long *)0x0;
                  iVar15 = 0x7fffffff;
                  plVar8 = local_48;
                  for (iVar6 = 0; iVar6 < iVar3; iVar6 = iVar6 + 1) {
                    if ((*plVar8 != 0) &&
                       (iVar2 = (int)plVar8[1] - *(int *)((long)plVar8 + 0xc), iVar2 < iVar15)) {
                      plVar14 = plVar8;
                      iVar15 = iVar2;
                    }
                    plVar8 = plVar8 + 2;
                  }
                  if (plVar14 == (long *)0x0) goto LAB_001900e8;
                  if ((*(byte *)*plVar14 & 0xfe) == 0) {
                    *plVar14 = 0;
                  }
                  else {
                    FUN_00117778(plVar14,plVar14 + 1);
                  }
                  do {
                    if (iVar15 <= local_8c) {
                      sqlite3_snprintf(0x40,&local_40,"%d %d %d %d ",uVar12,
                                       (long)plVar14 - (long)local_48 >> 4,local_94,
                                       local_90 - local_94);
                      iVar6 = FUN_001346bc(&local_70,&local_40,0xffffffff);
                      goto LAB_0019009c;
                    }
                    iVar6 = (**(code **)(lVar13 + 0x28))
                                      (local_80,auStack_78,&local_98,&local_94,&local_90,&local_8c);
                  } while (iVar6 == 0);
                } while (iVar6 != 0x65);
                if (*(long *)(lVar11 + 0x50) == 0) {
                  iVar6 = 0x10b;
                }
                else {
LAB_001900e8:
                  iVar6 = 0;
                }
LAB_001900ec:
                (**(code **)(lVar13 + 0x20))(local_80);
                if (iVar6 == 0) goto LAB_0019002c;
              }
              else {
              }
LAB_00190104:
              iVar4 = iVar6;
              break;
            }
            iVar6 = sqlite3_column_type(local_88[2],uVar1);
            if (iVar6 != 5) {
              iVar6 = 7;
              goto LAB_00190104;
            }
LAB_0019002c:
            uVar12 = uVar1;
          }
        }
      }
      sqlite3_free(local_48);
      FUN_00165d20(lVar11 + 0x1d8);
      if (iVar4 != 0) {
        sqlite3_result_error_code(param_1,iVar4);
        sqlite3_free(local_70);
        return;
      }
      pcVar10 = sqlite3_free;
      iVar3 = (int)local_68 + -1;
      pcVar9 = local_70;
    }
    sqlite3_result_text(param_1,pcVar9,iVar3,pcVar10);
  }
  return;
}

