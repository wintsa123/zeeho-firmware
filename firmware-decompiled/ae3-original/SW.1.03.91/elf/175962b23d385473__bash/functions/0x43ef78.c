// 功能：功能未能确认；可见对 strlen、mbrlen 的调用。
// rea decompile_all
// name: skipsubscript
// address: 0x43ef78
// body: available
// range: 0x43ef78-0x43f26b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int skipsubscript(long param_1,int param_2,uint param_3)

{
  ulong uVar1;
  char cVar2;
  undefined4 uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  ulong uVar8;
  long lVar9;
  char *__s;
  int iVar10;
  bool bVar11;
  mbstate_t local_30;
  mbstate_t local_28;
  mbstate_t local_20;
  int local_c;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  sVar7 = strlen((char *)(param_1 + param_2));
  uVar3 = no_longjmp_on_fatal_error;
  uVar1 = (long)param_2 + sVar7;
  iVar10 = 1;
  bVar4 = false;
  bVar11 = false;
  no_longjmp_on_fatal_error = 1;
  iVar6 = param_2 + 1;
  do {
    while( true ) {
      lVar9 = (long)iVar6;
      __s = (char *)(param_1 + lVar9);
      cVar2 = *(char *)(param_1 + lVar9);
      if (cVar2 == '\0') {
        no_longjmp_on_fatal_error = uVar3;
        return iVar6;
      }
      if (bVar11) break;
      if (cVar2 == '\\') {
        bVar11 = true;
        iVar6 = iVar6 + 1;
      }
      else if (bVar4) {
        bVar4 = cVar2 != '`';
        if (locale_mb_cur_max < 2) {
LAB_0043f0a0:
          iVar6 = iVar6 + 1;
        }
        else {
          iVar5 = FUN_0043db6c();
          if (iVar5 == 0) {
            local_28 = local_8;
            uVar8 = mbrlen(__s,uVar1 - lVar9,&local_8);
          }
          else {
            uVar8 = 1;
          }
          if (0xfffffffffffffffd < uVar8) {
            local_8 = local_28;
            goto LAB_0043f0a0;
          }
          iVar5 = iVar6 + (int)uVar8;
          if (uVar8 == 0) {
            iVar5 = iVar6 + 1;
          }
          iVar6 = iVar5;
        }
      }
      else {
        if ((param_3 & 1) != 0) {
          if (cVar2 == ']') {
LAB_0043f218:
            iVar10 = iVar10 + -1;
            if (iVar10 == 0) {
              no_longjmp_on_fatal_error = uVar3;
              return iVar6;
            }
          }
          else {
LAB_0043f230:
            if (1 < locale_mb_cur_max) {
              iVar5 = FUN_0043db6c();
              if (iVar5 == 0) {
                local_30 = local_8;
                uVar8 = mbrlen(__s,uVar1 - lVar9,&local_8);
              }
              else {
                uVar8 = 1;
              }
              if (uVar8 < 0xfffffffffffffffe) goto LAB_0043f1fc;
              local_8 = local_30;
            }
          }
          goto LAB_0043f220;
        }
        bVar11 = false;
        if (cVar2 == '`') {
          iVar6 = iVar6 + 1;
          bVar4 = true;
        }
        else {
          if (cVar2 == '[') {
            iVar10 = iVar10 + 1;
LAB_0043f0e8:
            iVar6 = iVar6 + 1;
          }
          else {
            if (cVar2 == ']') goto LAB_0043f218;
            if (cVar2 != '\'' && cVar2 != '\"') {
              if ((cVar2 != '$') || (cVar2 = __s[1], cVar2 != '(' && cVar2 != '{'))
              goto LAB_0043f230;
              local_c = iVar6 + 2;
              if (*(char *)(param_1 + local_c) == '\0') {
                no_longjmp_on_fatal_error = uVar3;
                return local_c;
              }
              if (cVar2 == '(') {
                FUN_0043fa78(param_1,&local_c,&DAT_004824be,&DAT_004824bf,&DAT_004810f3,9);
              }
              else {
                FUN_0043f408(param_1,&local_c,0,1);
              }
              if (uVar1 <= (ulong)(long)local_c) {
                no_longjmp_on_fatal_error = uVar3;
                return (int)uVar1;
              }
              iVar6 = local_c;
              if (*(char *)(param_1 + local_c) == '\0') {
                no_longjmp_on_fatal_error = uVar3;
                return local_c;
              }
              goto LAB_0043f0e8;
            }
            if (cVar2 == '\'') {
              iVar6 = FUN_0043eb7c();
            }
            else {
              iVar6 = FUN_0043f864(param_1,uVar1,iVar6 + 1,0);
            }
          }
          bVar4 = false;
        }
      }
    }
    if (locale_mb_cur_max < 2) {
LAB_0043f220:
      iVar5 = iVar6 + 1;
    }
    else {
      iVar5 = FUN_0043db6c();
      if (iVar5 == 0) {
        local_20 = local_8;
        uVar8 = mbrlen(__s,uVar1 - lVar9,&local_8);
      }
      else {
        uVar8 = 1;
      }
      if (0xfffffffffffffffd < uVar8) {
        local_8 = local_20;
        goto LAB_0043f220;
      }
LAB_0043f1fc:
      iVar5 = iVar6 + (int)uVar8;
      if (uVar8 == 0) {
        iVar5 = iVar6 + 1;
      }
    }
    bVar11 = false;
    iVar6 = iVar5;
  } while( true );
}

