// 功能：功能未能确认；可见返回表达式 uVar9 & uVar6。
// rea decompile_all
// name: AudioOGGpack_read
// address: 0x111de8
// body: available
// range: 0x111de8-0x112093 inclusive
// range: 0x112098-0x1120db inclusive
// range: 0x1120e0-0x1121eb inclusive
// range: 0x1121f0-0x11224f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 5fe40cebf9b89fee2568df9132eb4cfc2cc45bbd7f8c9be8d2cc03dd9e9dc4da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint AudioOGGpack_read(uint *param_1,int param_2)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint extraout_w8;
  uint extraout_w8_00;
  uint extraout_w8_01;
  uint extraout_w8_02;
  uint *extraout_x9;
  uint *extraout_x9_00;
  uint *extraout_x9_01;
  uint *extraout_x9_02;
  uint *extraout_x9_03;
  uint uVar9;
  uint extraout_w10;
  uint extraout_w10_00;
  uint extraout_w10_01;
  uint extraout_w10_02;
  uint extraout_w10_03;
  
  uVar5 = *param_1;
  uVar8 = param_1[4];
  uVar7 = param_2 + uVar5;
  uVar9 = *(uint *)(&DAT_0011d300 + (long)param_2 * 4);
  if ((int)uVar7 < (int)(uVar8 * 8)) {
    pbVar4 = *(byte **)(param_1 + 2);
    uVar6 = (int)(uint)*pbVar4 >> (uVar5 & 0x1f);
    if ((((8 < (int)uVar7) &&
         (uVar6 = uVar6 | (uint)pbVar4[1] << (ulong)(8 - uVar5 & 0x1f), 0x10 < (int)uVar7)) &&
        (uVar6 = uVar6 | (uint)pbVar4[2] << (ulong)(0x10 - uVar5 & 0x1f), 0x18 < (int)uVar7)) &&
       (uVar6 = uVar6 | (uint)pbVar4[3] << (ulong)(0x18 - uVar5 & 0x1f),
       uVar5 != 0 && 0x20 < (int)uVar7)) {
      uVar6 = uVar6 | (uint)pbVar4[4] << (ulong)(0x20 - uVar5 & 0x1f);
    }
    uVar5 = uVar7 + 7;
    if (-1 < (int)uVar7) {
      uVar5 = uVar7;
    }
    *param_1 = uVar7 & 7;
    param_1[4] = uVar8 - ((int)uVar5 >> 3);
    *(byte **)(param_1 + 2) = pbVar4 + ((int)uVar5 >> 3);
    return uVar9 & uVar6;
  }
  if ((int)uVar8 < 0) {
    return 0xffffffff;
  }
  if (uVar7 == 0) {
    *param_1 = 0;
    return uVar9;
  }
  if (uVar8 == 0) {
    iVar1 = FUN_00111ac8();
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar5 = *extraout_x9_00;
    param_1 = extraout_x9_00;
    uVar9 = extraout_w10_00;
  }
  uVar8 = (int)(uint)**(byte **)(param_1 + 2) >> (uVar5 & 0x1f);
  if ((int)uVar7 < 8) goto LAB_0011216c;
  uVar6 = param_1[4];
  *(byte **)(param_1 + 2) = *(byte **)(param_1 + 2) + 1;
  param_1[4] = uVar6 - 1;
  if ((int)(uVar6 - 1) < 1) {
    puVar2 = *(undefined8 **)(*(long *)(param_1 + 6) + 0x10);
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = *(uint *)(*(long *)(param_1 + 6) + 0xc);
      uVar6 = param_1[10];
      while( true ) {
        uVar6 = uVar6 + uVar3;
        uVar3 = *(uint *)((long)puVar2 + 0xc);
        if (0 < (int)uVar3) break;
        if ((undefined8 *)puVar2[2] == (undefined8 *)0x0) {
          *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
          param_1[4] = uVar3;
          *(undefined8 **)(param_1 + 6) = puVar2;
          param_1[10] = uVar6;
          goto LAB_00112160;
        }
        puVar2 = (undefined8 *)puVar2[2];
      }
      *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
      param_1[4] = uVar3;
      *(undefined8 **)(param_1 + 6) = puVar2;
      param_1[10] = uVar6;
      goto LAB_00111ea4;
    }
LAB_00112160:
    if (uVar7 == 8) goto LAB_0011216c;
    iVar1 = FUN_00111ac8(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar5 = *extraout_x9;
    param_1 = extraout_x9;
    uVar8 = extraout_w8;
    uVar9 = extraout_w10;
  }
  else {
LAB_00111ea4:
    if (uVar7 == 8) goto LAB_0011216c;
  }
  uVar8 = (uint)**(byte **)(param_1 + 2) << (ulong)(8 - uVar5 & 0x1f) | uVar8;
  if ((int)uVar7 < 0x10) goto LAB_0011216c;
  uVar6 = param_1[4];
  *(byte **)(param_1 + 2) = *(byte **)(param_1 + 2) + 1;
  param_1[4] = uVar6 - 1;
  if ((int)(uVar6 - 1) < 1) {
    puVar2 = *(undefined8 **)(*(long *)(param_1 + 6) + 0x10);
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = *(uint *)(*(long *)(param_1 + 6) + 0xc);
      uVar6 = param_1[10];
      while( true ) {
        uVar6 = uVar6 + uVar3;
        uVar3 = *(uint *)((long)puVar2 + 0xc);
        if (0 < (int)uVar3) break;
        if ((undefined8 *)puVar2[2] == (undefined8 *)0x0) {
          *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
          param_1[4] = uVar3;
          *(undefined8 **)(param_1 + 6) = puVar2;
          param_1[10] = uVar6;
          goto LAB_001121d0;
        }
        puVar2 = (undefined8 *)puVar2[2];
      }
      *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
      param_1[4] = uVar3;
      *(undefined8 **)(param_1 + 6) = puVar2;
      param_1[10] = uVar6;
      goto LAB_00111f3c;
    }
LAB_001121d0:
    if (uVar7 == 0x10) goto LAB_0011216c;
    iVar1 = FUN_00111ac8(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar5 = *extraout_x9_01;
    param_1 = extraout_x9_01;
    uVar8 = extraout_w8_00;
    uVar9 = extraout_w10_01;
  }
  else {
LAB_00111f3c:
    if (uVar7 == 0x10) goto LAB_0011216c;
  }
  uVar8 = (uint)**(byte **)(param_1 + 2) << (ulong)(0x10 - uVar5 & 0x1f) | uVar8;
  if ((int)uVar7 < 0x18) goto LAB_0011216c;
  uVar6 = param_1[4];
  *(byte **)(param_1 + 2) = *(byte **)(param_1 + 2) + 1;
  param_1[4] = uVar6 - 1;
  if ((int)(uVar6 - 1) < 1) {
    puVar2 = *(undefined8 **)(*(long *)(param_1 + 6) + 0x10);
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = *(uint *)(*(long *)(param_1 + 6) + 0xc);
      uVar6 = param_1[10];
      while( true ) {
        uVar6 = uVar6 + uVar3;
        uVar3 = *(uint *)((long)puVar2 + 0xc);
        if (0 < (int)uVar3) break;
        if ((undefined8 *)puVar2[2] == (undefined8 *)0x0) {
          *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
          param_1[4] = uVar3;
          *(undefined8 **)(param_1 + 6) = puVar2;
          param_1[10] = uVar6;
          goto LAB_00112208;
        }
        puVar2 = (undefined8 *)puVar2[2];
      }
      *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
      param_1[4] = uVar3;
      *(undefined8 **)(param_1 + 6) = puVar2;
      param_1[10] = uVar6;
      goto LAB_00111fd4;
    }
LAB_00112208:
    if (uVar7 == 0x18) goto LAB_0011216c;
    iVar1 = FUN_00111ac8(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar5 = *extraout_x9_02;
    param_1 = extraout_x9_02;
    uVar8 = extraout_w8_01;
    uVar9 = extraout_w10_02;
  }
  else {
LAB_00111fd4:
    if (uVar7 == 0x18) goto LAB_0011216c;
  }
  uVar8 = (uint)**(byte **)(param_1 + 2) << (ulong)(0x18 - uVar5 & 0x1f) | uVar8;
  if ((int)uVar7 < 0x20) goto LAB_0011216c;
  uVar6 = param_1[4];
  *(byte **)(param_1 + 2) = *(byte **)(param_1 + 2) + 1;
  param_1[4] = uVar6 - 1;
  if ((int)(uVar6 - 1) < 1) {
    puVar2 = *(undefined8 **)(*(long *)(param_1 + 6) + 0x10);
    if (puVar2 != (undefined8 *)0x0) {
      uVar3 = *(uint *)(*(long *)(param_1 + 6) + 0xc);
      uVar6 = param_1[10];
      while( true ) {
        uVar6 = uVar6 + uVar3;
        uVar3 = *(uint *)((long)puVar2 + 0xc);
        if (0 < (int)uVar3) break;
        if ((undefined8 *)puVar2[2] == (undefined8 *)0x0) {
          *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
          param_1[4] = uVar3;
          *(undefined8 **)(param_1 + 6) = puVar2;
          param_1[10] = uVar6;
          goto LAB_00112234;
        }
        puVar2 = (undefined8 *)puVar2[2];
      }
      *(long *)(param_1 + 2) = *(long *)*puVar2 + (long)*(int *)(puVar2 + 1);
      param_1[4] = uVar3;
      *(undefined8 **)(param_1 + 6) = puVar2;
      param_1[10] = uVar6;
      goto LAB_0011206c;
    }
LAB_00112234:
    if (uVar7 == 0x20) goto LAB_0011216c;
    iVar1 = FUN_00111ac8(param_1);
    if (iVar1 != 0) {
      return 0xffffffff;
    }
    uVar5 = *extraout_x9_03;
    param_1 = extraout_x9_03;
    uVar8 = extraout_w8_02;
    uVar9 = extraout_w10_03;
  }
  else {
LAB_0011206c:
    if (uVar7 == 0x20) goto LAB_0011216c;
  }
  if (uVar5 != 0) {
    uVar8 = (uint)**(byte **)(param_1 + 2) << (ulong)(0x20 - uVar5 & 0x1f) | uVar8;
  }
LAB_0011216c:
  *param_1 = uVar7 & 7;
  return uVar9 & uVar8;
}

