// 功能：读取 words。
// rea decompile_all
// name: get_words
// address: 0x104768
// body: available
// range: 0x104768-0x1047eb inclusive
// range: 0x1047f0-0x104a8b inclusive
// range: 0x104a90-0x104c03 inclusive
// range: 0x104c08-0x104d5b inclusive
// range: 0x104d60-0x104d73 inclusive
// range: 0x104d78-0x104e5b inclusive
// range: 0x104e60-0x104f1b inclusive
// range: 0x104f20-0x104f9b inclusive
// range: 0x104fa0-0x105133 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 7f50ab2e1f108de5cb9972e1c118d37605b360c0208594e627b92021b875a076
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint get_words(uint *param_1,int param_2,uint param_3,long param_4,long param_5)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  uint uVar14;
  uint *puVar15;
  int local_8;
  
  uVar1 = param_3 & 0x40000004;
  if (uVar1 == 0) {
    local_8 = param_2 * 2;
    if (local_8 < 1) {
      return 0;
    }
  }
  else {
    local_8 = param_2;
    if (param_2 < 1) {
      return 0;
    }
  }
  puVar15 = (uint *)(param_4 + 0x24);
  uVar14 = 0;
LAB_00104848:
  if (uVar1 == 0) {
    puVar15 = (uint *)(param_4 + 0x24 + (ulong)(uVar14 & 1) * 0x14);
  }
  if ((*(uint *)(param_4 + 0x24) & 0xfffffffe) != 0) goto LAB_0010486c;
  if (*(int *)(param_4 + 0x1c) != 0) goto LAB_00104ac8;
  if ((*(int *)(param_4 + 0x14) != 0) || ((*(uint *)(param_4 + 0x38) & 0xfffffffe) != 0))
  goto LAB_00104874;
  if (*(int *)(param_4 + 0x18) == 0) {
    uVar8 = 0;
    do {
      if (*(int *)(param_5 + 0x2c) == 0) {
        pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
        *(byte **)(param_5 + 0x10) = pbVar7;
        if (pbVar7 == *(byte **)(param_5 + 8)) {
          (**(code **)(param_5 + 0x18))(param_5);
          pbVar7 = *(byte **)(param_5 + 0x10);
        }
        *(undefined4 *)(param_5 + 0x2c) = 7;
        bVar2 = *pbVar7;
        uVar6 = (uint)bVar2;
        *(uint *)(param_5 + 0x24) = uVar6;
        uVar10 = (uint)(bVar2 >> 1);
        if ((bVar2 & 1) == 0) goto LAB_00104f7c;
      }
      else {
        uVar6 = *(uint *)(param_5 + 0x24);
        *(int *)(param_5 + 0x2c) = *(int *)(param_5 + 0x2c) + -1;
        uVar10 = uVar6 >> 1;
        if ((uVar6 & 1) == 0) goto LAB_00104f7c;
      }
      uVar8 = uVar8 + 1;
      *(uint *)(param_5 + 0x24) = uVar10;
      if (uVar8 == 0x21) goto LAB_00104a60;
    } while( true );
  }
  iVar3 = *(int *)(param_4 + 0x18) + -1;
  *(int *)(param_4 + 0x18) = iVar3;
  if (iVar3 == 0) goto LAB_00104874;
  puVar15[3] = puVar15[3] - (puVar15[3] + 0x80 >> 8);
  *param_1 = 0;
  goto joined_r0x00104a5c;
LAB_00104f7c:
  *(uint *)(param_5 + 0x24) = uVar6 >> 1;
  if (1 < (int)uVar8) {
    iVar3 = uVar8 - 1;
    *(undefined4 *)(param_4 + 0x18) = 0;
    uVar8 = 1;
    do {
      while (uVar6 = uVar8, *(int *)(param_5 + 0x2c) != 0) {
        *(int *)(param_5 + 0x2c) = *(int *)(param_5 + 0x2c) + -1;
        uVar8 = *(uint *)(param_5 + 0x24) >> 1;
        if ((*(uint *)(param_5 + 0x24) & 1) == 0) goto LAB_00105008;
LAB_00104fb4:
        uVar10 = *(uint *)(param_4 + 0x18);
        iVar3 = iVar3 + -1;
        *(uint *)(param_5 + 0x24) = uVar8;
        *(uint *)(param_4 + 0x18) = uVar10 | uVar6;
        uVar8 = uVar6 << 1;
        if (iVar3 == 0) goto LAB_00105018;
      }
      pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
      *(byte **)(param_5 + 0x10) = pbVar7;
      if (pbVar7 == *(byte **)(param_5 + 8)) {
        (**(code **)(param_5 + 0x18))(param_5);
        pbVar7 = *(byte **)(param_5 + 0x10);
      }
      *(undefined4 *)(param_5 + 0x2c) = 7;
      bVar2 = *pbVar7;
      *(uint *)(param_5 + 0x24) = (uint)bVar2;
      uVar8 = (uint)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) goto LAB_00104fb4;
LAB_00105008:
      iVar3 = iVar3 + -1;
      *(uint *)(param_5 + 0x24) = uVar8;
      uVar8 = uVar6 << 1;
    } while (iVar3 != 0);
LAB_00105018:
    uVar8 = uVar6 << 1 | *(uint *)(param_4 + 0x18);
  }
  *(uint *)(param_4 + 0x18) = uVar8;
  if (uVar8 != 0) {
    puVar15[3] = puVar15[3] - (puVar15[3] + 0x80 >> 8);
    *(undefined8 *)(param_4 + 0x24) = 0;
    *(undefined4 *)(param_4 + 0x2c) = 0;
    *(undefined8 *)(param_4 + 0x38) = 0;
    *(undefined4 *)(param_4 + 0x40) = 0;
    *param_1 = 0;
    goto joined_r0x00104a5c;
  }
LAB_0010486c:
  if (*(int *)(param_4 + 0x1c) == 0) {
LAB_00104874:
    uVar6 = *(uint *)(param_5 + 0x2c);
    if ((int)uVar6 < 8) {
      pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
      *(byte **)(param_5 + 0x10) = pbVar7;
      if (pbVar7 == *(byte **)(param_5 + 8)) {
        (**(code **)(param_5 + 0x18))(param_5);
        uVar6 = *(uint *)(param_5 + 0x2c);
        pbVar7 = *(byte **)(param_5 + 0x10);
      }
      uVar8 = uVar6 & 0x1f;
      uVar6 = uVar6 + 8;
      uVar10 = (uint)*pbVar7 << (ulong)uVar8 | *(uint *)(param_5 + 0x24);
      *(uint *)(param_5 + 0x2c) = uVar6;
      *(uint *)(param_5 + 0x24) = uVar10;
    }
    else {
      uVar10 = *(uint *)(param_5 + 0x24);
    }
    if ((uVar10 & 0xff) == 0xff) {
      iVar3 = uVar6 - 8;
      uVar8 = 8;
      *(int *)(param_5 + 0x2c) = iVar3;
      *(uint *)(param_5 + 0x24) = uVar10 >> 8;
      do {
        if (iVar3 == 0) {
          pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
          *(byte **)(param_5 + 0x10) = pbVar7;
          if (pbVar7 == *(byte **)(param_5 + 8)) {
            (**(code **)(param_5 + 0x18))(param_5);
            pbVar7 = *(byte **)(param_5 + 0x10);
          }
          *(undefined4 *)(param_5 + 0x2c) = 7;
          bVar2 = *pbVar7;
          uVar6 = (uint)bVar2;
          *(uint *)(param_5 + 0x24) = uVar6;
          uVar10 = (uint)(bVar2 >> 1);
          if ((bVar2 & 1) == 0) goto LAB_00104be4;
        }
        else {
          uVar6 = *(uint *)(param_5 + 0x24);
          *(int *)(param_5 + 0x2c) = iVar3 + -1;
          uVar10 = uVar6 >> 1;
          if ((uVar6 & 1) == 0) goto LAB_00104be4;
        }
        uVar8 = uVar8 + 1;
        *(uint *)(param_5 + 0x24) = uVar10;
        if (uVar8 == 0x11) goto LAB_00104a60;
        iVar3 = *(int *)(param_5 + 0x2c);
      } while( true );
    }
    bVar2 = (&DAT_00105c40)[(int)(uVar10 & 0xff)];
    uVar5 = bVar2 + 1;
    uVar11 = bVar2 & 1;
    uVar12 = uVar11 ^ 1;
    uVar8 = (uint)(bVar2 >> 1);
    *(uint *)(param_5 + 0x2c) = uVar6 - uVar5;
    *(uint *)(param_5 + 0x24) = uVar10 >> (ulong)(uVar5 & 0x1f);
    goto LAB_001048e4;
  }
LAB_00104ac8:
  *(undefined4 *)(param_4 + 0x1c) = 0;
  if ((param_3 >> 3 & 1) != 0) {
    uVar8 = 0;
    goto LAB_001048fc;
  }
  goto LAB_00104ad8;
LAB_00104be4:
  *(uint *)(param_5 + 0x24) = uVar6 >> 1;
  if (uVar8 == 0x10) {
    uVar11 = 0;
    do {
      if (*(int *)(param_5 + 0x2c) == 0) {
        pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
        *(byte **)(param_5 + 0x10) = pbVar7;
        if (pbVar7 == *(byte **)(param_5 + 8)) {
          (**(code **)(param_5 + 0x18))(param_5);
          pbVar7 = *(byte **)(param_5 + 0x10);
        }
        *(undefined4 *)(param_5 + 0x2c) = 7;
        bVar2 = *pbVar7;
        uVar8 = (uint)bVar2;
        *(uint *)(param_5 + 0x24) = uVar8;
        uVar6 = (uint)(bVar2 >> 1);
        if ((bVar2 & 1) == 0) goto LAB_00104e3c;
      }
      else {
        uVar8 = *(uint *)(param_5 + 0x24);
        *(int *)(param_5 + 0x2c) = *(int *)(param_5 + 0x2c) + -1;
        uVar6 = uVar8 >> 1;
        if ((uVar8 & 1) == 0) goto LAB_00104e3c;
      }
      uVar11 = uVar11 + 1;
      *(uint *)(param_5 + 0x24) = uVar6;
      if (uVar11 == 0x21) goto LAB_00104a60;
    } while( true );
  }
  uVar11 = uVar8 & 1;
  uVar8 = uVar8 >> 1;
  uVar12 = uVar11 ^ 1;
  goto LAB_001048e4;
LAB_00104e3c:
  *(uint *)(param_5 + 0x24) = uVar8 >> 1;
  if ((int)uVar11 < 2) {
    uVar11 = uVar11 & 1;
    uVar12 = uVar11 ^ 1;
    uVar8 = 8;
  }
  else {
    iVar3 = uVar11 - 1;
    uVar8 = 0;
    uVar6 = 1;
    do {
      while (uVar10 = uVar6, *(int *)(param_5 + 0x2c) != 0) {
        *(int *)(param_5 + 0x2c) = *(int *)(param_5 + 0x2c) + -1;
        uVar6 = *(uint *)(param_5 + 0x24) >> 1;
        if ((*(uint *)(param_5 + 0x24) & 1) == 0) goto LAB_00104ec0;
LAB_00104e74:
        iVar3 = iVar3 + -1;
        *(uint *)(param_5 + 0x24) = uVar6;
        uVar8 = uVar8 | uVar10;
        uVar6 = uVar10 << 1;
        if (iVar3 == 0) goto LAB_00104ed0;
      }
      pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
      *(byte **)(param_5 + 0x10) = pbVar7;
      if (pbVar7 == *(byte **)(param_5 + 8)) {
        (**(code **)(param_5 + 0x18))(param_5);
        pbVar7 = *(byte **)(param_5 + 0x10);
      }
      *(undefined4 *)(param_5 + 0x2c) = 7;
      bVar2 = *pbVar7;
      *(uint *)(param_5 + 0x24) = (uint)bVar2;
      uVar6 = (uint)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) goto LAB_00104e74;
LAB_00104ec0:
      iVar3 = iVar3 + -1;
      *(uint *)(param_5 + 0x24) = uVar6;
      uVar6 = uVar10 << 1;
    } while (iVar3 != 0);
LAB_00104ed0:
    uVar8 = (uVar8 | uVar10 << 1) + 0x10;
    uVar11 = uVar8 & 1;
    uVar12 = uVar11 ^ 1;
    uVar8 = uVar8 >> 1;
  }
LAB_001048e4:
  iVar3 = *(int *)(param_4 + 0x14);
  *(uint *)(param_4 + 0x14) = uVar11;
  if (iVar3 != 0) {
    uVar8 = uVar8 + 1;
  }
  *(uint *)(param_4 + 0x1c) = uVar12;
  if ((param_3 >> 3 & 1) != 0) {
LAB_001048fc:
    if ((uVar1 != 0) || ((uVar14 & 1) == 0)) {
      update_error_limit(param_4,param_3);
    }
  }
  if (uVar8 == 0) {
LAB_00104ad8:
    uVar11 = *puVar15;
    uVar6 = 0;
    uVar10 = puVar15[4];
    uVar8 = uVar11 >> 4;
    *puVar15 = uVar11 + (uVar11 + 0x7e >> 7) * -2;
    if (uVar10 != 0) goto LAB_001049a4;
LAB_00104b00:
    uVar11 = 0;
    uVar8 = uVar8 - uVar6;
    if (uVar8 < 0x100) {
      bVar2 = nbits_table[uVar8];
      if (bVar2 != 0) {
        uVar11 = bVar2 - 1;
        uVar13 = (ulong)uVar11;
        uVar10 = ~uVar8 + (int)(1L << ((ulong)bVar2 & 0x3f));
        uVar8 = *(uint *)(param_5 + 0x2c);
        if ((int)uVar8 < (int)uVar11) goto LAB_00104c60;
LAB_00105074:
        uVar11 = *(uint *)(param_5 + 0x24);
        goto LAB_00104c9c;
      }
      iVar3 = *(int *)(param_5 + 0x2c);
LAB_00104b20:
      uVar11 = uVar6 + uVar11;
    }
    else {
      if (uVar8 < 0x10000) {
        uVar9 = (ulong)((byte)nbits_table[uVar8 >> 8] + 8);
      }
      else if (uVar8 < 0x1000000) {
        uVar9 = (ulong)((byte)nbits_table[uVar8 >> 0x10] + 0x10);
      }
      else {
        uVar9 = (ulong)((byte)nbits_table[uVar8 >> 0x18] + 0x18);
      }
      uVar11 = (int)uVar9 - 1;
      uVar13 = (ulong)uVar11;
      uVar10 = ~uVar8 + (int)(1L << (uVar9 & 0x3f));
      uVar8 = *(uint *)(param_5 + 0x2c);
      if ((int)uVar11 <= (int)uVar8) goto LAB_00105074;
LAB_00104c60:
      pbVar7 = *(byte **)(param_5 + 0x10);
      do {
        pbVar7 = pbVar7 + 1;
        *(byte **)(param_5 + 0x10) = pbVar7;
        if (pbVar7 == *(byte **)(param_5 + 8)) {
          (**(code **)(param_5 + 0x18))(param_5);
          uVar8 = *(uint *)(param_5 + 0x2c);
          pbVar7 = *(byte **)(param_5 + 0x10);
        }
        uVar11 = uVar8 & 0x1f;
        uVar8 = uVar8 + 8;
        uVar11 = (uint)*pbVar7 << (ulong)uVar11 | *(uint *)(param_5 + 0x24);
        *(uint *)(param_5 + 0x24) = uVar11;
        *(uint *)(param_5 + 0x2c) = uVar8;
      } while ((int)uVar8 < (int)uVar13);
LAB_00104c9c:
      uVar12 = (uint)uVar13;
      if ((int)uVar8 < 0x21) {
        iVar3 = uVar8 - uVar12;
        *(int *)(param_5 + 0x2c) = iVar3;
        *(uint *)(param_5 + 0x24) = uVar11 >> (ulong)(uVar12 & 0x1f);
      }
      else {
        iVar3 = uVar8 - uVar12;
        *(int *)(param_5 + 0x2c) = iVar3;
        *(int *)(param_5 + 0x24) = (int)(uint)**(byte **)(param_5 + 0x10) >> (8U - iVar3 & 0x1f);
      }
      uVar11 = (int)(1L << (uVar13 & 0x3f)) - 1U & uVar11;
      if (uVar11 < uVar10) goto LAB_00104b20;
      iVar4 = uVar11 * 2 - uVar10;
      if (iVar3 == 0) {
        pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
        *(byte **)(param_5 + 0x10) = pbVar7;
        if (pbVar7 == *(byte **)(param_5 + 8)) {
          (**(code **)(param_5 + 0x18))(param_5);
          pbVar7 = *(byte **)(param_5 + 0x10);
        }
        *(undefined4 *)(param_5 + 0x2c) = 7;
        uVar8 = (uint)*pbVar7;
        *(uint *)(param_5 + 0x24) = uVar8;
      }
      else {
        uVar8 = *(uint *)(param_5 + 0x24);
        *(int *)(param_5 + 0x2c) = iVar3 + -1;
      }
      if ((uVar8 & 1) == 0) {
        iVar3 = *(int *)(param_5 + 0x2c);
        uVar11 = uVar6 + iVar4;
        *(uint *)(param_5 + 0x24) = uVar8 >> 1;
      }
      else {
        iVar3 = *(int *)(param_5 + 0x2c);
        *(uint *)(param_5 + 0x24) = uVar8 >> 1;
        uVar11 = uVar6 + iVar4 + 1;
      }
    }
    if (iVar3 != 0) goto LAB_00104a08;
LAB_00104b28:
    pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
    *(byte **)(param_5 + 0x10) = pbVar7;
    if (pbVar7 == *(byte **)(param_5 + 8)) {
      (**(code **)(param_5 + 0x18))(param_5);
      pbVar7 = *(byte **)(param_5 + 0x10);
    }
    *(undefined4 *)(param_5 + 0x2c) = 7;
    bVar2 = *pbVar7;
    *(uint *)(param_5 + 0x24) = (uint)bVar2;
    uVar8 = (uint)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) goto LAB_00104a20;
LAB_00104b54:
    *(uint *)(param_5 + 0x24) = uVar8;
    uVar8 = uVar11;
  }
  else {
    uVar10 = *puVar15;
    uVar6 = (uVar10 >> 4) + 1;
    uVar11 = puVar15[1];
    *puVar15 = (uVar10 + 0x80 >> 7) * 5 + uVar10;
    if (uVar8 == 1) {
      uVar8 = uVar6 + (uVar11 >> 4);
      puVar15[1] = uVar11 + (uVar11 + 0x3e >> 6) * -2;
    }
    else {
      uVar6 = uVar6 + (uVar11 >> 4) + 1;
      puVar15[1] = (uVar11 + 0x40 >> 6) * 5 + uVar11;
      if (uVar8 == 2) {
        uVar10 = puVar15[2];
        uVar8 = uVar6 + (uVar10 >> 4);
        puVar15[2] = uVar10 + (uVar10 + 0x1e >> 5) * -2;
      }
      else {
        uVar10 = puVar15[2];
        uVar6 = uVar6 + (uVar8 - 2) + (uVar10 >> 4) * (uVar8 - 2);
        uVar8 = (uVar10 >> 4) + uVar6;
        puVar15[2] = (uVar10 + 0x20 >> 5) * 5 + uVar10;
      }
    }
    uVar10 = puVar15[4];
    if (uVar10 == 0) goto LAB_00104b00;
LAB_001049a4:
    uVar11 = uVar6 + uVar8 + 1;
    while( true ) {
      uVar11 = uVar11 >> 1;
      iVar3 = *(int *)(param_5 + 0x2c);
      uVar12 = uVar11;
      if (uVar8 - uVar6 <= uVar10) break;
      while( true ) {
        if (iVar3 == 0) {
          pbVar7 = (byte *)(*(long *)(param_5 + 0x10) + 1);
          *(byte **)(param_5 + 0x10) = pbVar7;
          if (pbVar7 == *(byte **)(param_5 + 8)) {
            (**(code **)(param_5 + 0x18))(param_5);
            uVar10 = puVar15[4];
            pbVar7 = *(byte **)(param_5 + 0x10);
          }
          *(undefined4 *)(param_5 + 0x2c) = 7;
          uVar5 = (uint)*pbVar7;
          *(uint *)(param_5 + 0x24) = uVar5;
        }
        else {
          uVar5 = *(uint *)(param_5 + 0x24);
          *(int *)(param_5 + 0x2c) = iVar3 + -1;
        }
        uVar11 = uVar6 + uVar12;
        if ((uVar5 & 1) == 0) break;
        *(uint *)(param_5 + 0x24) = uVar5 >> 1;
        uVar5 = uVar8 - uVar12;
        uVar11 = uVar12 + uVar8 + 1 >> 1;
        iVar3 = *(int *)(param_5 + 0x2c);
        uVar6 = uVar12;
        uVar12 = uVar11;
        if (uVar5 <= uVar10) goto LAB_00104a04;
      }
      uVar8 = uVar12 - 1;
      *(uint *)(param_5 + 0x24) = uVar5 >> 1;
    }
LAB_00104a04:
    if (iVar3 == 0) goto LAB_00104b28;
LAB_00104a08:
    *(int *)(param_5 + 0x2c) = iVar3 + -1;
    uVar8 = *(uint *)(param_5 + 0x24) >> 1;
    if ((*(uint *)(param_5 + 0x24) & 1) == 0) goto LAB_00104b54;
LAB_00104a20:
    *(uint *)(param_5 + 0x24) = uVar8;
    uVar8 = ~uVar11;
  }
  *param_1 = uVar8;
  if ((param_3 >> 9 & 1) != 0) {
    iVar3 = puVar15[3] - (puVar15[3] + 0x80 >> 8);
    iVar4 = FUN_001041c8(uVar11);
    puVar15[3] = iVar4 + iVar3;
  }
joined_r0x00104a5c:
  uVar14 = uVar14 + 1;
  param_1 = param_1 + 1;
  if (local_8 <= (int)uVar14) {
LAB_00104a60:
    uVar8 = (int)uVar14 >> 1;
    if (uVar1 != 0) {
      uVar8 = uVar14;
    }
    return uVar8;
  }
  goto LAB_00104848;
}

