// 功能：功能未能确认；可见对 xfree、xrealloc 的调用。
// rea decompile_all
// name: FUN_0012ccc0
// address: 0x12ccc0
// body: available
// range: 0x12ccc0-0x12ce4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: a93d0ed4e42e9b3824177b151973920a3d6be6622e96f0d4c961825a09cac26a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0012ccc0(char *param_1,int param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  size_t sVar3;
  size_t sVar4;
  char *__dest;
  long lVar5;
  char *__src;
  int iVar6;
  ulong uVar7;
  char *__s;
  ulong uVar8;
  
  if (_rl_last_command_was_kill == 0) {
    if (DAT_00153d40 != (undefined8 *)0x0) {
      if (DAT_00153d48 == 10) {
        xfree(*DAT_00153d40);
        puVar2 = DAT_00153d40;
        lVar5 = 0;
        do {
          *(undefined8 *)((long)puVar2 + lVar5) = *(undefined8 *)((long)puVar2 + lVar5 + 8);
          lVar5 = lVar5 + 8;
          iVar6 = 10;
        } while (lVar5 != 0x50);
      }
      else {
        iVar6 = DAT_00153d48 + 1;
        uVar1 = DAT_00153d48 + 2;
        DAT_00153d48 = iVar6;
        DAT_00153d40 = (undefined8 *)
                       xrealloc(DAT_00153d40,
                                -(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar1 << 3);
      }
      uVar7 = (ulong)(iVar6 - 1U);
      DAT_00153d40[(int)(iVar6 - 1U)] = 0;
      goto LAB_0012cd20;
    }
  }
  else if (DAT_00153d40 != (undefined8 *)0x0) {
    uVar7 = (ulong)(DAT_00153d48 - 1);
    goto LAB_0012cd20;
  }
  uVar7 = 0;
  DAT_00153d48 = 1;
  DAT_00153d40 = (undefined8 *)xmalloc(0x10);
  *DAT_00153d40 = 0;
LAB_0012cd20:
  uVar8 = -(uVar7 >> 0x1f) & 0xfffffff800000000 | uVar7 << 3;
  if (((_rl_last_command_was_kill == 0) ||
      (__s = *(char **)((long)DAT_00153d40 + uVar8), __s == (char *)0x0)) || (rl_editing_mode == 0))
  {
    *(char **)((long)DAT_00153d40 + uVar8) = param_1;
  }
  else {
    sVar3 = strlen(__s);
    sVar4 = strlen(param_1);
    __dest = (char *)xmalloc(sVar3 + sVar4 + 1);
    if (param_2 == 0) {
      strcpy(__dest,param_1);
      __src = __s;
    }
    else {
      strcpy(__dest,__s);
      __src = param_1;
    }
    strcat(__dest,__src);
    xfree(__s);
    xfree(param_1);
    *(char **)((long)DAT_00153d40 + uVar8) = __dest;
  }
  DAT_00153d4c = (int)uVar7;
  return 0;
}

