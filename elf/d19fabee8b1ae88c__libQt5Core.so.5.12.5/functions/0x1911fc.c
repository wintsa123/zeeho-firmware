// 功能：功能未能确认；检查条件 param_3 == 0。
// rea decompile_all
// name: FUN_001911fc
// address: 0x1911fc
// body: available
// range: 0x1911fc-0x19141f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001911fc(long *param_1,ushort *param_2,uint param_3,ushort param_4,long *param_5,
            undefined8 *param_6,undefined4 *param_7,undefined4 *param_8,long param_9)

{
  byte bVar1;
  ushort uVar2;
  short sVar3;
  undefined4 uVar4;
  uint uVar5;
  ulong uVar6;
  ushort *puVar7;
  ushort *puVar8;
  short *psVar9;
  ushort *puVar10;
  
  psVar9 = (short *)*param_1;
  puVar8 = (ushort *)(psVar9 + 1);
  sVar3 = *psVar9;
  puVar10 = puVar8;
  if (puVar8 < param_2) {
    *param_6 = puVar8;
    param_3 = param_3 & 1;
    if (sVar3 == 0x2a) {
      param_3 = 0;
    }
    *param_5 = (long)puVar8 - *(long *)(param_9 + 0x38) >> 1;
    uVar6 = (ulong)(ushort)psVar9[1];
    uVar5 = (uint)(ushort)psVar9[1];
    if (param_3 == 0) {
      if ((sVar3 != 0x2a) && ((uVar5 - 0x30 & 0xffff) < 10)) goto LAB_001912c8;
      while (*puVar10 < 0x100) {
        if (((*(byte *)(*(long *)(param_9 + 0x20) + (ulong)*puVar10) >> 4 & 1) == 0) ||
           (puVar10 = puVar10 + 1, param_2 <= puVar10)) break;
      }
    }
    else {
      if ((uVar5 & 0xfc00) == 0xd800) {
        uVar6 = (ulong)(((uVar5 & 0x3ff) << 10 | (ushort)psVar9[2] & 0x3ff) + 0x10000);
      }
      bVar1 = (&DAT_0045d431)
              [(ulong)*(ushort *)
                       (&DAT_00448430 +
                       (long)(int)(((uint)uVar6 & 0x7f) +
                                  (uint)(ushort)(&DAT_00459030)[uVar6 >> 7] * 0x80) * 2) * 0xc];
      if (bVar1 == 0xd) {
LAB_001912c8:
        uVar4 = 0x90;
        goto LAB_00191224;
      }
      puVar7 = puVar8;
      while (((bVar1 == 0xd || (*(int *)(&DAT_00448258 + (ulong)bVar1 * 4) == 1)) ||
             ((int)uVar6 == 0x5f))) {
        puVar10 = puVar7 + 1;
        if (param_2 <= puVar10) goto LAB_001913b0;
        if ((puVar7[1] & 0xfc00) == 0xdc00) {
          puVar10 = puVar7 + 2;
          if (param_2 <= puVar10) goto LAB_001913b0;
        }
        puVar7 = puVar10;
        uVar2 = *puVar7;
        uVar6 = (ulong)uVar2;
        if ((uVar2 & 0xfc00) == 0xd800) {
          uVar6 = (ulong)(((uVar2 & 0x3ff) << 10 | puVar7[1] & 0x3ff) + 0x10000);
        }
        bVar1 = (&DAT_0045d431)
                [(ulong)*(ushort *)
                         (&DAT_00448430 +
                         (long)(int)(((uint)uVar6 & 0x7f) +
                                    (uint)(ushort)(&DAT_00459030)[uVar6 >> 7] * 0x80) * 2) * 0xc];
      }
      puVar10 = puVar7;
    }
LAB_001913b0:
    if (psVar9 + 0x21 < puVar10) {
      uVar4 = 0x94;
    }
    else {
      *param_7 = (int)((long)puVar10 - (long)puVar8 >> 1);
      if (sVar3 == 0x2a) {
LAB_00191414:
        *param_1 = (long)puVar10;
        return 1;
      }
      if (puVar10 == puVar8) {
        uVar4 = 0xa2;
      }
      else {
        if ((puVar10 < param_2) && (*puVar10 == param_4)) {
          puVar10 = puVar10 + 1;
          goto LAB_00191414;
        }
        uVar4 = 0x8e;
      }
    }
    *param_8 = uVar4;
  }
  else {
    uVar4 = 0xa0;
    if (sVar3 != 0x2a) {
      uVar4 = 0xa2;
    }
LAB_00191224:
    *param_8 = uVar4;
  }
  *param_1 = (long)puVar10;
  return 0;
}

