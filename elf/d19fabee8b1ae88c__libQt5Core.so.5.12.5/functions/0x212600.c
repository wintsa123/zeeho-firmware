// 功能：功能未能确认；可见对 vsnprintf、memcpy 的调用。
// rea decompile_all
// name: z_gzvprintf
// address: 0x212600
// body: available
// range: 0x212600-0x212767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint z_gzvprintf(long param_1,char *param_2,undefined8 *param_3)

{
  char *__s;
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined8 local_20;
  undefined8 uStack_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  if (((param_1 == 0) || (*(int *)(param_1 + 0x18) != 0x79b1)) || (*(int *)(param_1 + 0x6c) != 0)) {
    return 0xfffffffe;
  }
  if ((*(int *)(param_1 + 0x28) != 0) || (iVar3 = FUN_00211f20(), iVar3 != -1)) {
    if (*(int *)(param_1 + 0x68) != 0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      iVar3 = FUN_0021218c(param_1,*(undefined8 *)(param_1 + 0x60));
      if (iVar3 == -1) goto LAB_00212650;
    }
    if (*(uint *)(param_1 + 0x80) == 0) {
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x30);
    }
    __s = (char *)(*(long *)(param_1 + 0x78) + (ulong)*(uint *)(param_1 + 0x80));
    __s[*(int *)(param_1 + 0x28) - 1] = '\0';
    local_20 = *param_3;
    uStack_18 = param_3[1];
    local_10 = param_3[2];
    uStack_8 = param_3[3];
    uVar4 = vsnprintf(__s,(ulong)*(uint *)(param_1 + 0x28),param_2,&local_20);
    if (uVar4 == 0) {
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 0x28);
    if ((uVar2 <= uVar4) || (__s[uVar2 - 1] != '\0')) {
      return 0;
    }
    uVar1 = uVar4 + *(int *)(param_1 + 0x80);
    *(uint *)(param_1 + 0x80) = uVar1;
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + (long)(int)uVar4;
    if (uVar1 < uVar2) {
      return uVar4;
    }
    *(uint *)(param_1 + 0x80) = uVar2;
    iVar3 = FUN_00212008(param_1,0);
    if (iVar3 != -1) {
      memcpy(*(void **)(param_1 + 0x30),
             (void *)((long)*(void **)(param_1 + 0x30) + (ulong)*(uint *)(param_1 + 0x28)),
             (ulong)(uVar1 - uVar2));
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x30);
      *(uint *)(param_1 + 0x80) = uVar1 - uVar2;
      return uVar4;
    }
  }
LAB_00212650:
  return *(uint *)(param_1 + 0x6c);
}

