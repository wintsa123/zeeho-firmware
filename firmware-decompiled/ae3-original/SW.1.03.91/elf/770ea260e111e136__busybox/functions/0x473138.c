// 功能：功能未能确认；可见对 strchr、strspn 的调用。
// rea decompile_all
// name: FUN_00473138
// address: 0x473138
// body: available
// range: 0x473138-0x473387 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 61f4a81da4734616045d66102b3075e938b0e321a407e98151f3530077607bf1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x473254 to 0x470600 FUN_00470600 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00473138(ulong param_1,uint param_2,int param_3)

{
  void *__dest;
  ulong *puVar1;
  undefined1 uVar2;
  long lVar3;
  ulong uVar4;
  char *pcVar5;
  ulong uVar6;
  size_t __n;
  undefined4 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  
  puVar1 = DAT_004be038;
  param_2 = param_2 & 0xff;
  if (param_2 != 0x16) {
    if (param_2 == 0x1b) {
      *(undefined4 *)(DAT_004be038 + 5) = 0;
      FUN_004707bc();
      *(undefined4 *)(puVar1 + 7) = 0;
      FUN_004700d8();
      *(undefined4 *)(puVar1 + 0xb) = 0;
      if (*(char *)(param_1 - 1) == '\n') {
        return param_1;
      }
      return param_1 - (*puVar1 < puVar1[2]);
    }
    if ((*(byte *)((long)DAT_004be038 + 0x84) == param_2) || (param_2 == 0x7f || param_2 == 8)) {
      if (*DAT_004be038 < param_1) {
        uVar4 = FUN_00470600(param_1 - 1,param_1 - 1,3);
        return uVar4;
      }
      return param_1;
    }
    if ((param_2 == 0xd) || (param_2 == 10)) {
      param_2 = 10;
      FUN_004707bc();
    }
    if (param_3 == 2) {
      uVar8 = 2;
    }
    else if (param_3 == 3) {
      uVar8 = 4;
    }
    else {
      if (param_3 != 1) goto LAB_00473298;
      uVar8 = 0;
    }
    FUN_00470458(param_1,1,uVar8);
LAB_00473298:
    lVar3 = FUN_00470354(param_1,1);
    *(char *)(param_1 + lVar3) = (char)param_2;
    uVar4 = param_1 + lVar3 + 1;
    if (((*(uint *)((long)puVar1 + 0x1c) >> 1 & 1) != 0) &&
       (pcVar5 = strchr(")]}",param_2), pcVar5 != (char *)0x0)) {
      uVar6 = FUN_0047018c(param_1 + lVar3,param_2);
      if (uVar6 == 0) {
        FUN_00473090();
      }
      else {
        uVar9 = puVar1[2];
        puVar1[2] = uVar6;
        FUN_00471968(0);
        FUN_004713f4(0x28);
        puVar1[2] = uVar9;
        FUN_00471968(0);
      }
    }
    if ((*(uint *)((long)puVar1 + 0x1c) & 1) == 0) {
      return uVar4;
    }
    if (param_2 != 10) {
      return uVar4;
    }
    pcVar5 = (char *)FUN_00470e70(uVar4);
    __n = strspn(pcVar5," \t");
    if (__n == 0) {
      return uVar4;
    }
    lVar3 = FUN_00470354(uVar4,__n & 0xffffffff);
    __dest = (void *)(uVar4 + lVar3);
    FUN_00470458(__dest,__n & 0xffffffff,0);
    memcpy(__dest,pcVar5 + lVar3,__n);
    return (long)__dest + __n;
  }
  lVar3 = FUN_00470354(param_1,1);
  *(undefined1 *)(param_1 + lVar3) = 0x5e;
  FUN_00471968(0);
  uVar2 = FUN_004715ac();
  *(undefined1 *)(param_1 + lVar3) = uVar2;
  if (param_3 == 2) {
    uVar7 = 2;
  }
  else if (param_3 == 3) {
    uVar7 = 4;
  }
  else {
    if (param_3 != 1) goto LAB_004731a8;
    uVar7 = 0;
  }
  FUN_00470458(param_1 + lVar3,1,uVar7);
LAB_004731a8:
  return param_1 + lVar3 + 1;
}

