// 功能：功能未能确认；可见复制指定字节数的内存、移动可重叠的内存区间的操作。
// rea decompile_all
// name: FUN_001e3104
// address: 0x1e3104
// body: available
// range: 0x1e3104-0x1e32df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d7684c0c9ee407b24c3ad223f31ba996fe4073bbccd3df972d5049ef9c5441f1
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_001e3104(void *param_1,long param_2,ulong param_3,long param_4)

{
  undefined8 uVar1;
  ulong *puVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  ulong local_8;
  
  local_8 = param_3;
  if (param_2 == 0 || param_4 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    puVar2 = (ulong *)((long)param_1 + 0x1f8);
    if (param_3 <= *(ulong *)((long)param_1 + 0x1f8)) {
      puVar2 = &local_8;
    }
    uVar4 = *puVar2;
    for (uVar3 = 0; uVar3 < uVar4; uVar3 = uVar3 + 1) {
      fVar7 = (float)(int)*(short *)(param_2 + uVar3 * 2) * *(float *)((long)param_1 + 0x120);
      *(float *)(param_4 + uVar3 * 4) = fVar7;
      fVar6 = (float)FUN_001e2e78((void *)((long)param_1 + uVar3 * 2),
                                  *(undefined8 *)((long)param_1 + 0x1e8),(long)param_1 + 0x120);
      fVar7 = fVar7 + fVar6;
      *(float *)(param_4 + uVar3 * 4) = fVar7;
      fVar6 = (float)FUN_001e2eb0((void *)((long)param_1 + (uVar3 + 0x18) * 4),
                                  *(undefined8 *)((long)param_1 + 0x1f0),(long)param_1 + 0x184);
      *(float *)(param_4 + uVar3 * 4) = fVar7 - fVar6;
      *(undefined2 *)((long)param_1 + (uVar3 + *(long *)((long)param_1 + 0x1e8)) * 2) =
           *(undefined2 *)(param_2 + uVar3 * 2);
      *(undefined4 *)((long)param_1 + (uVar3 + *(long *)((long)param_1 + 0x1f0) + 0x18) * 4) =
           *(undefined4 *)(param_4 + uVar3 * 4);
    }
    if (*(ulong *)((long)param_1 + 0x1f8) < local_8) {
      lVar5 = 0;
      for (; uVar3 < local_8; uVar3 = uVar3 + 1) {
        fVar7 = (float)(int)*(short *)(param_2 + uVar3 * 2) * *(float *)((long)param_1 + 0x120);
        *(float *)(param_4 + uVar3 * 4) = fVar7;
        fVar6 = (float)FUN_001e2e78(param_2 + lVar5 * 2,*(undefined8 *)((long)param_1 + 0x1e8),
                                    (long)param_1 + 0x120);
        fVar7 = fVar7 + fVar6;
        *(float *)(param_4 + uVar3 * 4) = fVar7;
        fVar6 = (float)FUN_001e2eb0(param_4 + lVar5 * 4,*(undefined8 *)((long)param_1 + 0x1f0),
                                    (long)param_1 + 0x184);
        *(float *)(param_4 + uVar3 * 4) = fVar7 - fVar6;
        lVar5 = lVar5 + 1;
      }
      memcpy(param_1,(void *)(param_2 + (local_8 - *(long *)((long)param_1 + 0x1e8)) * 2),
             *(long *)((long)param_1 + 0x1e8) << 1);
      memcpy((void *)((long)param_1 + 0x60),
             (void *)(param_4 + (local_8 - *(long *)((long)param_1 + 0x1f0)) * 4),
             *(long *)((long)param_1 + 0x1f0) << 2);
      uVar1 = 0;
    }
    else {
      memmove(param_1,(void *)((long)param_1 + local_8 * 2),*(long *)((long)param_1 + 0x1e8) << 1);
      memmove((void *)((long)param_1 + 0x60),(void *)((long)param_1 + (local_8 + 0x18) * 4),
              *(long *)((long)param_1 + 0x1f0) << 2);
      uVar1 = 0;
    }
  }
  return uVar1;
}

