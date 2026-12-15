// 功能：功能未能确认；可见对 read 的调用。
// rea decompile_all
// name: FUN_001197e8
// address: 0x1197e8
// body: available
// range: 0x1197e8-0x119b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 6997c7ee76582293b6caf8ab77120d35603392d0c112a6a27fa3cbe4108de30f
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001197e8(int *param_1)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  ssize_t sVar8;
  ulong uVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  uint local_54;
  byte local_50 [80];
  
  if (param_1[0x104] != -1) {
    return 0;
  }
  piVar13 = *(int **)(param_1 + 0x140);
  if (param_1[0x115] == 0) {
    uVar9 = 0;
    do {
      sVar8 = read(*param_1,local_50 + uVar9,(long)(3 - (int)uVar9));
      if ((int)sVar8 == -1) break;
      uVar9 = uVar9 + (long)(int)sVar8;
    } while (uVar9 < 3);
    local_50[3] = 0;
    *(undefined2 *)piVar13 = 0;
    uVar12 = (uint)local_50[0];
    piVar13[4] = 0;
    cVar5 = FUN_00119744(param_1 + 0x114,piVar13 + 4,local_50[0],(local_50[0] & 0x60) == 0x60);
    if (cVar5 == '\0') {
      uVar7 = param_1[0x114];
      if ((uVar7 & 0x210842) == 0) {
        piVar13[4] = 0x10000000;
      }
      else {
        piVar13[4] = 0x108421;
        uVar6 = 0;
        do {
          if ((2 << (ulong)(uVar6 & 0x1f) & uVar7) == 0) {
            piVar13[4] = piVar13[4] & (1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU);
          }
          uVar6 = uVar6 + 5;
        } while (uVar6 != 0x19);
        param_1[0x114] = 0;
      }
    }
    if ((uVar12 >> 2 & 1) != 0) {
      piVar13[4] = piVar13[4] | 0x4000000;
    }
    if ((uVar12 >> 3 & 1) != 0) {
      piVar13[4] = piVar13[4] | 0x8000000;
    }
    if ((uVar12 >> 4 & 1) != 0) {
      piVar13[4] = piVar13[4] | 0x2000000;
    }
    piVar13[1] = local_50[1] - 0x21;
    uVar12 = (uint)piVar13[4] >> 0x1c;
    local_70._0_4_ = local_50[2] - 0x21;
LAB_0011995c:
    uVar12 = uVar12 & 1;
    piVar13[2] = (int)local_70;
  }
  else {
    if (param_1[0x115] == 1) {
      iVar1 = 0;
      local_78 = 0;
      iVar14 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_54 = 0;
      uVar9 = 0xffffffff;
      bVar4 = true;
LAB_001199c8:
      do {
        sVar8 = read(*param_1,local_50 + iVar14,1);
        if ((int)sVar8 == -1) break;
        if (0x4c < iVar14) {
          iVar1 = iVar1 + 1;
          break;
        }
        iVar10 = iVar14 + 1;
        bVar3 = local_50[iVar14];
        uVar12 = bVar3 - 0x40;
        local_50[iVar10] = 0;
        uVar7 = (uint)bVar3;
        if (bVar3 < 0x30) {
LAB_00119a80:
          if (uVar7 - 0x20 < 0x5f) {
            if (uVar12 < 0x3f) {
              local_54 = uVar7;
              break;
            }
            iVar1 = iVar1 + 1;
            iVar14 = iVar10;
            goto LAB_001199c8;
          }
          iVar1 = iVar1 + 1;
          iVar10 = iVar14;
        }
        else if (uVar7 < 0x3a) {
          if (bVar4) {
            uVar9 = (ulong)((int)uVar9 + 1);
          }
          uVar11 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
          bVar4 = false;
          *(uint *)(local_50 + (uVar11 - 0x28)) =
               (uVar7 - 0x30) + *(int *)(local_50 + (uVar11 - 0x28)) * 10;
        }
        else {
          if (uVar7 != 0x3b) goto LAB_00119a80;
          if (bVar4) {
            uVar9 = (ulong)((int)uVar9 + 1);
          }
          else {
            bVar4 = true;
          }
        }
        iVar14 = iVar10;
      } while (0x3e < uVar12);
      if (iVar1 == 0) {
        *(undefined2 *)piVar13 = 0;
        if (local_54 == 0x4d) {
          FUN_00119744(param_1 + 0x114,piVar13 + 4,local_78 & 0xffffffff,(uint)local_78 >> 6 & 1);
        }
        else {
          uVar9 = (ulong)(((uint)local_78 & 3) * 5);
          uVar12 = param_1[0x114];
          uVar7 = (uint)(2L << uVar9);
          if ((uVar12 & uVar7) == 0) {
            piVar13[4] = 0x10000000;
          }
          else {
            piVar13[4] = (int)(1L << uVar9);
            param_1[0x114] = uVar12 & (uVar7 ^ 0xffffffff);
          }
        }
        piVar13[1] = local_78._4_4_ - (uint)(local_78._4_4_ != 0);
        uVar12 = (uint)piVar13[4] >> 0x1c & 0xfffffff1;
        local_70._0_4_ = (int)local_70 - (uint)((int)local_70 != 0);
        goto LAB_0011995c;
      }
    }
    uVar12 = 0;
  }
  piVar2 = piVar13 + 5;
  if (param_1 + 0x13b <= piVar13) {
    piVar2 = param_1 + 0x118;
  }
  *(int **)(param_1 + 0x140) = piVar2;
  if (uVar12 != 0) {
    return uVar12;
  }
  if ((piVar13[4] & 0x210842U) == 0) {
    return 0;
  }
  return (uint)((piVar13[4] & 0x210000U) != 0);
}

