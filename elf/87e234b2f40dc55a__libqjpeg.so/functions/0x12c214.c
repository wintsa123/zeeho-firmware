// 功能：功能未能确认；可见将 0 写入 plVar8 偏移 5 处的操作。
// rea decompile_all
// name: FUN_0012c214
// address: 0x12c214
// body: available
// range: 0x12c214-0x12c443 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 2b8538cedb3c3d70a63fa225cbb437d2d84b1e569438cb3532445db363808e87
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0012c214(long param_1)

{
  uint uVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  
  lVar7 = *(long *)(param_1 + 8);
  uVar5 = 0;
  uVar6 = 0;
  for (plVar8 = *(long **)(lVar7 + 0x88); plVar8 != (long *)0x0; plVar8 = (long *)plVar8[6]) {
    if (*plVar8 == 0) {
      uVar1 = *(uint *)(plVar8 + 1);
      uVar2 = *(uint *)((long)plVar8 + 0xc);
      uVar6 = uVar6 + (ulong)uVar2 * (ulong)*(uint *)(plVar8 + 2);
      if (~uVar5 < (ulong)uVar1 * (ulong)uVar2) {
        FUN_0012b85c(param_1,10);
      }
      uVar5 = uVar5 + (ulong)uVar1 * (ulong)uVar2;
    }
  }
  for (plVar8 = *(long **)(lVar7 + 0x90); plVar8 != (long *)0x0; plVar8 = (long *)plVar8[6]) {
    if (*plVar8 == 0) {
      uVar3 = (ulong)*(uint *)((long)plVar8 + 0xc) * (ulong)*(uint *)(plVar8 + 1) * 0x80;
      uVar6 = uVar6 + (ulong)*(uint *)((long)plVar8 + 0xc) * (ulong)*(uint *)(plVar8 + 2) * 0x80;
      if (~uVar5 < uVar3) {
        FUN_0012b85c(param_1,0xb);
      }
      uVar5 = uVar5 + uVar3;
    }
  }
  if (uVar6 != 0) {
    uVar3 = FUN_0012e9e8(param_1,uVar6,uVar5,*(undefined8 *)(lVar7 + 0x98));
    if (uVar3 < uVar5) {
      uVar5 = 0;
      if (uVar6 != 0) {
        uVar5 = uVar3 / uVar6;
      }
      if (uVar5 == 0) {
        uVar5 = 1;
      }
    }
    else {
      uVar5 = 1000000000;
    }
    for (plVar8 = *(long **)(lVar7 + 0x88); plVar8 != (long *)0x0; plVar8 = (long *)plVar8[6]) {
      if (*plVar8 == 0) {
        uVar1 = *(uint *)(plVar8 + 1);
        uVar2 = *(uint *)(plVar8 + 2);
        lVar4 = 0;
        if ((ulong)uVar2 != 0) {
          lVar4 = (long)((ulong)uVar1 - 1) / (long)(ulong)uVar2;
        }
        if (uVar5 < lVar4 + 1U) {
          *(uint *)((long)plVar8 + 0x14) = uVar2 * (int)uVar5;
          FUN_0012ea04(param_1,plVar8 + 7,(ulong)uVar1 * (ulong)*(uint *)((long)plVar8 + 0xc));
          *(undefined4 *)((long)plVar8 + 0x2c) = 1;
        }
        else {
          *(uint *)((long)plVar8 + 0x14) = uVar1;
        }
        lVar4 = FUN_0012c110(param_1,1,*(undefined4 *)((long)plVar8 + 0xc),
                             *(undefined4 *)((long)plVar8 + 0x14));
        *plVar8 = lVar4;
        *(undefined4 *)(plVar8 + 3) = *(undefined4 *)(lVar7 + 0xa0);
        *(undefined8 *)((long)plVar8 + 0x1c) = 0;
        *(undefined4 *)(plVar8 + 5) = 0;
      }
    }
    for (plVar8 = *(long **)(lVar7 + 0x90); plVar8 != (long *)0x0; plVar8 = (long *)plVar8[6]) {
      if (*plVar8 == 0) {
        uVar1 = *(uint *)(plVar8 + 1);
        uVar2 = *(uint *)(plVar8 + 2);
        lVar4 = 0;
        if ((ulong)uVar2 != 0) {
          lVar4 = (long)((ulong)uVar1 - 1) / (long)(ulong)uVar2;
        }
        if (uVar5 < lVar4 + 1U) {
          *(uint *)((long)plVar8 + 0x14) = uVar2 * (int)uVar5;
          FUN_0012ea04(param_1,plVar8 + 7,(ulong)uVar1 * (ulong)*(uint *)((long)plVar8 + 0xc) * 0x80
                      );
          *(undefined4 *)((long)plVar8 + 0x2c) = 1;
        }
        else {
          *(uint *)((long)plVar8 + 0x14) = uVar1;
        }
        lVar4 = FUN_0012c038(param_1,1,*(undefined4 *)((long)plVar8 + 0xc),
                             *(undefined4 *)((long)plVar8 + 0x14));
        *plVar8 = lVar4;
        *(undefined4 *)(plVar8 + 3) = *(undefined4 *)(lVar7 + 0xa0);
        *(undefined8 *)((long)plVar8 + 0x1c) = 0;
        *(undefined4 *)(plVar8 + 5) = 0;
      }
    }
  }
  return;
}

