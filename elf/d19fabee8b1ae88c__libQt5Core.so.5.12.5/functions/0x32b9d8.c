// 功能：功能未能确认；检查 param_3 与掩码 0x80000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0032b9d8
// address: 0x32b9d8
// body: available
// range: 0x32b9d8-0x32bd8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6ff6c37e416b37bdb2f15bd5a274bfcb8211562ae0f3e3d7fb323f85abf12b6d
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0032b9d8(long param_1,undefined8 *param_2,uint param_3,long param_4,uint param_5,
                uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  undefined2 *puVar8;
  undefined2 *puVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  
  uVar14 = param_6;
  if (0xff < param_6) {
    uVar14 = 0xff;
  }
  if ((param_3 >> 3 & 1) == 0) {
    iVar13 = 0;
  }
  else {
    if ((param_3 >> 0x13 & 1) != 0) {
      param_3 = param_3 & 0xfffffff7;
      iVar13 = 0;
      uVar12 = param_5;
LAB_0032ba50:
      do {
        if (param_6 < uVar12) goto LAB_0032ba58;
        uVar2 = uVar12 + 1;
        uVar3 = uVar12 & 0x7f;
        if (-1 < (int)-uVar12) {
          uVar3 = -(-uVar12 & 0x7f);
        }
        if ((&DAT_0045d433)
            [(ulong)*(ushort *)
                     (&DAT_00448430 +
                     (long)(int)(uVar3 + (uint)(ushort)(&DAT_00459030)[(int)uVar12 / 0x80] * 0x80) *
                     2) * 0xc] != 0) {
          iVar6 = 0;
          for (puVar10 = (uint *)(&DAT_004601a4 +
                                 (ulong)(byte)(&DAT_0045d433)
                                              [(ulong)*(ushort *)
                                                       (&DAT_00448430 +
                                                       (long)(int)(uVar3 + (uint)(ushort)(&
                                                  DAT_00459030)[(int)uVar12 / 0x80] * 0x80) * 2) *
                                               0xc] * 4); uVar3 = *puVar10, uVar3 != 0xffffffff;
              puVar10 = puVar10 + (uVar11 + 1)) {
            uVar11 = 0;
            if (uVar3 != uVar12) {
              while (uVar1 = uVar11 + 1, puVar10[uVar1] == uVar3 + uVar1) {
                uVar11 = uVar1;
              }
              iVar5 = FUN_0032b9d8(param_1,param_2,param_3,param_4,uVar3,puVar10[uVar11]);
              iVar6 = iVar6 + iVar5;
            }
          }
          iVar13 = iVar13 + iVar6;
          uVar12 = uVar2;
          goto LAB_0032ba50;
        }
        uVar3 = uVar12 + *(int *)(&DAT_0045d434 +
                                 (ulong)*(ushort *)
                                         (&DAT_00448430 +
                                         (long)(int)(uVar3 + (uint)(ushort)(&DAT_00459030)
                                                                           [(int)uVar12 / 0x80] *
                                                             0x80) * 2) * 0xc);
        if (uVar12 != uVar3) {
          uVar12 = uVar2;
          uVar2 = uVar3;
          for (; uVar12 <= param_6; uVar12 = uVar12 + 1) {
            uVar11 = uVar12 & 0x7f;
            if (-1 < (int)-uVar12) {
              uVar11 = -(-uVar12 & 0x7f);
            }
            if (((&DAT_0045d433)
                 [(ulong)*(ushort *)
                          (&DAT_00448430 +
                          (long)(int)(uVar11 + (uint)(ushort)(&DAT_00459030)[(int)uVar12 / 0x80] *
                                               0x80) * 2) * 0xc] != '\0') ||
               (uVar12 + *(int *)(&DAT_0045d434 +
                                 (ulong)*(ushort *)
                                         (&DAT_00448430 +
                                         (long)(int)(uVar11 + (uint)(ushort)(&DAT_00459030)
                                                                            [(int)uVar12 / 0x80] *
                                                              0x80) * 2) * 0xc) != uVar2 + 1))
            break;
            uVar2 = uVar2 + 1;
          }
          if (*(uint *)(param_4 + 0x108) <= uVar3) {
            if (uVar2 <= *(uint *)(param_4 + 0x10c)) goto LAB_0032ba50;
          }
          if ((uVar3 < param_5) && (param_5 - 1 <= uVar2)) {
            param_5 = uVar3;
          }
          else if ((param_6 < uVar2) && (uVar3 <= param_6 + 1)) {
            if ((uVar14 < uVar2) && (uVar14 = uVar2, 0xff < uVar2)) {
              uVar14 = 0xff;
            }
            param_6 = uVar2;
          }
          else {
            iVar6 = FUN_0032b9d8(param_1,param_2,param_3,param_4);
            iVar13 = iVar13 + iVar6;
          }
          goto LAB_0032ba50;
        }
        uVar12 = uVar2;
      } while( true );
    }
    uVar12 = param_5;
    while( true ) {
      iVar13 = uVar12 - param_5;
      if (uVar14 < uVar12) break;
      bVar4 = *(byte *)(*(long *)(param_4 + 0x10) + (ulong)uVar12);
      uVar12 = uVar12 + 1;
      uVar7 = (ulong)(bVar4 >> 3);
      *(byte *)(param_1 + uVar7) = (byte)(1 << (ulong)(bVar4 & 7)) | *(byte *)(param_1 + uVar7);
    }
  }
LAB_0032ba58:
  if (((param_3 >> 0x13 & 1) == 0) && (0xffff < param_6)) {
    param_6 = 0xffff;
  }
  if ((*(uint *)(param_4 + 0x108) < param_5) && (param_6 < *(uint *)(param_4 + 0x10c))) {
    return iVar13;
  }
  for (uVar12 = param_5; iVar6 = (iVar13 - param_5) + uVar12, uVar12 <= uVar14; uVar12 = uVar12 + 1)
  {
    *(byte *)(param_1 + (ulong)(uVar12 >> 3)) =
         (byte)(1 << (ulong)(uVar12 & 7)) | *(byte *)(param_1 + (ulong)(uVar12 >> 3));
  }
  if (param_5 < 0x100) {
    param_5 = 0x100;
  }
  if (param_6 < param_5) {
    return iVar6;
  }
  puVar8 = (undefined2 *)*param_2;
  puVar9 = puVar8;
  if ((param_3 & 0x80000) == 0) {
    if (param_5 < param_6) {
      *puVar8 = 2;
      puVar8[1] = (short)param_5;
      puVar8[2] = (short)param_6;
      puVar9 = puVar8 + 3;
    }
    else if (param_5 == param_6) {
      puVar9 = puVar8 + 2;
      *puVar8 = 1;
      puVar8[1] = (short)param_6;
    }
  }
  else {
    if (param_5 < param_6) {
      *puVar8 = 2;
      uVar7 = FUN_003588f0(param_5,puVar8 + 1);
      puVar9 = puVar8 + 1 + (uVar7 & 0xffffffff);
    }
    else {
      if (param_5 != param_6) goto LAB_0032bd04;
      puVar9 = puVar8 + 1;
      *puVar8 = 1;
    }
    uVar7 = FUN_003588f0(param_6,puVar9);
    puVar9 = puVar9 + (uVar7 & 0xffffffff);
  }
LAB_0032bd04:
  *param_2 = puVar9;
  return iVar6;
}

