// 功能：功能未能确认；可见对 _nc_screen_of、_nc_get_tty_mode_sp 的调用。
// rea decompile_all
// name: wgetnstr
// address: 0x1188a4
// body: available
// range: 0x1188a4-0x118bef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint wgetnstr(short *param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  bool bVar7;
  char cVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  long lVar13;
  undefined1 *puVar14;
  bool bVar15;
  int iVar16;
  undefined1 auStack_40 [64];
  
  lVar13 = _nc_screen_of();
  if (param_1 != (short *)0x0 && param_2 != (undefined1 *)0x0) {
    _nc_get_tty_mode_sp();
    iVar1 = *(int *)(lVar13 + 0x300);
    iVar2 = *(int *)(lVar13 + 0x30c);
    iVar3 = *(int *)(lVar13 + 0x304);
    bVar7 = iVar2 != 0;
    iVar4 = *(int *)(lVar13 + 0x308);
    nl_sp(lVar13);
    noecho_sp(lVar13);
    noraw_sp(lVar13);
    cbreak_sp(lVar13);
    uVar9 = erasechar_sp(lVar13);
    uVar10 = killchar_sp(lVar13);
    iVar16 = (int)*param_1;
    sVar5 = param_1[1];
    cVar8 = is_wintouched(param_1);
    if ((cVar8 != '\0') || (((ushort)param_1[6] >> 5 & 1) != 0)) {
      wrefresh(param_1);
    }
    puVar14 = param_2;
LAB_001189c0:
    while (uVar11 = wgetch(param_1), uVar11 != 0xffffffff) {
      if ((uVar11 == 10 || uVar11 == 0xd) || (uVar11 == 0x102 || uVar11 == 0x157)) {
        if ((iVar2 != 0) && ((*param_1 == param_1[2] && (*(char *)((long)param_1 + 0x1b) != '\0'))))
        {
          wechochar(param_1,10);
        }
        break;
      }
      if ((uVar11 == 0x19b) || (uVar11 == 0x19a)) break;
      if (((uVar9 & 0xff) == uVar11) || (uVar11 == 0x104 || uVar11 == 0x107)) goto LAB_00118abc;
      if ((uVar10 & 0xff) == uVar11) {
        for (; param_2 < puVar14;
            puVar14 = (undefined1 *)FUN_00118804(param_1,iVar16,(int)sVar5,param_2,puVar14,bVar7)) {
        }
      }
      else if (((int)uVar11 < 0x101) &&
              ((param_3 < 0 || ((long)puVar14 - (long)param_2 < (long)param_3)))) {
        *puVar14 = (char)uVar11;
        puVar14 = puVar14 + 1;
        if (iVar2 != 0) {
          sVar6 = *param_1;
          iVar12 = waddch(param_1,uVar11);
          if (iVar12 == -1) {
            param_1[6] = param_1[6] & 0xffbf;
            waddch(param_1,0x20);
            if (param_2 < puVar14) {
              bVar15 = true;
              goto LAB_00118acc;
            }
          }
          else {
            if (((uint)(int)param_1[6] >> 6 & 1) != 0) {
              if ((((*(char *)((long)param_1 + 0x1b) != '\0') && (param_1[2] == sVar6)) &&
                  (*param_1 == param_1[2])) && (iVar16 = iVar16 + -1, iVar16 < 0)) {
                iVar16 = 0;
              }
              param_1[6] = param_1[6] & 0xffbf;
            }
            wrefresh(param_1);
          }
        }
      }
      else {
        beep_sp(lVar13);
      }
    }
    param_1[1] = 0;
    param_1[6] = param_1[6] & 0xffbf;
    if (*param_1 < param_1[2]) {
      *param_1 = *param_1 + 1;
    }
    wrefresh(param_1);
    *(uint *)(lVar13 + 0x300) = (uint)(iVar1 != 0);
    *(uint *)(lVar13 + 0x304) = (uint)(iVar3 != 0);
    *(uint *)(lVar13 + 0x308) = (uint)(iVar4 != 0);
    *(uint *)(lVar13 + 0x30c) = (uint)bVar7;
    _nc_set_tty_mode_sp(lVar13,auStack_40);
    *puVar14 = 0;
    if (uVar11 != 0xffffffff) {
      if (uVar11 == 0x19b) {
        return 0x19b;
      }
      if (uVar11 != 0x19a) {
        uVar11 = 0;
      }
      return uVar11;
    }
  }
  return 0xffffffff;
LAB_00118abc:
  if (param_2 < puVar14) {
    bVar15 = bVar7;
LAB_00118acc:
    puVar14 = (undefined1 *)FUN_00118804(param_1,iVar16,(int)sVar5,param_2,puVar14,bVar15);
  }
  goto LAB_001189c0;
}

