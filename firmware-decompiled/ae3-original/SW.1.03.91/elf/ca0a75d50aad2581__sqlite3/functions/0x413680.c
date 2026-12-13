// 功能：功能未能确认；可见对 sqlite3_prepare_v2、__ctype_b_loc 的调用。
// rea decompile_all
// name: FUN_00413680
// address: 0x413680
// body: available
// range: 0x413680-0x413b43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x4136ec to 0x404800 <EXTERNAL>::__assert_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00413680(undefined8 *param_1,byte *param_2,long *param_3)

{
  bool bVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  long lVar7;
  ushort **ppuVar8;
  byte *pbVar9;
  undefined8 uVar10;
  char *pcVar11;
  undefined8 uVar12;
  int local_1c;
  long local_18;
  byte *local_10;
  undefined8 local_8;
  
  local_18 = 0;
  uVar12 = *param_1;
  if (param_3 != (long *)0x0) {
    *param_3 = 0;
  }
  if (param_1[0x298] == 0) {
    iVar3 = 0;
    while ((*param_2 != 0 && (iVar3 == 0))) {
      iVar3 = sqlite3_prepare_v2(uVar12,param_2,0xffffffff,&local_18,&local_10);
      if (iVar3 == 0) {
        ppuVar8 = __ctype_b_loc();
        if (local_18 == 0) {
          param_2 = local_10;
          while (((*ppuVar8)[*param_2] >> 0xd & 1) != 0) {
            param_2 = param_2 + 1;
          }
        }
        else {
          pbVar9 = (byte *)sqlite3_sql(local_18);
          DAT_00433d58 = &DAT_0041c011;
          if (pbVar9 != (byte *)0x0) {
            DAT_00433d58 = pbVar9;
          }
          bVar1 = false;
          pbVar9 = DAT_00433d58;
          while (((*ppuVar8)[*pbVar9] >> 0xd & 1) != 0) {
            bVar1 = true;
            pbVar9 = pbVar9 + 1;
          }
          if (bVar1) {
            DAT_00433d58 = pbVar9;
          }
          param_1[0x285] = local_18;
          *(undefined4 *)(param_1 + 3) = 0;
          if ((*(uint *)(param_1 + 10) >> 6 & 1) != 0) {
            fprintf((FILE *)param_1[4],"%s\n",(char *)pbVar9);
          }
          iVar4 = 0;
          if ((*(char *)((long)param_1 + 9) != '\0') &&
             (iVar3 = sqlite3_strlike("EXPLAIN%",DAT_00433d58,0), iVar3 != 0)) {
            local_1c = 0;
            sqlite3_db_config(uVar12,0x3f0,0xffffffff,&local_1c);
            if (1 < *(byte *)((long)param_1 + 9)) {
              sqlite3_db_config(uVar12,0x3f0,1,0);
            }
            uVar10 = sqlite3_mprintf("EXPLAIN QUERY PLAN %s",DAT_00433d58);
            iVar4 = sqlite3_prepare_v2(uVar12,uVar10,0xffffffff,&local_8,0);
            if (iVar4 == 0) {
              while (iVar3 = sqlite3_step(local_8), iVar3 == 100) {
                pcVar11 = (char *)sqlite3_column_text(local_8,3);
                uVar5 = sqlite3_column_int(local_8,0);
                uVar6 = sqlite3_column_int(local_8,1);
                if (*pcVar11 == '-') {
                  FUN_00410390(param_1);
                }
                FUN_0040aa94(param_1,uVar5,uVar6,pcVar11);
              }
              FUN_00410390(param_1);
            }
            sqlite3_finalize(local_8);
            sqlite3_free(uVar10);
            if (2 < *(byte *)((long)param_1 + 9)) {
              uVar10 = sqlite3_mprintf("EXPLAIN %s",DAT_00433d58);
              iVar4 = sqlite3_prepare_v2(uVar12,uVar10,0xffffffff,&local_8,0);
              if (iVar4 == 0) {
                *(undefined4 *)((long)param_1 + 0x3c) = 9;
                FUN_0040ba14(param_1,local_8);
                uVar2 = local_8;
                iVar3 = sqlite3_step(local_8);
                if (iVar3 == 100) {
                  FUN_00411b00(param_1,uVar2);
                }
                sqlite3_free(param_1[0x287]);
                param_1[0x287] = 0;
                param_1[0x288] = 0;
              }
              sqlite3_finalize(local_8);
              sqlite3_free(uVar10);
            }
            if ((1 < *(byte *)((long)param_1 + 9)) && (local_1c == 0)) {
              sqlite3_db_config(uVar12,0x3f0,0,0);
              sqlite3_finalize(local_18);
              sqlite3_prepare_v2(uVar12,param_2,0xffffffff,&local_18,0);
              param_1[0x285] = local_18;
            }
          }
          *(undefined4 *)((long)param_1 + 0x3c) = *(undefined4 *)((long)param_1 + 0x34);
          if (*(char *)(param_1 + 1) != '\0') {
            iVar3 = sqlite3_column_count(local_18);
            if ((iVar3 == 8) && (iVar3 = sqlite3_strlike("EXPLAIN%",DAT_00433d58,0), iVar3 == 0)) {
              *(undefined4 *)((long)param_1 + 0x3c) = 9;
            }
            iVar3 = sqlite3_column_count(local_18);
            if ((iVar3 == 4) &&
               (iVar3 = sqlite3_strlike("EXPLAIN QUERY PLAN%",DAT_00433d58,0), iVar3 == 0)) {
              *(undefined4 *)((long)param_1 + 0x3c) = 0xc;
            }
          }
          if (*(int *)((long)param_1 + 0x3c) == 9) {
            FUN_0040ba14(param_1,local_18);
          }
          lVar7 = local_18;
          iVar3 = sqlite3_step(local_18);
          if (iVar3 == 100) {
            FUN_00411b00(param_1,lVar7);
          }
          sqlite3_free(param_1[0x287]);
          param_1[0x287] = 0;
          param_1[0x288] = 0;
          FUN_00410390(param_1);
          if (*(char *)((long)param_1 + 0xb) != '\0') {
            FUN_0040f328(uVar12,param_1);
          }
          iVar3 = sqlite3_finalize(local_18);
          if (iVar4 == 7) {
            iVar3 = 7;
LAB_00413b20:
            if (param_3 != (long *)0x0) {
              lVar7 = FUN_0040ab48(uVar12);
              *param_3 = lVar7;
            }
          }
          else {
            if (iVar3 != 0) goto LAB_00413b20;
            param_2 = local_10;
            while (((*ppuVar8)[*param_2] >> 0xd & 1) != 0) {
              param_2 = param_2 + 1;
            }
          }
          param_1[0x285] = 0;
        }
      }
      else if (param_3 != (long *)0x0) {
        lVar7 = FUN_0040ab48(uVar12);
        *param_3 = lVar7;
      }
    }
  }
  else {
    if ((param_3 != (long *)0x0) && (*param_3 != 0)) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("pzErr==0 || *pzErr==0","shell.c",0x2829,"expertHandleSQL");
    }
    iVar3 = FUN_00412168(param_1[0x298],param_2,param_3);
    iVar3 = FUN_004134a8(param_1,iVar3 != 0,param_3);
  }
  return iVar3;
}

