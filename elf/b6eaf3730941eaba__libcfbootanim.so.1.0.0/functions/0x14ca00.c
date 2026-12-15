// 功能：功能未能确认；检查 uVar6 与掩码 0xf 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0014ca00
// address: 0x14ca00
// body: available
// range: 0x14ca00-0x14d0d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 78f70faa9de02189a8e36a07b4315835db8cb12e7b467b20b3ded3794b9f0c75
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0014ca00(long param_1,long param_2,undefined8 param_3,long param_4)

{
  ushort *puVar1;
  uint uVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined8 uVar9;
  uint local_8;
  int local_4;
  
  if (*(int *)(param_1 + 0x4834) == 0) {
    uVar9 = FUN_00148530("can\'t merge dc and ac");
  }
  else {
    if (*(int *)(param_1 + 0x483c) == 0) {
      uVar8 = *(uint *)(param_1 + 0x4840);
      if (*(int *)(param_1 + 0x4844) != 0) {
        *(int *)(param_1 + 0x4844) = *(int *)(param_1 + 0x4844) + -1;
        return 1;
      }
      local_4 = *(int *)(param_1 + 0x4834);
      do {
        if (*(int *)(param_1 + 0x4824) < 0x10) {
          FUN_0014bcdc(param_1);
        }
        uVar6 = (uint)*(short *)(param_4 + (long)(int)(*(uint *)(param_1 + 0x4820) >> 0x17) * 2);
        if (uVar6 == 0) {
          uVar6 = FUN_0014be04(param_1,param_3);
          if ((int)uVar6 < 0) {
            uVar9 = FUN_00148530("bad huffman code");
            return uVar9;
          }
          uVar2 = (int)uVar6 >> 4;
          if ((uVar6 & 0xf) == 0) {
            if ((int)uVar2 < 0xf) {
              *(int *)(param_1 + 0x4844) = 1 << (ulong)(uVar2 & 0x1f);
              if (uVar2 != 0) {
                iVar7 = FUN_0014c220(param_1,uVar2);
                *(int *)(param_1 + 0x4844) = iVar7 + *(int *)(param_1 + 0x4844);
              }
              *(int *)(param_1 + 0x4844) = *(int *)(param_1 + 0x4844) + -1;
              break;
            }
            local_4 = local_4 + 0x10;
          }
          else {
            iVar7 = local_4 + uVar2;
            local_4 = iVar7 + 1;
            bVar3 = (&DAT_00172428)[iVar7];
            iVar7 = FUN_0014c0e4(param_1,uVar6 & 0xf);
            *(short *)(param_2 + (ulong)bVar3 * 2) = (short)(iVar7 << (ulong)(uVar8 & 0x1f));
          }
        }
        else {
          iVar7 = local_4 + ((int)uVar6 >> 4 & 0xfU);
          uVar2 = uVar6 & 0xf;
          if (*(int *)(param_1 + 0x4824) < (int)uVar2) {
            uVar9 = FUN_00148530("bad huffman code");
            return uVar9;
          }
          *(int *)(param_1 + 0x4820) = *(int *)(param_1 + 0x4820) << (ulong)uVar2;
          *(uint *)(param_1 + 0x4824) = *(int *)(param_1 + 0x4824) - uVar2;
          local_4 = iVar7 + 1;
          *(short *)(param_2 + (ulong)(byte)(&DAT_00172428)[iVar7] * 2) =
               (short)(((int)uVar6 >> 8) << (ulong)(uVar8 & 0x1f));
        }
      } while (local_4 <= *(int *)(param_1 + 0x4838));
    }
    else {
      uVar4 = (ushort)(1 << (ulong)(*(uint *)(param_1 + 0x4840) & 0x1f));
      if (*(int *)(param_1 + 0x4844) == 0) {
        local_4 = *(int *)(param_1 + 0x4834);
        do {
          uVar8 = FUN_0014be04(param_1,param_3);
          if ((int)uVar8 < 0) {
            uVar9 = FUN_00148530("bad huffman code");
            return uVar9;
          }
          local_8 = (int)uVar8 >> 4;
          if ((uVar8 & 0xf) == 0) {
            uVar5 = 0;
            if ((int)local_8 < 0xf) {
              *(int *)(param_1 + 0x4844) = (1 << (ulong)(local_8 & 0x1f)) + -1;
              if (local_8 != 0) {
                iVar7 = FUN_0014c220(param_1,local_8);
                *(int *)(param_1 + 0x4844) = iVar7 + *(int *)(param_1 + 0x4844);
              }
              local_8 = 0x40;
            }
          }
          else {
            if ((uVar8 & 0xf) != 1) {
              uVar9 = FUN_00148530("bad huffman code");
              return uVar9;
            }
            iVar7 = FUN_0014c320(param_1);
            if (iVar7 == 0) {
              uVar5 = -uVar4;
            }
            else {
              uVar5 = uVar4;
            }
          }
          while (local_4 <= *(int *)(param_1 + 0x4838)) {
            iVar7 = local_4 + 1;
            puVar1 = (ushort *)(param_2 + (ulong)(byte)(&DAT_00172428)[local_4] * 2);
            local_4 = iVar7;
            if (*puVar1 == 0) {
              if (local_8 == 0) {
                *puVar1 = uVar5;
                break;
              }
              local_8 = local_8 - 1;
            }
            else {
              iVar7 = FUN_0014c320(param_1);
              if ((iVar7 != 0) && ((*puVar1 & uVar4) == 0)) {
                if ((short)*puVar1 < 1) {
                  *puVar1 = *puVar1 - uVar4;
                }
                else {
                  *puVar1 = *puVar1 + uVar4;
                }
              }
            }
          }
        } while (local_4 <= *(int *)(param_1 + 0x4838));
      }
      else {
        *(int *)(param_1 + 0x4844) = *(int *)(param_1 + 0x4844) + -1;
        for (local_4 = *(int *)(param_1 + 0x4834); local_4 <= *(int *)(param_1 + 0x4838);
            local_4 = local_4 + 1) {
          puVar1 = (ushort *)(param_2 + (ulong)(byte)(&DAT_00172428)[local_4] * 2);
          if (((*puVar1 != 0) && (iVar7 = FUN_0014c320(param_1), iVar7 != 0)) &&
             ((*puVar1 & uVar4) == 0)) {
            if ((short)*puVar1 < 1) {
              *puVar1 = *puVar1 - uVar4;
            }
            else {
              *puVar1 = *puVar1 + uVar4;
            }
          }
        }
      }
    }
    uVar9 = 1;
  }
  return uVar9;
}

