// 功能：功能未能确认；可见对 nettle_base16_encode_update、fwrite 的调用。
// rea decompile_all
// name: FUN_00401120
// address: 0x401120
// body: available
// range: 0x401120-0x40125b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 59af24f7eb3a769b1264ddaefcdc85b62a6bc175c474c3b48b9941de34684374
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00401120(undefined8 *param_1,uint param_2,int param_3,undefined8 param_4)

{
  int iVar1;
  void *__ptr;
  void *__ptr_00;
  uint uVar2;
  char *param2;
  ulong __size;
  undefined8 uVar3;
  char acStack_18 [16];
  undefined1 local_8;
  
  __size = (ulong)param_2;
  __ptr = (void *)FUN_00401364(*(undefined4 *)(param_1 + 1));
  (*(code *)param_1[3])();
  iVar1 = FUN_00401094(param_1 + 4,__ptr,param_4);
  if (iVar1 == 0) {
    uVar3 = 0;
    free(__ptr);
  }
  else {
    __ptr_00 = (void *)FUN_00401364(__size);
    (*(code *)param_1[5])(__ptr,__size,__ptr_00);
    free(__ptr);
    if (param_3 == 0) {
      uVar2 = 0;
      while( true ) {
        if (param_2 <= uVar2 + 8) break;
        nettle_base16_encode_update(acStack_18,8,(long)__ptr_00 + (ulong)uVar2);
        local_8 = 0;
        printf("%s ",acStack_18);
        uVar2 = uVar2 + 8;
      }
      nettle_base16_encode_update(acStack_18,param_2 - uVar2,(long)__ptr_00 + (ulong)uVar2);
      param2 = (char *)*param_1;
      acStack_18[(param_2 - uVar2) * 2] = '\0';
      printf("%s %s\n",acStack_18,param2);
    }
    else {
      fwrite(__ptr_00,__size,1,stdout);
    }
    uVar3 = 1;
    free(__ptr_00);
  }
  return uVar3;
}

