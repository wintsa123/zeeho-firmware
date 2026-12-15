// 功能：功能未能确认；可见计算字符串长度的操作。
// rea decompile_all
// name: FUN_0032b4d0
// address: 0x32b4d0
// body: available
// range: 0x32b4d0-0x32b643 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e743213d899c523b4eeacccb9458f1de4a14dc928897a62950a738735bb4da9e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0032b4d0(long param_1,long *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  size_t sVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined8 uVar7;
  char acStack_80 [128];
  
  lVar5 = *param_2;
  puVar1 = (undefined4 *)FUN_0032b410(param_2,*(undefined8 *)(lVar5 + 0x10a8),0);
  puVar6 = puVar1 + 4;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*(code *)PTR_malloc_004f1830)(0x30);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined8 *)(puVar1 + 2) = 0;
      puVar6 = puVar1 + 4;
      *puVar1 = 0;
      FUN_00344f80(puVar6,&LAB_0032b160);
      lVar2 = (long)(int)param_2[0x33];
      if ((*(ushort *)((long)param_2 + 0x38c) & 0x8040) == 0x40) {
        lVar4 = param_2[0x2c];
        lVar2 = param_2[0x32];
      }
      else if ((*(byte *)((long)param_2 + 0x38c) >> 3 & 1) == 0) {
        lVar4 = param_2[0x1a];
      }
      else {
        lVar4 = param_2[0x20];
      }
      FUN_00320010(acStack_80,0x80,"%ld%s",lVar2,lVar4);
      sVar3 = strlen(acStack_80);
      lVar2 = FUN_003452e8(*(undefined8 *)(lVar5 + 0x10a8),acStack_80,sVar3,puVar1);
      if (lVar2 != 0) goto LAB_0032b50c;
      FUN_0032b238(puVar1);
    }
    uVar7 = 0x1b;
  }
  else {
LAB_0032b50c:
    uVar7 = 0;
    FUN_00344f90(puVar6,*(undefined8 *)(puVar1 + 6),param_2,param_2 + 1);
    lVar2 = *(long *)(puVar1 + 2);
    lVar4 = *(long *)(param_1 + 0x38);
    param_2[0xb6] = (long)puVar1;
    *(long *)(puVar1 + 2) = lVar2 + 1;
    lVar2 = *(long *)(param_1 + 0x30);
    *(long *)(param_1 + 0x38) = lVar4 + 1;
    param_2[0xc] = lVar4;
    *(long *)(param_1 + 0x30) = lVar2 + 1;
  }
  if (*(long *)(lVar5 + 0xd0) != 0) {
    FUN_00345f40(lVar5,5);
  }
  return uVar7;
}

