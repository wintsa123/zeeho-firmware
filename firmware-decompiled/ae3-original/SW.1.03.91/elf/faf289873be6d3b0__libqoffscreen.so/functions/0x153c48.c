// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_00153c48
// address: 0x153c48
// body: available
// range: 0x153c48-0x153ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 21a7dcbc90e5a075b8896a029127b8619d9702036f484a2af8c21ea1ed07ee7d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00153c48(long *param_1,char param_2)

{
  long *plVar1;
  ushort uVar2;
  long *plVar3;
  undefined8 uVar4;
  void *__src;
  long lVar5;
  long lVar6;
  long lVar7;
  byte *pbVar8;
  long lVar9;
  long lVar10;
  
  lVar9 = *(long *)(*param_1 + 0xb0);
  lVar6 = *(long *)(param_1[2] + 0x108);
  if (0 < lVar6) {
    memcpy((void *)param_1[0x1c],(void *)param_1[0x1d],(ulong)*(ushort *)((long)param_1 + 0xdc) << 4
          );
  }
  lVar10 = param_1[1];
  lVar7 = param_1[0x22];
  memcpy((void *)(lVar7 + 0x218),(void *)(lVar10 + 0x150),0x60);
  if (param_2 == '\0') {
    lVar10 = *(long *)(lVar10 + 0x58);
    uVar4 = *(undefined8 *)(lVar10 + 0x10);
    *(undefined8 *)(lVar7 + 0x198) = *(undefined8 *)(lVar10 + 8);
    *(undefined8 *)(lVar7 + 0x1a0) = uVar4;
  }
  else {
    uVar2 = *(ushort *)((long)param_1 + 0xdc);
    __src = (void *)param_1[0x1d];
    *(undefined8 *)(lVar7 + 0x198) = 0x10000;
    *(undefined8 *)(lVar7 + 0x1a0) = 0x10000;
    memcpy((void *)param_1[0x1e],__src,(ulong)uVar2 << 4);
  }
  lVar10 = param_1[0x1d];
  lVar5 = (ulong)*(ushort *)((long)param_1 + 0xdc) * 0x10;
  *(ulong *)(lVar10 + lVar5 + -0x40) =
       *(long *)(lVar10 + lVar5 + -0x40) + 0x20U & 0xffffffffffffffc0;
  *(ulong *)(lVar10 + lVar5 + -0x30) =
       *(long *)(lVar10 + lVar5 + -0x30) + 0x20U & 0xffffffffffffffc0;
  lVar7 = lVar10 + lVar5 + -0x20;
  lVar10 = lVar10 + lVar5 + -0x10;
  *(ulong *)(lVar7 + 8) = *(long *)(lVar7 + 8) + 0x20U & 0xffffffffffffffc0;
  *(ulong *)(lVar10 + 8) = *(long *)(lVar10 + 8) + 0x20U & 0xffffffffffffffc0;
  if (0 < lVar6) {
    pbVar8 = *(byte **)(param_1[3] + 0x70);
    plVar3 = (long *)param_1[0x22];
    plVar1 = plVar3 + 0x21;
    *(char *)(plVar3 + 0x79) = param_2;
    lVar7 = param_1[0x1a];
    lVar10 = param_1[0x1b];
    plVar3[0x65] = plVar3[0x58];
    plVar3[0x66] = lVar6;
    *plVar1 = lVar7;
    plVar3[0x22] = lVar10;
    lVar7 = param_1[0x1d];
    plVar3[0x23] = param_1[0x1c];
    plVar3[0x24] = lVar7;
    lVar7 = param_1[0x1f];
    plVar3[0x25] = param_1[0x1e];
    plVar3[0x26] = lVar7;
    lVar7 = param_1[0x20];
    lVar10 = param_1[0x21];
    plVar3[0x27] = lVar7;
    plVar3[0x28] = lVar10;
    plVar3[0x50] = plVar3[0x58];
    *(undefined4 *)(plVar3 + 0x4f) = 3;
    plVar3[9] = *plVar1;
    plVar3[10] = plVar3[0x22];
    plVar3[0xb] = plVar3[0x23];
    plVar3[0xc] = plVar3[0x24];
    plVar3[0xd] = plVar3[0x25];
    plVar3[0xe] = plVar3[0x26];
    plVar3[0x11] = *plVar1;
    plVar3[0x12] = plVar3[0x22];
    plVar3[0x13] = plVar3[0x23];
    plVar3[0x14] = plVar3[0x24];
    plVar3[0xf] = lVar7;
    plVar3[0x10] = lVar10;
    plVar3[0x15] = plVar3[0x25];
    plVar3[0x16] = plVar3[0x26];
    plVar3[0x51] = 0;
    plVar3[0x52] = lVar6;
    plVar3[0x17] = lVar7;
    plVar3[0x18] = lVar10;
    plVar3[0x19] = *plVar1;
    plVar3[0x1a] = plVar3[0x22];
    plVar3[0x1b] = plVar3[0x23];
    plVar3[0x1c] = plVar3[0x24];
    *(undefined4 *)((long)plVar3 + 0x26c) = 0x10001;
    *(undefined2 *)(plVar3 + 0x4e) = 1;
    plVar3[0x1d] = plVar3[0x25];
    plVar3[0x1e] = plVar3[0x26];
    plVar3[0x1f] = lVar7;
    plVar3[0x20] = lVar10;
    *(undefined4 *)((long)plVar3 + 0x21e) = 0x4000;
    *(undefined4 *)((long)plVar3 + 0x222) = 0x4000;
    *(undefined4 *)((long)plVar3 + 0x226) = 0x4000;
    *(undefined4 *)(plVar3 + 0x48) = 1;
    plVar3[0x46] = 1;
    plVar3[4] = 0;
    *(undefined4 *)(plVar3 + 0x5e) = 0;
    uVar4 = (**(code **)(*plVar3 + 0x448))();
    if (((int)uVar4 != 0) && (*(char *)(param_1[0x22] + 0x3c9) != '\0')) {
      return uVar4;
    }
    *pbVar8 = *pbVar8 | 4 | (byte)(*(int *)(param_1[0x22] + 0x268) << 5);
  }
  if ((*(int *)(lVar9 + 0x78) != 0x28) || (*(char *)(param_1[0x22] + 0x42b) == '\0')) {
    lVar6 = param_1[0x1d] + (ulong)*(ushort *)((long)param_1 + 0xdc) * 0x10;
    lVar9 = *(long *)(lVar6 + -0x38);
    param_1[0xe] = *(long *)(lVar6 + -0x40);
    param_1[0xf] = lVar9;
    lVar9 = *(long *)(lVar6 + -0x28);
    param_1[0x10] = *(long *)(lVar6 + -0x30);
    param_1[0x11] = lVar9;
    lVar9 = *(long *)(lVar6 + -0x18);
    param_1[0x27] = *(long *)(lVar6 + -0x20);
    param_1[0x28] = lVar9;
    lVar9 = *(long *)(lVar6 + -8);
    param_1[0x29] = *(long *)(lVar6 + -0x10);
    param_1[0x2a] = lVar9;
  }
  return 0;
}

