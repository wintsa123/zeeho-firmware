// 功能：功能未能确认；可见调用方 QString::toLatin1_helper_inplace。
// rea decompile_all
// name: FUN_001f815c
// address: 0x1f815c
// body: available
// range: 0x1f815c-0x1f81c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f815c(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int iVar8;
  ulong uVar9;
  ushort uVar10;
  
  if (0xf < (long)param_3) {
    iVar8 = 0;
    puVar6 = param_1;
    puVar7 = param_2;
    do {
      param_2 = puVar7 + 2;
      uVar2 = puVar7[1];
      uVar1 = *puVar7;
      iVar8 = iVar8 + 1;
      bVar3 = (byte)((ulong)uVar2 >> 0x10);
      bVar4 = (byte)((ulong)uVar2 >> 0x20);
      bVar5 = (byte)((ulong)uVar2 >> 0x30);
      param_1 = puVar6 + 1;
      *puVar6 = CONCAT17(bVar5 ^ (bVar5 ^ 0x3f) & -(0xff < (ushort)((ulong)uVar2 >> 0x30)),
                         CONCAT16(bVar4 ^ (bVar4 ^ 0x3f) & -(0xff < (ushort)((ulong)uVar2 >> 0x20)),
                                  CONCAT15(bVar3 ^ (bVar3 ^ 0x3f) &
                                                   -(0xff < (ushort)((ulong)uVar2 >> 0x10)),
                                           CONCAT14((byte)*(undefined2 *)(puVar7 + 1) ^
                                                    ((byte)*(undefined2 *)(puVar7 + 1) ^ 0x3f) &
                                                    -(0xff < (ushort)uVar2),
                                                    CONCAT13((byte)*(undefined2 *)((long)puVar7 + 6)
                                                             ^ ((byte)*(undefined2 *)
                                                                       ((long)puVar7 + 6) ^ 0x3f) &
                                                               -(0xff < (ushort)((ulong)uVar1 >>
                                                                                0x30)),
                                                             CONCAT12((byte)*(undefined2 *)
                                                                             ((long)puVar7 + 4) ^
                                                                      ((byte)*(undefined2 *)
                                                                              ((long)puVar7 + 4) ^
                                                                      0x3f) & -(0xff < (ushort)((
                                                  ulong)uVar1 >> 0x20)),
                                                  CONCAT11((byte)*(undefined2 *)((long)puVar7 + 2) ^
                                                           ((byte)*(undefined2 *)((long)puVar7 + 2)
                                                           ^ 0x3f) & -(0xff < (ushort)((ulong)uVar1
                                                                                      >> 0x10)),
                                                           (byte)*(undefined2 *)puVar7 ^
                                                           ((byte)*(undefined2 *)puVar7 ^ 0x3f) &
                                                           -(0xff < (ushort)uVar1))))))));
      puVar6 = param_1;
      puVar7 = param_2;
    } while (iVar8 < (int)(param_3 >> 3));
    param_3 = param_3 & 7;
  }
  for (uVar9 = 0; param_3 != uVar9; uVar9 = uVar9 + 1) {
    uVar10 = *(ushort *)((long)param_2 + uVar9 * 2);
    if (0xff < uVar10) {
      uVar10 = 0x3f;
    }
    *(char *)((long)param_1 + uVar9) = (char)uVar10;
  }
  return;
}

