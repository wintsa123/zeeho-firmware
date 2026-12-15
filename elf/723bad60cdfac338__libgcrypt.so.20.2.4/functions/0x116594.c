// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00116594
// address: 0x116594
// body: available
// range: 0x116594-0x116717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00116594(long param_1,long param_2,ulong param_3)

{
  void *__src;
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  size_t sVar5;
  ulong uVar6;
  
  if (*(int *)(param_1 + 0x68) == 0xd) {
    if ((param_3 & 1) != 0) {
      return 0x2c;
    }
    uVar6 = param_3 >> 1;
    iVar1 = FUN_0011404c();
    if (iVar1 == 0) {
      param_3 = uVar6;
    }
    else {
      uVar4 = 0;
      uVar2 = 0;
      for (param_3 = 0; uVar6 != param_3; param_3 = param_3 + 1) {
        uVar3 = (uint)*(byte *)(param_2 + uVar6 + param_3);
        uVar2 = uVar2 | *(byte *)(param_2 + param_3) - uVar3;
        uVar4 = uVar4 | uVar3 - *(byte *)(param_2 + param_3);
      }
      if (-1 < (int)(uVar2 | uVar4)) {
        return 0x2b;
      }
    }
  }
  __src = (void *)(param_1 + 0x240);
  iVar1 = (**(code **)(*(long *)(param_1 + 0x18) + 0x38))(__src,param_2,param_3 & 0xffffffff);
  if (iVar1 == 0) {
    sVar5 = *(size_t *)(*(long *)(param_1 + 0x18) + 0x30);
    memcpy((void *)((long)__src + sVar5),__src,sVar5);
    *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) | 1;
    iVar1 = *(int *)(param_1 + 0x68);
    if (iVar1 == 10) {
      FUN_0011ab94(param_1);
      return 0;
    }
    if (iVar1 < 0xb) {
      if (iVar1 == 9) {
        FUN_00119a1c(param_1);
        return 0;
      }
      return 0;
    }
    if (iVar1 != 0xd) {
      if (iVar1 == 0x10001) {
        FUN_001192e0(param_1);
        return 0;
      }
      return 0;
    }
    iVar1 = (**(code **)(*(long *)(param_1 + 0x18) + 0x38))
                      (*(undefined8 *)(param_1 + 0xc0),param_2 + param_3,param_3 & 0xffffffff);
    if (iVar1 == 0) {
      sVar5 = *(size_t *)(*(long *)(param_1 + 0x18) + 0x30);
      memcpy((void *)((long)*(void **)(param_1 + 0xc0) + sVar5),*(void **)(param_1 + 0xc0),sVar5);
      return 0;
    }
  }
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xfe;
  return iVar1;
}

