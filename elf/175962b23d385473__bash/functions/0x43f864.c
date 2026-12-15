// 功能：功能未能确认；可见对 mbrlen、extract_command_subst 的调用。
// rea decompile_all
// name: FUN_0043f864
// address: 0x43f864
// body: available
// range: 0x43f864-0x43fa77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2e746e883e7b40cf2de7586314cb0f49acf85ee579f2e80a015715dd0501eaca
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0043f864(long param_1,ulong param_2,int param_3,uint param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  mbstate_t mVar4;
  bool bVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  char *__s;
  mbstate_t unaff_x26;
  mbstate_t unaff_x27;
  mbstate_t local_18;
  int local_c;
  mbstate_t local_8;
  
  local_8.__count = 0;
  local_8.__value.__wch = 0;
  bVar2 = false;
  bVar3 = false;
LAB_0043f8a8:
  do {
    while( true ) {
      lVar8 = (long)param_3;
      __s = (char *)(param_1 + lVar8);
      cVar1 = *(char *)(param_1 + lVar8);
      if (cVar1 == '\0') {
        return param_3;
      }
      if (!bVar2) break;
      if (locale_mb_cur_max < 2) {
LAB_0043f8f8:
        iVar6 = param_3 + 1;
      }
      else {
        iVar6 = FUN_0043db6c();
        if (iVar6 == 0) {
          local_18 = local_8;
          uVar7 = mbrlen(__s,param_2 - lVar8,&local_8);
        }
        else {
          uVar7 = 1;
        }
        if (0xfffffffffffffffd < uVar7) {
          local_8 = local_18;
          goto LAB_0043f8f8;
        }
LAB_0043fa5c:
        iVar6 = param_3 + (int)uVar7;
        if (uVar7 == 0) {
          iVar6 = param_3 + 1;
        }
      }
      bVar2 = false;
      param_3 = iVar6;
    }
    if (cVar1 == '\\') {
      bVar2 = true;
      param_3 = param_3 + 1;
      goto LAB_0043f8a8;
    }
    bVar5 = cVar1 != '`';
    if (bVar3) {
      bVar3 = bVar5;
      if (1 < locale_mb_cur_max) {
        iVar6 = FUN_0043db6c();
        mVar4 = local_8;
        if (iVar6 == 0) {
          uVar7 = mbrlen(__s,param_2 - lVar8,&local_8);
          unaff_x26 = mVar4;
        }
        else {
          uVar7 = 1;
        }
        if (uVar7 < 0xfffffffffffffffe) {
          iVar6 = param_3 + (int)uVar7;
          if (uVar7 == 0) {
            iVar6 = param_3 + 1;
          }
          param_3 = iVar6;
          goto LAB_0043f8a8;
        }
        local_8 = unaff_x26;
      }
      param_3 = param_3 + 1;
      goto LAB_0043f8a8;
    }
    if (bVar5) {
      if (cVar1 == '$') {
        cVar1 = __s[1];
        if (cVar1 == '(' || cVar1 == '{') {
          local_c = param_3 + 2;
          if (cVar1 == '(') {
            extract_command_subst(param_1,&local_c,param_4 | 1);
          }
          else {
            FUN_0043f408(param_1,&local_c,1);
          }
          param_3 = local_c;
          if (param_2 <= (ulong)(long)local_c) {
            return (int)param_2;
          }
          goto LAB_0043f8f8;
        }
      }
      else if (cVar1 == '\"') {
        return param_3 + 1;
      }
      if (1 < locale_mb_cur_max) {
        iVar6 = FUN_0043db6c();
        mVar4 = local_8;
        if (iVar6 == 0) {
          uVar7 = mbrlen(__s,param_2 - lVar8,&local_8);
          unaff_x27 = mVar4;
        }
        else {
          uVar7 = 1;
        }
        if (uVar7 < 0xfffffffffffffffe) goto LAB_0043fa5c;
        local_8 = unaff_x27;
      }
      goto LAB_0043f8f8;
    }
    param_3 = param_3 + 1;
    bVar3 = true;
    bVar2 = false;
  } while( true );
}

