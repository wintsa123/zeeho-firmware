// 功能：功能未能确认；检查 param_3 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_001026b0
// address: 0x1026b0
// body: available
// range: 0x1026b0-0x102987 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: e19ffab2301486b2dfb46321a4b09c7888e9f62468086f6d0bc64b856e882ff8
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001026b0(long param_1,undefined8 *param_2,uint param_3,long param_4,uint param_5,
                uint param_6)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  
  uVar10 = param_3 & 1;
  uVar11 = param_6;
  if (0xff < param_6) {
    uVar11 = 0xff;
  }
  if ((param_3 & 1) != 0) {
    if ((param_3 >> 0xb & 1) == 0) {
      uVar5 = param_5;
      while( true ) {
        uVar10 = uVar5 - param_5;
        if (uVar11 < uVar5) break;
        bVar4 = *(byte *)(*(long *)(param_4 + 8) + (ulong)uVar5);
        uVar5 = uVar5 + 1;
        uVar7 = (ulong)(bVar4 >> 3);
        *(byte *)(param_1 + uVar7) = (byte)(1 << (ulong)(bVar4 & 7)) | *(byte *)(param_1 + uVar7);
      }
    }
    else {
      param_3 = param_3 & 0xfffffffe;
      uVar10 = 0;
      uVar5 = param_5;
      while (uVar5 <= param_6) {
        uVar1 = uVar5 + 1;
        uVar2 = uVar5 & 0x7f;
        if (-1 < (int)-uVar5) {
          uVar2 = -(-uVar5 & 0x7f);
        }
        if ((&DAT_001323d7)
            [(ulong)*(ushort *)
                     (&DAT_00121ed4 +
                     (long)(int)(uVar2 + (uint)(byte)(&DAT_001301d4)[(int)uVar5 / 0x80] * 0x80) * 2)
             * 8] == 0) {
          uVar2 = uVar5 + *(int *)(&DAT_001323d8 +
                                  (ulong)*(ushort *)
                                          (&DAT_00121ed4 +
                                          (long)(int)(uVar2 + (uint)(byte)(&DAT_001301d4)
                                                                          [(int)uVar5 / 0x80] * 0x80
                                                     ) * 2) * 8);
          if (uVar5 == uVar2) {
            uVar5 = uVar1;
          }
          else {
            uVar5 = uVar1;
            uVar1 = uVar2;
            for (; uVar5 <= param_6; uVar5 = uVar5 + 1) {
              uVar3 = uVar5 & 0x7f;
              if (-1 < (int)-uVar5) {
                uVar3 = -(-uVar5 & 0x7f);
              }
              if (((&DAT_001323d7)
                   [(ulong)*(ushort *)
                            (&DAT_00121ed4 +
                            (long)(int)(uVar3 + (uint)(byte)(&DAT_001301d4)[(int)uVar5 / 0x80] *
                                                0x80) * 2) * 8] != '\0') ||
                 (uVar5 + *(int *)(&DAT_001323d8 +
                                  (ulong)*(ushort *)
                                          (&DAT_00121ed4 +
                                          (long)(int)(uVar3 + (uint)(byte)(&DAT_001301d4)
                                                                          [(int)uVar5 / 0x80] * 0x80
                                                     ) * 2) * 8) != uVar1 + 1)) break;
              uVar1 = uVar1 + 1;
            }
            if (uVar2 < param_5) {
              if (uVar1 < param_5 - 1) {
                if (param_6 < uVar1) goto LAB_001028d8;
                goto LAB_001027d8;
              }
              param_5 = uVar2;
            }
            else if (param_6 < uVar1) {
LAB_001028d8:
              if (param_6 + 1 < uVar2) {
LAB_001027d8:
                iVar6 = FUN_001026b0(param_1,param_2,param_3,param_4);
                goto LAB_001027ec;
              }
              if ((uVar11 < uVar1) && (uVar11 = uVar1, 0xff < uVar1)) {
                uVar11 = 0xff;
              }
              param_6 = uVar1;
            }
          }
        }
        else {
          iVar6 = FUN_00102988(param_1,param_2,param_3,param_4,
                               &DAT_00133a54 +
                               (ulong)(byte)(&DAT_001323d7)
                                            [(ulong)*(ushort *)
                                                     (&DAT_00121ed4 +
                                                     (long)(int)(uVar2 + (uint)(byte)(&DAT_001301d4)
                                                                                     [(int)uVar5 /
                                                                                      0x80] * 0x80)
                                                     * 2) * 8] * 4);
          uVar5 = uVar1;
LAB_001027ec:
          uVar10 = uVar10 + iVar6;
        }
      }
    }
  }
  if (((param_3 >> 0xb & 1) == 0) && (0xff < param_6)) {
    param_6 = 0xff;
  }
  for (uVar5 = param_5; iVar6 = (uVar10 - param_5) + uVar5, uVar5 <= uVar11; uVar5 = uVar5 + 1) {
    *(byte *)(param_1 + (ulong)(uVar5 >> 3)) =
         (byte)(1 << (ulong)(uVar5 & 7)) | *(byte *)(param_1 + (ulong)(uVar5 >> 3));
  }
  if (param_5 < 0x100) {
    param_5 = 0x100;
  }
  if (param_6 < param_5) {
    return iVar6;
  }
  puVar8 = (undefined1 *)*param_2;
  if ((param_3 & 0x800) != 0) {
    if (param_5 < param_6) {
      *puVar8 = 2;
      uVar7 = FUN_0011d404(param_5,puVar8 + 1);
      puVar9 = puVar8 + 1 + (uVar7 & 0xffffffff);
    }
    else {
      if (param_5 != param_6) goto LAB_001027a4;
      puVar9 = puVar8 + 1;
      *puVar8 = 1;
    }
    uVar7 = FUN_0011d404(param_6,puVar9);
    puVar8 = puVar9 + (uVar7 & 0xffffffff);
  }
LAB_001027a4:
  *param_2 = puVar8;
  return iVar6;
}

