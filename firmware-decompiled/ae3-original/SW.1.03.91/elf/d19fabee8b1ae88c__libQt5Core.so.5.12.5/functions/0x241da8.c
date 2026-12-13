// 功能：功能未能确认；可见调整已分配内存的大小的操作。
// rea decompile_all
// name: FUN_00241da8
// address: 0x241da8
// body: available
// range: 0x241da8-0x241ef3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00241da8(long *param_1,long param_2)

{
  ushort *puVar1;
  int iVar2;
  void *pvVar3;
  long lVar4;
  undefined4 uVar5;
  long lVar6;
  ulong uVar7;
  
  lVar6 = param_1[5];
  *(undefined4 *)(lVar6 + 0x68) = *(undefined4 *)((long)param_1 + 0x3c);
  FUN_0022fb9c(*(undefined8 *)(lVar6 + 0x40));
  pvVar3 = realloc(*(void **)(lVar6 + 0x58),(long)*(int *)(lVar6 + 0x68) << 1);
  if (pvVar3 != (void *)0x0) {
    *(void **)(lVar6 + 0x58) = pvVar3;
    pvVar3 = realloc(*(void **)(lVar6 + 0x60),(long)*(int *)(lVar6 + 0x68) << 2);
    if (pvVar3 != (void *)0x0) {
      *(void **)(lVar6 + 0x60) = pvVar3;
      for (uVar7 = 0; (int)uVar7 < *(int *)(lVar6 + 0x68); uVar7 = uVar7 + 1) {
        if (param_2 == 0) {
          uVar5 = 0;
        }
        else {
          uVar5 = *(undefined4 *)(param_2 + uVar7 * 4);
        }
        FUN_0022fc00(*(undefined8 *)(lVar6 + 0x40),*(undefined4 *)(param_1[8] + uVar7 * 4),uVar5,
                     uVar7 & 0xffffffff);
        lVar4 = uVar7 * 2;
        *(undefined2 *)(*(long *)(lVar6 + 0x58) + lVar4) = *(undefined2 *)(param_1[9] + lVar4);
        *(uint *)(*(long *)(lVar6 + 0x60) + uVar7 * 4) = (uint)*(ushort *)(param_1[0xc] + lVar4);
      }
      *(undefined1 *)(lVar6 + 0x51) = 0;
      if (*(long *)(lVar6 + 0x10) != 0) {
        uVar7 = (ulong)*(uint *)((long)param_1 + 0xc);
        lVar4 = uVar7 << 1;
        for (; (uint)uVar7 < *(uint *)((long)param_1 + 0xc) + (int)param_1[2];
            uVar7 = (ulong)((uint)uVar7 + 1)) {
          puVar1 = (ushort *)(*param_1 + lVar4);
          lVar4 = lVar4 + 2;
          if ((*puVar1 & 0xf800) == 0xd800) {
            return 1;
          }
        }
        iVar2 = FUN_00236abc(*(long *)(lVar6 + 0x10),*(undefined8 *)(lVar6 + 0x40));
        if (iVar2 != 0 && iVar2 != 0xffff) {
          return 0;
        }
        *(bool *)(lVar6 + 0x51) = iVar2 != 0xffff;
      }
      return 1;
    }
  }
  return 0;
}

