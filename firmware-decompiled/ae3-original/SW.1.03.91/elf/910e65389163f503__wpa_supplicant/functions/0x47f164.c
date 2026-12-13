// 功能：功能未能确认；可见逐字节比较两段内存的操作。
// rea decompile_all
// name: FUN_0047f164
// address: 0x47f164
// body: available
// range: 0x47f164-0x47f2ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d8b5a5fa8d61880ad6fda229fedd0e21015de9002decccf07ff4850da9757b3a
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0047f164(long param_1)

{
  void *__s1;
  int iVar1;
  uint *__ptr;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  long local_60;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined8 uStack_c;
  undefined4 local_4;
  
  __s1 = *(void **)(param_1 + 0x128);
  lVar3 = *(long *)(param_1 + 0x130);
  if (__s1 == (void *)0x0) {
LAB_0047f1a4:
    FUN_00416304(3,"EAP-WSC: Unexpected identity",__s1,lVar3);
    return (uint *)0x0;
  }
  if (lVar3 == 0x1e) {
    iVar1 = memcmp(__s1,"WFA-SimpleConfig-Registrar-1-0",0x1e);
    uVar5 = 0;
  }
  else {
    if (lVar3 != 0x1d) goto LAB_0047f1a4;
    uVar5 = 1;
    iVar1 = memcmp(__s1,"WFA-SimpleConfig-Enrollee-1-0",0x1d);
  }
  if (iVar1 != 0) goto LAB_0047f1a4;
  __ptr = (uint *)FUN_0041b438(0x40);
  if (__ptr == (uint *)0x0) {
    return (uint *)0x0;
  }
  *__ptr = uVar5 ^ 1;
  __ptr[1] = uVar5;
  local_4 = 0;
  local_54 = 0;
  uStack_50 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  local_44 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  local_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28._0_4_ = 0;
  uStack_28._4_4_ = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  local_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  local_60 = *(long *)(param_1 + 0x1c8);
  local_58 = uVar5;
  if (uVar5 == 0) {
    lVar3 = *(long *)(param_1 + 0x148);
    if ((lVar3 == 0) || (lVar4 = *(long *)(lVar3 + 0x40), lVar4 == 0)) {
      FUN_004161dc(2,
                   "EAP-WSC: No AP PIN (password) configured for Enrollee functionality - allow for probing capabilities (M1)"
                  );
    }
    else {
      uStack_50 = (undefined4)lVar4;
      uStack_4c = (undefined4)((ulong)lVar4 >> 0x20);
      uStack_48 = (undefined4)*(undefined8 *)(lVar3 + 0x48);
      local_44 = (undefined4)((ulong)*(undefined8 *)(lVar3 + 0x48) >> 0x20);
    }
  }
  else if ((local_60 == 0) || (*(long *)(local_60 + 8) == 0)) {
    FUN_004161dc(3,"EAP-WSC: WPS Registrar not initialized");
    goto LAB_0047f258;
  }
  uStack_38 = (undefined4)*(undefined8 *)(param_1 + 0x1d0);
  local_34 = (undefined4)((ulong)*(undefined8 *)(param_1 + 0x1d0) >> 0x20);
  uStack_28 = param_1 + 0x1e4;
  if (*(long *)(param_1 + 0x1d8) != 0) {
    FUN_004161dc(2,"EAP-WSC: Prefer PSK format for P2P client");
    uStack_20 = 1;
    uVar2 = FUN_00440e60(*(undefined8 *)(param_1 + 0x1d8));
    uStack_18 = (undefined4)uVar2;
    local_14 = (undefined4)((ulong)uVar2 >> 0x20);
  }
  uStack_10 = *(undefined4 *)(param_1 + 0x1f0);
  lVar3 = FUN_0044f5ac(&local_60);
  *(long *)(__ptr + 0xc) = lVar3;
  if (lVar3 != 0) {
    iVar1 = *(int *)(param_1 + 0x1ec);
    if (iVar1 < 1) {
      iVar1 = 0x578;
    }
    *(long *)(__ptr + 10) = (long)iVar1;
    return __ptr;
  }
LAB_0047f258:
  free(__ptr);
  return (uint *)0x0;
}

