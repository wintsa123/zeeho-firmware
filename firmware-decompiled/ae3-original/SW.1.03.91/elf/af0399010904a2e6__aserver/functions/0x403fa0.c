// 功能：功能未能确认；可见对 read、write 的调用。
// rea decompile_all
// name: FUN_00403fa0
// address: 0x403fa0
// body: available
// range: 0x403fa0-0x4040fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: eebd0f9df28d77caa9825f9a016171f91581e70082effb6604e251b0449667d3
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00403fa0(int *param_1,ulong param_2)

{
  int iVar1;
  bool bVar2;
  ssize_t sVar3;
  undefined8 *puVar4;
  undefined **__ptr;
  undefined **__ptr_00;
  int local_4;
  
  __ptr_00 = *(undefined ***)(param_1 + 2);
  if (((param_2 & 0x10) == 0) && (sVar3 = read(*param_1,&local_4,4), (int)sVar3 == 4)) {
    sVar3 = write(*param_1,&local_4,4);
    bVar2 = (int)sVar3 != 4;
  }
  else {
    bVar2 = true;
  }
  FUN_004034e0(*param_1);
  if (bVar2) {
    close(*param_1);
    FUN_0040340c(__ptr_00);
    __ptr = __ptr_00;
LAB_00403fe8:
    free(__ptr);
  }
  else {
    for (__ptr = (undefined **)PTR_LOOP_00416358; __ptr != &PTR_LOOP_00416358;
        __ptr = (undefined **)*__ptr) {
      if (*(int *)((long)__ptr + 0x14) == local_4) {
        puVar4 = calloc(1,0x178);
        *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(__ptr + 2);
        iVar1 = *param_1;
        *(int *)((long)puVar4 + 0x14) = iVar1;
        *(undefined4 *)(puVar4 + 3) = 0;
        FUN_00403d80(iVar1,0x11,FUN_00403cf4,puVar4);
        FUN_00403d80(*(undefined4 *)(puVar4 + 2),0x10,FUN_00403a8c,puVar4);
        *(undefined4 *)((long)puVar4 + 0x15c) = 0;
        *(undefined8 **)PTR_LOOP_00416370 = puVar4;
        puVar4[1] = PTR_LOOP_00416370;
        *puVar4 = &PTR_LOOP_00416368;
        PTR_LOOP_00416370 = (undefined *)puVar4;
        FUN_0040340c(__ptr_00);
        FUN_0040340c(__ptr);
        free(__ptr_00);
        goto LAB_00403fe8;
      }
    }
    *(int *)((long)__ptr_00 + 0x14) = local_4;
  }
  return 0;
}

