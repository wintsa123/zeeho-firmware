// 功能：功能未能确认；函数体调用了 FUN_00401240、FUN_0043a280。
// rea decompile_all
// name: FUN_004c4df8
// address: 0x4c4df8
// body: available
// range: 0x4c4df8-0x4c4f4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_004c4df8(char *param_1)

{
  char cVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  long lVar5;
  char *pcVar6;
  char *pcVar7;
  ulong uVar8;
  undefined8 auStack_450 [128];
  long local_8;
  
  iVar4 = FUN_00401240();
  cVar1 = *param_1;
  lVar2 = -((ulong)(iVar4 + 8U) + 0xf & 0x1fffffff0);
  uVar8 = (ulong)(cVar1 == '-');
  param_1 = param_1 + uVar8;
  lVar3 = -((ulong)(iVar4 + 8U >> 1) * 8 + 0x16 & 0x7fffffff0);
  lVar5 = FUN_0043a280(param_1,"~`!$^&*()=|\\{}[];\"\'<>?");
  if (lVar5 == 0) {
    iVar4 = 0;
    local_8 = FUN_00401080((long)auStack_450 + lVar2 + 0x400,(long)param_1 - uVar8);
    pcVar6 = (char *)(local_8 + uVar8);
    while (pcVar7 = (char *)FUN_0043b1f8(&local_8,&DAT_0050eab5), pcVar7 != (char *)0x0) {
      if (*pcVar7 != '\0') {
        *(char **)((long)auStack_450 + (long)iVar4 * 8 + lVar3 + lVar2 + 0x400) = pcVar7;
        iVar4 = iVar4 + 1;
      }
    }
    *(undefined8 *)((long)auStack_450 + (long)iVar4 * 8 + lVar3 + lVar2 + 0x400) = 0;
  }
  else {
    FUN_00429700((long)auStack_450 + lVar2 + 0x400,"exec %s",param_1);
    if (cVar1 == '-') {
      pcVar6 = "-/bin/sh";
    }
    else {
      pcVar6 = "/bin/sh";
    }
    *(char **)((long)auStack_450 + lVar3 + lVar2 + 0x400) = pcVar6;
    pcVar6 = "/bin/sh";
    *(long *)((long)auStack_450 + lVar3 + lVar2 + 0x410) = (long)auStack_450 + lVar2 + 0x400;
    *(undefined8 *)((long)auStack_450 + lVar3 + lVar2 + 0x418) = 0;
    *(undefined **)((long)auStack_450 + lVar3 + lVar2 + 0x408) = &DAT_0050cd93;
  }
  if (cVar1 == '-') {
    FUN_00402610(0,0x540e,0);
  }
  FUN_00445b78(pcVar6,(long)auStack_450 + lVar3 + lVar2 + 0x400);
  FUN_004c4a9c(3,"can\'t run \'%s\': %m",pcVar6);
  return;
}

