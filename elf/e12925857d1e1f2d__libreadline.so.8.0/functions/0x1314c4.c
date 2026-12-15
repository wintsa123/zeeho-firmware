// 功能：功能未能确认；可见对 __ctype_get_mb_cur_max、mbrtowc 的调用。
// rea decompile_all
// name: _rl_insert_char
// address: 0x1314c4
// body: available
// range: 0x1314c4-0x1317d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 _rl_insert_char(int param_1,uint param_2)

{
  char *__dest;
  char cVar1;
  undefined8 uVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  void *pvVar6;
  long lVar7;
  size_t __n;
  int iVar8;
  size_t __n_00;
  char local_20 [8];
  char local_18 [24];
  
  if (param_1 < 1) {
    return 0;
  }
  cVar1 = (char)param_2;
  sVar4 = __ctype_get_mb_cur_max();
  iVar3 = DAT_001541c8;
  uVar2 = DAT_001541c0;
  if (((sVar4 == 1) || (rl_byte_oriented != 0)) ||
     ((_rl_utf8locale != 0 && ((param_2 >> 7 & 1) == 0)))) {
    iVar8 = 1;
    local_18[1] = 0;
    DAT_001541c8 = iVar3;
    local_18[0] = cVar1;
    goto LAB_0013151c;
  }
  if (DAT_001541bc < 1) {
    DAT_001541bc = param_1;
  }
  param_1 = DAT_001541bc;
  iVar8 = DAT_001541c8 + 1;
  __n_00 = (size_t)DAT_001541c8;
  __n = (size_t)iVar8;
  DAT_001541c8 = iVar8;
  (&DAT_001541cc)[__n_00] = cVar1;
  sVar4 = mbrtowc((wchar_t *)local_20,&DAT_001541cc,__n,(mbstate_t *)&DAT_001541c0);
  if (sVar4 == 0xfffffffffffffffe) {
    DAT_001541c0 = uVar2;
    return 1;
  }
  if (sVar4 == 0xffffffffffffffff) {
    local_18[0] = DAT_001541cc;
    local_18[1] = 0;
    DAT_001541c8 = iVar3;
    memmove(&DAT_001541cc,&DAT_001541cd,__n_00);
    DAT_001541c0 = 0;
  }
  else {
    if (sVar4 == 0) {
      local_18[0] = '\0';
      DAT_001541c0 = 0;
      iVar8 = 0;
      DAT_001541c8 = iVar3;
      goto LAB_0013151c;
    }
    if (sVar4 != 1) {
      pvVar6 = memcpy(local_18,&DAT_001541cc,__n);
      DAT_001541c8 = 0;
      *(undefined1 *)((long)pvVar6 + __n) = 0;
      goto LAB_0013151c;
    }
    local_18[0] = DAT_001541cc;
    local_18[1] = 0;
    DAT_001541c8 = 0;
  }
  iVar8 = 1;
LAB_0013151c:
  if (param_1 - 2U < 0x3ff) {
    iVar3 = 0;
    lVar5 = xmalloc((long)(param_1 * iVar8 + 1));
    while( true ) {
      lVar7 = (long)iVar3;
      __dest = (char *)(lVar5 + lVar7);
      if (param_1 * iVar8 <= iVar3) break;
      if (iVar8 == 1) {
        iVar3 = iVar3 + 1;
        *(char *)(lVar5 + lVar7) = local_18[0];
      }
      else {
        iVar3 = iVar3 + iVar8;
        strncpy(__dest,local_18,(long)iVar8);
      }
    }
    *__dest = '\0';
    DAT_001541bc = 0;
    rl_insert_text(lVar5);
    xfree(lVar5);
  }
  else {
    if (param_1 < 0x401) {
      sVar4 = __ctype_get_mb_cur_max();
      if ((sVar4 == 1) || (rl_byte_oriented != 0)) {
        if ((((uint)rl_readline_state >> 0xb & 1) == 0) &&
           (iVar3 = _rl_pushed_input_available(), iVar3 != 0)) {
          _rl_insert_typein(param_2);
          return 0;
        }
        local_20[1] = 0;
        local_20[0] = cVar1;
        rl_insert_text();
        return 0;
      }
      rl_insert_text(local_18);
    }
    else {
      iVar3 = 0;
      lVar5 = xmalloc((long)(iVar8 * 0x400 + 1));
      while (iVar3 < iVar8 * 0x400) {
        lVar7 = (long)iVar3;
        if (iVar8 == 1) {
          iVar3 = iVar3 + 1;
          *(char *)(lVar5 + lVar7) = local_18[0];
        }
        else {
          iVar3 = iVar3 + iVar8;
          strncpy((char *)(lVar5 + lVar7),local_18,(long)iVar8);
        }
      }
      do {
        iVar3 = param_1;
        if (0x400 < param_1) {
          iVar3 = 0x400;
        }
        *(undefined1 *)(lVar5 + iVar8 * iVar3) = 0;
        rl_insert_text(lVar5);
        param_1 = param_1 - iVar3;
      } while (param_1 != 0);
      xfree(lVar5);
    }
    DAT_001541bc = 0;
  }
  return 0;
}

