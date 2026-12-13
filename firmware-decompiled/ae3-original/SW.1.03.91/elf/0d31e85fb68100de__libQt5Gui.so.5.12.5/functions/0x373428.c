// 功能：功能未能确认；函数体调用了 FUN_0036df3c、FUN_00371b54。
// rea decompile_all
// name: FUN_00373428
// address: 0x373428
// body: available
// range: 0x373428-0x3735db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ba3b843d8663c5d9178bbb7f419581aa3b72262ae48cffe927ede76130e68f7
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00373428(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  int local_44;
  int local_40;
  undefined1 auStack_38 [56];
  
  local_b8 = 0;
  local_c0 = (undefined4)param_2;
  local_bc = (undefined4)((ulong)param_2 >> 0x20);
  local_b0 = 1;
  uStack_a8 = 0;
  local_a0 = 1;
  while ((*(int *)((long)param_1 + 0x4c) != 0 &&
         (cVar3 = FUN_0036df3c(param_1[10],&local_c0), cVar3 != '\0'))) {
    FUN_00371b54(&local_70,param_1 + 9);
    uVar2 = local_48;
    local_98 = local_70;
    uStack_90 = uStack_68;
    local_88 = local_60;
    uStack_80 = uStack_58;
    local_78 = local_50;
    piVar6 = *(int **)(param_1[2] + (long)local_40 * 0x20);
    piVar5 = *(int **)(param_1[2] + (long)local_44 * 0x20);
    while ((piVar4 = (int *)FUN_0036dc18(piVar5), piVar4 != (int *)0x0 &&
           (lVar1 = param_1[2] + (long)*piVar4 * 0x20,
           cVar3 = FUN_0036e020(&local_98,*(long *)(*param_1 + 8) + (long)*(int *)(lVar1 + 8) * 8,
                                *(long *)(*param_1 + 8) + (long)*(int *)(lVar1 + 0xc) * 8),
           cVar3 != '\0'))) {
      piVar5 = piVar4;
    }
    while ((piVar4 = (int *)FUN_0036dbe0(piVar6), piVar4 != (int *)0x0 &&
           (lVar1 = param_1[2] + (long)*piVar4 * 0x20,
           cVar3 = FUN_0036e020(&local_98,*(long *)(*param_1 + 8) + (long)*(int *)(lVar1 + 8) * 8,
                                *(long *)(*param_1 + 8) + (long)*(int *)(lVar1 + 0xc) * 8),
           cVar3 != '\0'))) {
      piVar6 = piVar4;
    }
    FUN_00371a10(param_1,piVar5,piVar6,uVar2,&local_98);
    FUN_00373354(param_1,piVar5,piVar6);
    while ((*(int *)((long)param_1 + 0x4c) != 0 &&
           (cVar3 = FUN_0036df3c(&local_98,param_1[10]), cVar3 == '\0'))) {
      FUN_00371b54(auStack_38,param_1 + 9);
    }
  }
  return;
}

