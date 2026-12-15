// 功能：功能未能确认；函数体调用了 FUN_00167d28、FUN_00162780。
// rea decompile_all
// name: FUN_00124ea8
// address: 0x124ea8
// body: available
// range: 0x124ea8-0x125023 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00124ea8(long param_1,undefined4 param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar5 = FUN_00167d28(*(undefined4 *)(param_1 + 4));
  uVar2 = FUN_00162780(param_1);
  uVar1 = uVar2 + 7 >> 3;
  iVar3 = FUN_0010fc48(1);
  if (iVar3 != 0) {
    FUN_0010df58("choosing a random k of %u bits at seclevel %d\n",uVar2,param_2);
  }
  iVar3 = uVar2 - 1;
  puVar8 = (undefined4 *)0x0;
LAB_00124f24:
  do {
    if ((puVar8 != (undefined4 *)0x0 && 0x1e < uVar2) &&
        (puVar8 == (undefined4 *)0x0 || uVar2 != 0x1f)) {
      puVar7 = (undefined4 *)FUN_0015e4f4(4,param_2);
      *puVar8 = *puVar7;
      FUN_0010f0e4();
    }
    else {
      FUN_0010f0e4(puVar8);
      puVar8 = (undefined4 *)FUN_0015e4f4(uVar1,param_2);
    }
    FUN_001657c4(uVar5,puVar8,uVar1,0);
    iVar4 = FUN_001627e4(uVar5,iVar3);
    if (iVar4 == 0) {
      FUN_001628b0(uVar5,iVar3);
      FUN_001629cc(uVar5,iVar3);
    }
    else {
      FUN_001628b0(uVar5,iVar3);
    }
    iVar4 = FUN_00162fe4(uVar5,param_1);
    if (iVar4 < 0) goto LAB_00124fd4;
    iVar4 = FUN_0010fc48(1);
  } while (iVar4 == 0);
  pcVar6 = "\tk too large - again\n";
  goto LAB_00124f98;
LAB_00124fd4:
  iVar4 = FUN_00162f78(uVar5,0);
  if (0 < iVar4) {
    FUN_0010f0e4(puVar8);
    return uVar5;
  }
  iVar4 = FUN_0010fc48(1);
  if (iVar4 != 0) {
    pcVar6 = "\tk is zero - again\n";
LAB_00124f98:
    FUN_0010df58(pcVar6);
  }
  goto LAB_00124f24;
}

