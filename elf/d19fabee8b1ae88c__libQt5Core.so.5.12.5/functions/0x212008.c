// 功能：功能未能确认；可见对 write、z_deflate 的调用。
// rea decompile_all
// name: FUN_00212008
// address: 0x212008
// body: available
// range: 0x212008-0x21218b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00212008(long param_1,int param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  void *__buf;
  ulong uVar8;
  uint uVar9;
  
  if ((*(int *)(param_1 + 0x28) == 0) && (iVar3 = FUN_00211f20(), iVar3 == -1)) {
    return 0xffffffff;
  }
  plVar1 = (long *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x40) == 0) {
    iVar3 = 0;
    do {
      if ((*(int *)(param_1 + 0x98) == 0) || ((param_2 != 0 && (param_2 != 4 || iVar3 == 1)))) {
        while( true ) {
          __buf = *(void **)(param_1 + 8);
          if (*(void **)(param_1 + 0x90) <= __buf) break;
          uVar8 = (long)*(void **)(param_1 + 0x90) - (long)__buf;
          if (0x40000000 < (long)uVar8) {
            uVar8 = 0x40000000;
          }
          sVar4 = write(*(int *)(param_1 + 0x1c),__buf,uVar8 & 0xffffffff);
          if ((int)sVar4 < 0) goto LAB_0021208c;
          *(long *)(param_1 + 8) = *(long *)(param_1 + 8) + (long)(int)sVar4;
        }
        if (*(int *)(param_1 + 0x98) == 0) {
          *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_1 + 0x28);
          *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_1 + 0x38);
          *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x38);
        }
      }
      iVar2 = *(int *)(param_1 + 0x98);
      iVar3 = z_deflate(plVar1,param_2);
      if (iVar3 == -2) {
        pcVar6 = "internal error: deflate stream corrupt";
        uVar7 = 0xfffffffe;
        goto LAB_002120a0;
      }
    } while (*(int *)(param_1 + 0x98) != iVar2);
    if (param_2 == 4) {
      z_deflateReset(plVar1);
      return 0;
    }
  }
  else {
    while (uVar9 = *(uint *)(param_1 + 0x80), uVar9 != 0) {
      if (0x40000000 < uVar9) {
        uVar9 = 0x40000000;
      }
      sVar4 = write(*(int *)(param_1 + 0x1c),(void *)*plVar1,(ulong)uVar9);
      iVar3 = (int)sVar4;
      if (iVar3 < 0) {
LAB_0021208c:
        piVar5 = __errno_location();
        pcVar6 = strerror(*piVar5);
        uVar7 = 0xffffffff;
LAB_002120a0:
        FUN_00210ca4(param_1,uVar7,pcVar6);
        return 0xffffffff;
      }
      *(int *)(param_1 + 0x80) = *(int *)(param_1 + 0x80) - iVar3;
      *plVar1 = *plVar1 + (long)iVar3;
    }
  }
  return 0;
}

