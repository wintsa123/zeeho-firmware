// 功能：功能未能确认；可见对 calloc、_nc_get_screensize 的调用。
// rea decompile_all
// name: _nc_setupscreen_sp
// address: 0x11e5a8
// body: available
// range: 0x11e5a8-0x11ebf7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
_nc_setupscreen_sp(undefined8 *param_1,int param_2,int param_3,FILE *param_4,int param_5,int param_6
                  )

{
  short sVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  void *pvVar6;
  long lVar7;
  size_t __size;
  char *pcVar8;
  long lVar9;
  long lVar10;
  int iVar11;
  void *pvVar12;
  long *plVar13;
  int local_18;
  int local_14 [2];
  uchar uStack_a;
  uchar uStack_9;
  int local_8;
  int local_4;
  
  pvVar12 = (void *)*param_1;
  local_18 = param_3;
  local_14[0] = param_2;
  if (pvVar12 == (void *)0x0) {
    pvVar12 = calloc(1,0x610);
    *param_1 = pvVar12;
    if (pvVar12 == (void *)0x0) {
      SP = (void *)0x0;
      return 0xffffffff;
    }
  }
  pvVar6 = calloc(0x80,4);
  *(void **)((long)pvVar12 + 0x3f8) = pvVar6;
  if (pvVar6 == (void *)0x0) {
    SP = (void *)0x0;
    return 0xffffffff;
  }
  pvVar6 = calloc(0x80,1);
  *(void **)((long)pvVar12 + 0x400) = pvVar6;
  if (pvVar6 == (void *)0x0) {
    SP = (void *)0x0;
    return 0xffffffff;
  }
  *(void **)((long)pvVar12 + 0x538) = _nc_screen_chain;
  _nc_screen_chain = pvVar12;
  pvVar6 = calloc(1,4);
  *(void **)((long)pvVar12 + 0x2e0) = pvVar6;
  if (pvVar6 == (void *)0x0) {
    SP = (void *)0x0;
    return 0xffffffff;
  }
  SP = pvVar12;
  *(long *)((long)pvVar12 + 0x30) = cur_term;
  _nc_get_screensize(pvVar12,local_14,&local_18);
  LINES = local_14[0];
  COLS = local_18;
  *(bool *)((long)pvVar12 + 0x28) = param_5 != 0;
  if (param_5 != 0) {
    LINES = 1;
    local_14[0] = 1;
    lVar9 = *(long *)((long)pvVar12 + 0x30);
    if (*(long *)((long)pvVar12 + 0x30) == 0) {
      lVar9 = cur_term;
    }
    lVar7 = *(long *)(lVar9 + 0x20);
    *(undefined8 *)(lVar7 + 0x28) = 0;
    *(undefined8 *)(lVar7 + 0x50) = 0;
    *(undefined8 *)(lVar7 + 0x58) = 0;
    *(undefined8 *)(lVar7 + 0x60) = *(undefined8 *)(lVar7 + 0x10);
    *(undefined8 *)(lVar7 + 0x98) = 0;
    *(undefined8 *)(lVar7 + 0x358) = 0;
    *(undefined8 *)(lVar7 + 0x390) = 0;
    *(undefined8 *)(lVar7 + 0x3f8) = 0;
    if (*(char *)(*(long *)(lVar9 + 0x10) + 0x1c) != '\0') {
      *(undefined8 *)(lVar7 + 0x38) = 0;
    }
  }
  _nc_set_buffer_sp(pvVar12,param_4,1);
  *(undefined2 *)((long)pvVar12 + 0x74) = (undefined2)local_14[0];
  *(undefined2 *)((long)pvVar12 + 0x78) = (undefined2)local_14[0];
  *(short *)((long)pvVar12 + 0x76) = (short)local_18;
  fflush(param_4);
  if (param_4 == (FILE *)0x0) {
    iVar3 = -1;
  }
  else {
    iVar3 = fileno(param_4);
  }
  *(int *)((long)pvVar12 + 4) = iVar3;
  *(FILE **)((long)pvVar12 + 8) = param_4;
  __size = (size_t)((local_14[0] + 2) * (local_18 + 6));
  *(size_t *)((long)pvVar12 + 0x18) = __size;
  pvVar6 = malloc(__size);
  *(void **)((long)pvVar12 + 0x10) = pvVar6;
  if (pvVar6 == (void *)0x0) {
    *(undefined8 *)((long)pvVar12 + 0x18) = 0;
  }
  *(undefined8 *)((long)pvVar12 + 0x300) = 1;
  *(undefined8 *)((long)pvVar12 + 0x308) = 0x100000000;
  *(undefined2 *)((long)pvVar12 + 0x2d0) = 0xffff;
  *(undefined4 *)((long)pvVar12 + 0x2d8) = 2;
  *(undefined8 *)((long)pvVar12 + 0x20) = 0;
  *(undefined8 *)((long)pvVar12 + 0x2f0) = 0xffffffffffffffff;
  *(undefined4 *)((long)pvVar12 + 0x2f8) = 0xffffffff;
  *(code **)((long)pvVar12 + 0x570) = _nc_outch_sp;
  *(undefined8 *)((long)pvVar12 + 0x580) = 0;
  _nc_set_no_padding(pvVar12);
  *(undefined1 *)((long)pvVar12 + 0x3dd) = 0;
  *(undefined1 *)((long)pvVar12 + 0x3de) = 0;
  *(undefined8 *)((long)pvVar12 + 0x3e0) = 7;
  pcVar8 = getenv("NCURSES_ASSUMED_COLORS");
  if ((pcVar8 != (char *)0x0) &&
     (iVar3 = sscanf(pcVar8,"%d%c%d%c",&local_8,&uStack_a,&local_4,&uStack_9), 0 < iVar3)) {
    if (local_8 < 0) {
      local_8 = -1;
    }
    else {
      lVar9 = *(long *)((long)pvVar12 + 0x30);
      if (*(long *)((long)pvVar12 + 0x30) == 0) {
        lVar9 = cur_term;
      }
      if (*(short *)(*(long *)(lVar9 + 0x18) + 0x1a) <= local_8) {
        local_8 = -1;
      }
    }
    *(int *)((long)pvVar12 + 0x3e0) = local_8;
    if (2 < iVar3) {
      if (local_4 < 0) {
        local_4 = -1;
      }
      else {
        lVar9 = *(long *)((long)pvVar12 + 0x30);
        if (*(long *)((long)pvVar12 + 0x30) == 0) {
          lVar9 = cur_term;
        }
        if (*(short *)(*(long *)(lVar9 + 0x18) + 0x1a) <= local_4) {
          local_4 = -1;
        }
      }
      *(int *)((long)pvVar12 + 0x3e4) = local_4;
    }
  }
  *(undefined4 *)((long)pvVar12 + 0x414) = 0xa6;
  *(undefined1 **)((long)pvVar12 + 0x418) = &LAB_0011e274;
  *(undefined1 **)((long)pvVar12 + 0x420) = &LAB_0011e2c0;
  *(undefined1 **)((long)pvVar12 + 0x428) = &LAB_0011e27c;
  *(undefined **)((long)pvVar12 + 0x430) = &DAT_0011e284;
  *(undefined **)((long)pvVar12 + 0x438) = &DAT_0011e2c8;
  *(undefined4 *)((long)pvVar12 + 0x440) = 0xffffffff;
  uVar4 = termattrs_sp(pvVar12);
  *(undefined4 *)((long)pvVar12 + 0x3ec) = uVar4;
  cVar2 = has_colors_sp(pvVar12);
  if (cVar2 != '\0') {
    *(uint *)((long)pvVar12 + 0x3ec) = *(uint *)((long)pvVar12 + 0x3ec) | 0xff00;
  }
  lVar9 = *(long *)((long)pvVar12 + 0x30);
  if (*(long *)((long)pvVar12 + 0x30) == 0) {
    lVar9 = cur_term;
  }
  lVar7 = *(long *)(lVar9 + 0x18);
  sVar1 = *(short *)(lVar7 + 8);
  if (sVar1 < 1) {
    if (sVar1 != 0) goto LAB_0011e970;
  }
  else {
    *(uint *)((long)pvVar12 + 0x3f4) = *(uint *)((long)pvVar12 + 0x3ec) & 0x81bf0000;
    *(uint *)((long)pvVar12 + 0x3f0) = *(uint *)((long)pvVar12 + 0x3ec) & 0x819f0000;
    lVar10 = *(long *)(lVar9 + 0x20);
    *(undefined8 *)(lVar10 + 200) = 0;
    *(undefined8 *)(lVar10 + 0x130) = 0;
    *(undefined8 *)(lVar10 + 0x490) = 0;
    *(undefined8 *)(lVar10 + 0x4d8) = 0;
  }
  lVar9 = *(long *)(lVar9 + 0x20);
  *(undefined2 *)(lVar7 + 8) = 0xffff;
  *(undefined8 *)(lVar9 + 0xd0) = 0;
  *(undefined8 *)(lVar9 + 0xd8) = 0;
  *(undefined8 *)(lVar9 + 0xf0) = 0;
  *(undefined8 *)(lVar9 + 0x110) = 0;
  *(undefined8 *)(lVar9 + 0x118) = 0;
  *(undefined8 *)(lVar9 + 0x120) = 0;
  *(undefined8 *)(lVar9 + 0x418) = 0;
LAB_0011e970:
  iVar3 = _nc_unicode_locale();
  if ((iVar3 != 0) &&
     (iVar3 = _nc_locale_breaks_acs(*(undefined8 *)((long)pvVar12 + 0x30)), iVar3 != 0)) {
    lVar9 = *(long *)((long)pvVar12 + 0x30);
    if (*(long *)((long)pvVar12 + 0x30) == 0) {
      lVar9 = cur_term;
    }
    lVar9 = *(long *)(lVar9 + 0x20);
    *(undefined8 *)(lVar9 + 200) = 0;
    *(undefined8 *)(lVar9 + 0x130) = 0;
    *(undefined8 *)(lVar9 + 0x418) = 0;
    *(undefined8 *)(lVar9 + 0x490) = 0;
    *(undefined8 *)(lVar9 + 0x4d8) = 0;
  }
  _nc_init_acs_sp(pvVar12);
  pcVar8 = (char *)_nc_get_locale();
  if ((pcVar8 == (char *)0x0) || (iVar3 = strcmp(pcVar8,"C"), iVar3 == 0)) {
    uVar5 = 1;
  }
  else {
    iVar3 = strcmp(pcVar8,"POSIX");
    uVar5 = (uint)(iVar3 == 0);
  }
  *(undefined1 *)((long)pvVar12 + 0x40b) = 0;
  *(undefined1 *)((long)pvVar12 + 0x40c) = 1;
  *(undefined8 *)((long)pvVar12 + 0x540) = 0;
  *(undefined8 *)((long)pvVar12 + 0x548) = 0;
  *(uint *)((long)pvVar12 + 0x578) = uVar5;
  lVar9 = newwin_sp(pvVar12,local_14[0],local_18,0,0);
  *(long *)((long)pvVar12 + 0x88) = lVar9;
  if (lVar9 != 0) {
    lVar9 = newwin_sp(pvVar12,local_14[0],local_18,0,0);
    *(long *)((long)pvVar12 + 0x80) = lVar9;
    if (lVar9 != 0) {
      newscr = *(long *)((long)pvVar12 + 0x88);
      curscr = lVar9;
      *(code **)((long)pvVar12 + 0x508) = resizeterm_sp;
      *(code **)((long)pvVar12 + 0x510) = ungetch_sp;
      *(undefined1 *)(*(long *)((long)pvVar12 + 0x88) + 0x19) = 1;
      *(undefined1 *)(lVar9 + 0x19) = 0;
      if ((cur_term != 0) &&
         (iVar3 = memcmp((void *)(cur_term + 0x4c),&DAT_0014ade0,0x3c), iVar3 == 0)) {
        def_shell_mode_sp(pvVar12);
        def_prog_mode_sp(pvVar12);
      }
      if ((DAT_0014ab50 != (long *)0x0) && (plVar13 = &DAT_0014aad8, DAT_0014ab50 != &DAT_0014aad8))
      {
        for (; (DAT_0014ab50 != plVar13 && ((long)(plVar13 + -0x2955b) < 0x61));
            plVar13 = plVar13 + 3) {
          if ((code *)plVar13[2] == _nc_slk_initialize) {
            lVar9 = *(long *)((long)pvVar12 + 0x30);
            if (*(long *)((long)pvVar12 + 0x30) == 0) {
              lVar9 = cur_term;
            }
            if ((*(short *)(*(long *)(lVar9 + 0x18) + 0x10) < 1) || (2 < param_6))
            goto LAB_0011eb74;
          }
          else if ((code *)plVar13[2] != (code *)0x0) {
LAB_0011eb74:
            iVar3 = (int)plVar13[1];
            if (iVar3 < 0) {
              iVar11 = *(short *)((long)pvVar12 + 0x78) + iVar3;
              iVar3 = -iVar3;
            }
            else {
              iVar11 = 0;
            }
            lVar9 = newwin_sp(pvVar12,iVar3,local_18,iVar11,0);
            if (lVar9 == 0) {
              SP = (void *)0x0;
              return 0xffffffff;
            }
            *plVar13 = lVar9;
            (*(code *)plVar13[2])(lVar9,local_18);
            if (-1 < (int)plVar13[1]) {
              *(short *)((long)pvVar12 + 0x7a) = (short)iVar3 + *(short *)((long)pvVar12 + 0x7a);
            }
            *(short *)((long)pvVar12 + 0x78) = *(short *)((long)pvVar12 + 0x78) - (short)iVar3;
          }
        }
        DAT_0014ab50 = &DAT_0014aad8;
      }
      lVar9 = newwin_sp(pvVar12,(long)*(short *)((long)pvVar12 + 0x78),local_18,0,0);
      *(long *)((long)pvVar12 + 0x90) = lVar9;
      if (lVar9 != 0) {
        *(undefined1 *)((long)pvVar12 + 0x29) = 0;
        stdscr = lVar9;
        LINES = (int)*(short *)((long)pvVar12 + 0x78);
        return 0;
      }
    }
  }
  SP = (void *)0x0;
  return 0xffffffff;
}

