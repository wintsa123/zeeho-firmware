// 功能：功能未能确认；可见对 strlen、xmalloc 的调用。
// rea decompile_all
// name: _rl_print_color_indicator
// address: 0x1391b8
// body: available
// range: 0x1391b8-0x1394af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 _rl_print_color_indicator(char *param_1)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  char *__dest;
  undefined8 uVar6;
  size_t __n;
  ulong uVar7;
  size_t *psVar8;
  char *local_108;
  undefined1 auStack_100 [16];
  uint local_f0;
  uint local_ec;
  undefined1 auStack_80 [16];
  uint local_70;
  
  local_108 = (char *)0x0;
  if (rl_filename_stat_hook != (code *)0x0) {
    sVar5 = strlen(param_1);
    __dest = (char *)xmalloc(sVar5 + 1);
    local_108 = strcpy(__dest,param_1);
    (*rl_filename_stat_hook)(&local_108);
    param_1 = local_108;
  }
  iVar3 = FUN_00139ae0(param_1,auStack_100);
  if (iVar3 == 0) {
    uVar4 = local_f0;
    if ((local_f0 & 0xf000) == 0xa000) {
      iVar3 = FUN_00139ac0(param_1,auStack_80);
      if (iVar3 == 0) {
        iVar3 = strncmp(PTR_s_01_36_00152f50,"target",6);
        if (iVar3 == 0) {
          uVar4 = local_70;
        }
        goto LAB_00139290;
      }
      if (_DAT_00152fb0 == 0) goto LAB_00139290;
LAB_00139310:
      uVar7 = 0xd;
    }
    else {
LAB_00139290:
      uVar1 = uVar4 & 0xf000;
      if (uVar1 == 0x8000) {
        if (((uVar4 >> 0xb & 1) == 0) || (cVar2 = FUN_00139070(0x10), cVar2 == '\0')) {
          if (((uVar4 >> 10 & 1) == 0) || (cVar2 = FUN_00139070(0x11), cVar2 == '\0')) {
            if (((uVar4 & 0x49) == 0) || (cVar2 = FUN_00139070(0xe), cVar2 == '\0')) {
              if ((local_ec < 2) || (cVar2 = FUN_00139070(0x16), cVar2 == '\0')) goto LAB_00139228;
              uVar7 = 0x16;
            }
            else {
              uVar7 = 0xe;
            }
          }
          else {
            uVar7 = 0x11;
          }
        }
        else {
          uVar7 = 0x10;
        }
      }
      else if (uVar1 == 0x4000) {
        if (((uVar4 & 0x202) == 0x202) && (cVar2 = FUN_00139070(0x14), cVar2 != '\0')) {
          uVar7 = 0x14;
        }
        else if (((uVar4 >> 1 & 1) == 0) || (cVar2 = FUN_00139070(0x13), cVar2 == '\0')) {
          if ((uVar4 >> 9 & 1) == 0) {
            uVar7 = 6;
          }
          else {
            cVar2 = FUN_00139070(0x12);
            uVar4 = 6;
            if (cVar2 != '\0') {
              uVar4 = 0x12;
            }
            uVar7 = (ulong)uVar4;
          }
        }
        else {
          uVar7 = 0x13;
        }
      }
      else if (uVar1 == 0xa000) {
        uVar7 = 7;
      }
      else if (uVar1 == 0x1000) {
        uVar7 = 8;
      }
      else if (uVar1 == 0xc000) {
        uVar7 = 9;
      }
      else if (uVar1 == 0x6000) {
        uVar7 = 10;
      }
      else {
        if (uVar1 != 0x2000) goto LAB_00139310;
        uVar7 = 0xb;
      }
    }
  }
  else {
    if (_DAT_00152fa0 == 0) {
LAB_00139228:
      sVar5 = strlen(param_1);
      psVar8 = _rl_color_ext_list;
      while ((psVar8 != (size_t *)0x0 &&
             ((__n = *psVar8, sVar5 < __n ||
              (iVar3 = strncmp(param_1 + (sVar5 - __n),(char *)psVar8[1],__n), iVar3 != 0))))) {
        psVar8 = (size_t *)psVar8[4];
      }
      uVar7 = 5;
      goto LAB_00139374;
    }
    uVar7 = 0xc;
  }
  psVar8 = (size_t *)0x0;
LAB_00139374:
  free(local_108);
  if (psVar8 == (size_t *)0x0) {
    psVar8 = (size_t *)(&_rl_color_indicator + uVar7 * 0x10);
  }
  else {
    psVar8 = psVar8 + 2;
  }
  if (psVar8[1] == 0) {
    uVar6 = 1;
  }
  else {
    cVar2 = FUN_00139070(4);
    if (cVar2 != '\0') {
      _rl_put_indicator(&_rl_color_indicator);
      _rl_put_indicator(&DAT_00152ee8);
    }
    _rl_put_indicator(&_rl_color_indicator);
    _rl_put_indicator(psVar8);
    _rl_put_indicator(&DAT_00152ee8);
    uVar6 = 0;
  }
  return uVar6;
}

