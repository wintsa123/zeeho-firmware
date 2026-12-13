// 功能：功能未能确认；可见对 sqlite3_mutex_enter、sqlite3_mprintf 的调用。
// rea decompile_all
// name: sqlite3_load_extension
// address: 0x153d18
// body: available
// range: 0x153d18-0x1540ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 279eeeb24e49c96ac9d92aadc21e4b49523052dc70245de81289f1bbd2a111b4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 sqlite3_load_extension(long *param_1,long param_2,char *param_3,long *param_4)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  long lVar9;
  code *pcVar10;
  char *pcVar11;
  void *__dest;
  long lVar12;
  long lVar13;
  int iVar14;
  byte *pbVar15;
  char *pcVar16;
  long local_8;
  
  sqlite3_mutex_enter(param_1[3]);
  local_8 = 0;
  lVar13 = *param_1;
  iVar6 = FUN_0011a6a4(param_2);
  if (param_4 != (long *)0x0) {
    *param_4 = 0;
  }
  if ((*(uint *)(param_1 + 6) >> 0x10 & 1) == 0) {
    if (param_4 != (long *)0x0) {
      lVar13 = sqlite3_mprintf("not authorized");
      *param_4 = lVar13;
    }
  }
  else {
    pcVar11 = "sqlite3_extension_init";
    if (param_3 != (char *)0x0) {
      pcVar11 = param_3;
    }
    lVar9 = (**(code **)(lVar13 + 0x48))(lVar13,param_2);
    bVar5 = false;
    while (!bVar5 && lVar9 == 0) {
      lVar12 = sqlite3_mprintf("%s.%s",param_2,&DAT_001b2b2b);
      if (lVar12 == 0) goto LAB_00153e40;
      lVar9 = (**(code **)(lVar13 + 0x48))(lVar13,lVar12);
      sqlite3_free(lVar12);
      bVar5 = true;
    }
    iVar2 = iVar6 + 300;
    if (lVar9 == 0) {
      if (param_4 != (long *)0x0) {
        local_8 = sqlite3_malloc64((long)iVar2);
        *param_4 = local_8;
        if (local_8 != 0) {
          sqlite3_snprintf(iVar2,local_8,"unable to open shared library [%s]",param_2);
          (**(code **)(lVar13 + 0x50))(lVar13,iVar6 + 299,local_8);
        }
      }
    }
    else {
      pcVar10 = (code *)(**(code **)(lVar13 + 0x58))(lVar13,lVar9,pcVar11);
      if (pcVar10 == (code *)0x0 && param_3 == (char *)0x0) {
        iVar6 = FUN_0011a6a4(param_2);
        pcVar11 = (char *)sqlite3_malloc64((long)(iVar6 + 0x1e));
        if (pcVar11 != (char *)0x0) {
          lVar12 = (long)(iVar6 + -1);
          builtin_strncpy(pcVar11,"sqlite3_",8);
          do {
            iVar6 = (int)lVar12;
            if (iVar6 < 0) break;
            lVar12 = lVar12 + -1;
          } while (*(char *)(param_2 + lVar12 + 1) != '/');
          iVar14 = iVar6 + 1;
          iVar8 = sqlite3_strnicmp(param_2 + iVar14,"lib",3);
          if (iVar8 == 0) {
            iVar14 = iVar6 + 4;
          }
          pbVar15 = (byte *)(param_2 + iVar14);
          iVar6 = 8;
          while( true ) {
            bVar4 = *pbVar15;
            lVar12 = (long)iVar6;
            if ((bVar4 == 0) || (bVar4 == 0x2e)) break;
            if (((byte)(&DAT_001aa320)[(int)(uint)bVar4] >> 1 & 1) != 0) {
              iVar6 = iVar6 + 1;
              pcVar11[lVar12] = (&DAT_001aa420)[bVar4];
            }
            pbVar15 = pbVar15 + 1;
          }
          builtin_strncpy(pcVar11 + iVar6,"_init",6);
          pcVar10 = (code *)(**(code **)(lVar13 + 0x58))(lVar13,lVar9,pcVar11);
          pcVar16 = pcVar11;
          goto LAB_00153fb0;
        }
        FUN_00112bcc(lVar13,lVar9);
LAB_00153e40:
        uVar7 = 7;
        goto LAB_00153e44;
      }
      pcVar16 = (char *)0x0;
LAB_00153fb0:
      if (pcVar10 == (code *)0x0) {
        if (param_4 != (long *)0x0) {
          iVar6 = FUN_0011a6a4(pcVar11);
          uVar1 = (long)iVar2 + (long)iVar6;
          local_8 = sqlite3_malloc64(uVar1);
          *param_4 = local_8;
          if (local_8 != 0) {
            sqlite3_snprintf(uVar1 & 0xffffffff,local_8,"no entry point [%s] in shared library [%s]"
                             ,pcVar11,param_2);
            (**(code **)(lVar13 + 0x50))(lVar13,(int)uVar1 + -1,local_8);
          }
        }
        FUN_00112bcc(lVar13,lVar9);
        sqlite3_free(pcVar16);
      }
      else {
        sqlite3_free(pcVar16);
        iVar6 = (*pcVar10)(param_1,&local_8,&PTR_sqlite3_aggregate_context_001ca600);
        if (iVar6 == 0) {
          uVar3 = *(int *)((long)param_1 + 0xcc) + 1;
          __dest = (void *)FUN_0012584c(param_1,-(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 |
                                                (ulong)uVar3 << 3);
          if (__dest != (void *)0x0) {
            uVar3 = *(uint *)((long)param_1 + 0xcc);
            if (0 < (int)uVar3) {
              memcpy(__dest,(void *)param_1[0x1a],
                     -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
            }
            FUN_001269e8(param_1,param_1[0x1a]);
            param_1[0x1a] = (long)__dest;
            iVar6 = *(int *)((long)param_1 + 0xcc);
            *(int *)((long)param_1 + 0xcc) = iVar6 + 1;
            *(long *)((long)__dest + (long)iVar6 * 8) = lVar9;
            uVar7 = 0;
            goto LAB_00153e44;
          }
          goto LAB_00153e40;
        }
        if (iVar6 == 0x100) {
          uVar7 = 0;
          goto LAB_00153e44;
        }
        if (param_4 != (long *)0x0) {
          lVar12 = sqlite3_mprintf("error during initialization: %s",local_8);
          *param_4 = lVar12;
        }
        sqlite3_free(local_8);
        FUN_00112bcc(lVar13,lVar9);
      }
    }
  }
  uVar7 = 1;
LAB_00153e44:
  uVar7 = FUN_00127654(param_1,uVar7);
  sqlite3_mutex_leave(param_1[3]);
  return uVar7;
}

