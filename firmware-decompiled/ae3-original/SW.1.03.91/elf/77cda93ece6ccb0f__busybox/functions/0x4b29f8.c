// 功能：功能未能确认；可见将 0 写入 piVar2 偏移 3 处的操作。
// rea decompile_all
// name: FUN_004b29f8
// address: 0x4b29f8
// body: available
// range: 0x4b29f8-0x4b2b3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_004b29f8(void)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  
  FUN_004a9598(DAT_00529370 + 0x54);
  piVar2 = DAT_00529378;
  plVar1 = DAT_00526d78;
  lVar7 = *DAT_00526d78;
  if (lVar7 == 0) {
    uVar4 = 2;
  }
  else {
    local_88 = *(long *)(DAT_00529378 + 0x74) + 5;
    lVar5 = FUN_00401f70(lVar7,0x2f);
    lVar6 = lVar7;
    if (lVar5 == 0) {
      while (lVar6 = FUN_004abd00(&local_88,lVar7), lVar6 != 0) {
        iVar3 = FUN_0045e770(lVar6,&local_80);
        if ((iVar3 == 0) && (((uint)local_70 & 0xf000) == 0x8000)) goto LAB_004b2aa0;
        if (lVar7 != lVar6) {
          FUN_004a76f8(lVar6);
        }
      }
      FUN_004a8ccc("%s: not found",lVar7);
    }
LAB_004b2aa0:
    lVar7 = plVar1[1];
    if (lVar7 != 0) {
      local_80 = *(undefined8 *)piVar2;
      uStack_78 = *(undefined8 *)(piVar2 + 2);
      local_70 = *(undefined8 *)(piVar2 + 4);
      iVar3 = 1;
      *(undefined1 *)(piVar2 + 3) = 0;
      for (plVar8 = plVar1 + 2; *plVar8 != 0; plVar8 = plVar8 + 1) {
        iVar3 = iVar3 + 1;
      }
      *piVar2 = iVar3;
      *(long **)(piVar2 + 4) = plVar1 + 1;
    }
    FUN_004a9468(lVar6,1);
    DAT_00526d60 = lVar6;
    uVar4 = FUN_004b27f8(0);
    FUN_004a86c4();
    if (lVar7 != 0) {
      FUN_004a7ae4(piVar2);
      *(undefined8 *)piVar2 = local_80;
      *(undefined8 *)(piVar2 + 2) = uStack_78;
      *(undefined8 *)(piVar2 + 4) = local_70;
    }
  }
  return uVar4;
}

