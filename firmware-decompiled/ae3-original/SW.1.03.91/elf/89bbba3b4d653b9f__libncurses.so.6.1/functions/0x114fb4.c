// 功能：功能未能确认；可见对 _nc_screen_of、unctrl_sp 的调用。
// rea decompile_all
// name: _nc_waddch_nosync
// address: 0x114fb4
// body: available
// range: 0x114fb4-0x114fb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 _nc_waddch_nosync(short *param_1,uint param_2)

{
  uint uVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  byte *pbVar7;
  ushort **ppuVar8;
  short sVar9;
  short sStack_2;
  
  uVar1 = param_2 & 0xff;
  uVar6 = _nc_screen_of();
  pbVar7 = (byte *)unctrl_sp(uVar6,(ulong)uVar1);
  if ((((param_2 >> 0x16 & 1) != 0) || (pbVar7[1] == 0)) ||
     (ppuVar8 = __ctype_b_loc(), ((*ppuVar8)[uVar1] & 0x4002) == 0x4000)) {
    uVar6 = FUN_00114cd0(param_1,param_2);
    return uVar6;
  }
  sStack_2 = *param_1;
  sVar9 = param_1[1];
  if (5 < uVar1 - 8) {
switchD_00114e4c_caseD_b:
    do {
      bVar2 = *pbVar7;
      if (bVar2 == 0) {
        return 0;
      }
      pbVar7 = pbVar7 + 1;
      iVar5 = FUN_00114cd0(param_1,param_2 & 0xffffff00 | (uint)bVar2);
    } while (iVar5 != -1);
    return 0xffffffff;
  }
  switch(uVar1) {
  case 8:
    if (sVar9 == 0) {
      return 0;
    }
    sVar9 = sVar9 + -1;
    param_1[6] = param_1[6] & 0xffbf;
    goto LAB_00114e9c;
  case 9:
    sVar3 = 0;
    if (TABSIZE != 0) {
      sVar3 = (short)((int)sVar9 / TABSIZE);
    }
    sVar9 = (short)TABSIZE + sVar3 * (short)TABSIZE;
    if (((*(char *)((long)param_1 + 0x1b) == '\0') && (param_1[0x19] == sStack_2)) ||
       (sVar9 <= param_1[3])) {
      while (param_1[1] < sVar9) {
        iVar5 = FUN_00114cd0(param_1,param_2 & 0xffffff00 | 0x20);
        if (iVar5 == -1) {
          return 0xffffffff;
        }
      }
      goto LAB_00114e9c;
    }
    wclrtoeol(param_1);
    param_1[6] = param_1[6] | 0x40;
    cVar4 = FUN_00114c0c(param_1,&sStack_2);
    if (cVar4 != '\0') {
      if (*(char *)((long)param_1 + 0x1b) == '\0') {
        sVar9 = param_1[3];
        goto LAB_00114e9c;
      }
      wscrl(param_1,1);
    }
    break;
  case 10:
    wclrtoeol(param_1);
    cVar4 = FUN_00114c0c(param_1,&sStack_2);
    if (cVar4 != '\0') {
      if (*(char *)((long)param_1 + 0x1b) == '\0') {
        return 0xffffffff;
      }
      wscrl(param_1,1);
    }
  case 0xd:
    param_1[6] = param_1[6] & 0xffbf;
    break;
  default:
    goto switchD_00114e4c_caseD_b;
  }
  sVar9 = 0;
LAB_00114e9c:
  *param_1 = sStack_2;
  param_1[1] = sVar9;
  return 0;
}

