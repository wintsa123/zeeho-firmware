// 功能：功能未能确认；可见将 0 写入 lVar4 偏移 0x10 处的操作。
// rea decompile_all
// name: FUN_001047a0
// address: 0x1047a0
// body: available
// range: 0x1047a0-0x10489f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: aca06230c9ee433adb1fb7e2defaf95eb637615f5ef68b8e74916beb24d33df4
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001047a0(long param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  long lVar7;
  
  lVar7 = *(long *)(param_1 + 0x2a0);
  if (*(long *)(lVar7 + 0x160) == 0) {
    puVar3 = (undefined4 *)(**(code **)(param_1 + 0x18))((ulong)*(uint *)(param_1 + 0x378) << 2);
    *(undefined4 **)(lVar7 + 0x160) = puVar3;
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = 0;
      goto LAB_001047e8;
    }
    goto LAB_001047d4;
  }
LAB_001047e8:
  if (*(uint *)(lVar7 + 0x158) < *(uint *)(lVar7 + 0x154)) {
LAB_00104820:
    uVar2 = *(uint *)(lVar7 + 0x158);
    lVar6 = *(long *)(lVar7 + 0x148);
    *(uint *)(lVar7 + 0x158) = uVar2 + 1;
    lVar4 = lVar6 + (-(ulong)(uVar2 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar2 << 5);
    if (*(int *)(lVar7 + 0x15c) != 0) {
      lVar7 = lVar6 + (long)*(int *)(*(long *)(lVar7 + 0x160) +
                                    (long)*(int *)(lVar7 + 0x15c) * 4 + -4) * 0x20;
      uVar1 = *(uint *)(lVar7 + 0x14);
      if (uVar1 != 0) {
        *(uint *)(lVar6 + (-(ulong)(uVar1 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar1 << 5) + 0x1c)
             = uVar2;
      }
      if (*(int *)(lVar7 + 0x18) == 0) {
        *(uint *)(lVar7 + 0x10) = uVar2;
      }
      *(uint *)(lVar7 + 0x14) = uVar2;
      *(int *)(lVar7 + 0x18) = *(int *)(lVar7 + 0x18) + 1;
    }
    *(undefined8 *)(lVar4 + 0x10) = 0;
    *(undefined8 *)(lVar4 + 0x18) = 0;
  }
  else {
    if (*(long *)(lVar7 + 0x148) == 0) {
      lVar4 = (**(code **)(param_1 + 0x18))(0x400);
      if (lVar4 != 0) {
        iVar5 = 0x20;
        goto LAB_00104818;
      }
    }
    else {
      lVar4 = (**(code **)(param_1 + 0x20))
                        (*(long *)(lVar7 + 0x148),
                         ((ulong)*(uint *)(lVar7 + 0x154) & 0x7fffffff) << 6);
      if (lVar4 != 0) {
        iVar5 = *(int *)(lVar7 + 0x154) << 1;
LAB_00104818:
        *(long *)(lVar7 + 0x148) = lVar4;
        *(int *)(lVar7 + 0x154) = iVar5;
        goto LAB_00104820;
      }
    }
LAB_001047d4:
    uVar2 = 0xffffffff;
  }
  return uVar2;
}

