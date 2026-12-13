// 功能：功能未能确认；可见对 sqlite3_context_db_handle、sqlite3_value_text 的调用。
// rea decompile_all
// name: FUN_00407804
// address: 0x407804
// body: available
// range: 0x407804-0x407b1b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 988ac9bf6ed1857e8314df9d6f4944661005215c3d5c257abf7e3dfe881890ce
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00407804(undefined8 param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  char *pcVar6;
  size_t sVar7;
  long lVar8;
  undefined *puVar9;
  ulong uVar10;
  char *local_670;
  undefined8 local_668;
  char local_660 [16];
  undefined1 auStack_650 [1616];
  
  uVar5 = sqlite3_context_db_handle();
  local_670 = (char *)sqlite3_value_text(*param_3);
  local_668 = 0;
  if (param_2 == 1) {
    uVar1 = 0x100;
  }
  else {
    uVar1 = sqlite3_value_int(param_3[1]);
    if (((uVar1 & 0xffffff7f) != 0x100 && uVar1 != 0xe0) && (uVar1 != 0x200)) {
      sqlite3_result_error(param_1,"SHA3 size should be one of: 224 256 384 512",0xffffffff);
      return;
    }
  }
  if (local_670 != (char *)0x0) {
    FUN_00407660(auStack_650,uVar1);
    while (*local_670 != '\0') {
      iVar2 = sqlite3_prepare_v2(uVar5,local_670,0xffffffff,&local_668,&local_670);
      pcVar6 = local_670;
      if (iVar2 != 0) {
        uVar5 = sqlite3_errmsg(uVar5);
        uVar5 = sqlite3_mprintf("error SQL statement [%s]: %s",pcVar6,uVar5);
LAB_00407930:
        sqlite3_finalize(local_668);
        sqlite3_result_error(param_1,uVar5,0xffffffff);
        sqlite3_free(uVar5);
        return;
      }
      iVar2 = sqlite3_stmt_readonly(local_668);
      if (iVar2 == 0) {
        uVar5 = sqlite3_sql(local_668);
        uVar5 = sqlite3_mprintf("non-query: [%s]",uVar5);
        goto LAB_00407930;
      }
      iVar2 = sqlite3_column_count(local_668);
      pcVar6 = (char *)sqlite3_sql(local_668);
      sVar7 = strlen(pcVar6);
      FUN_00407760(auStack_650,&DAT_0041ba6a,sVar7 & 0xffffffff);
      FUN_00406074(auStack_650,pcVar6,sVar7 & 0xffffffff);
      while (iVar3 = sqlite3_step(local_668), iVar3 == 100) {
        FUN_00406074(auStack_650,"R",1);
        for (iVar3 = 0; iVar3 < iVar2; iVar3 = iVar3 + 1) {
          uVar4 = sqlite3_column_type(local_668,iVar3);
          switch(uVar4) {
          case 1:
            uVar10 = sqlite3_column_int64(local_668,iVar3);
            lVar8 = 8;
            do {
              local_660[lVar8] = (char)uVar10;
              uVar10 = uVar10 >> 8;
              lVar8 = lVar8 + -1;
            } while (lVar8 != 0);
            local_660[0] = 'I';
            break;
          case 2:
            uVar10 = sqlite3_column_double(local_668,iVar3);
            lVar8 = 8;
            do {
              local_660[lVar8] = (char)uVar10;
              uVar10 = uVar10 >> 8;
              lVar8 = lVar8 + -1;
            } while (lVar8 != 0);
            local_660[0] = 'F';
            break;
          case 3:
            uVar4 = sqlite3_column_bytes(local_668,iVar3);
            pcVar6 = (char *)sqlite3_column_text(local_668,iVar3);
            puVar9 = &DAT_0041ba6f;
            goto LAB_00407adc;
          case 4:
            uVar4 = sqlite3_column_bytes(local_668,iVar3);
            pcVar6 = (char *)sqlite3_column_blob(local_668,iVar3);
            puVar9 = &DAT_0041ba74;
LAB_00407adc:
            FUN_00407760(auStack_650,puVar9,uVar4);
            goto LAB_00407a40;
          case 5:
            uVar4 = 1;
            pcVar6 = "N";
            goto LAB_00407a40;
          default:
            goto switchD_00407a30_default;
          }
          uVar4 = 9;
          pcVar6 = local_660;
LAB_00407a40:
          FUN_00406074(auStack_650,pcVar6,uVar4);
switchD_00407a30_default:
        }
      }
      sqlite3_finalize(local_668);
    }
    uVar5 = FUN_00406a94(auStack_650);
    sqlite3_result_blob(param_1,uVar5,(int)uVar1 / 8,0xffffffffffffffff);
  }
  return;
}

