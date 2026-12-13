// 功能：功能未能确认；检查 pbVar8[1] 与掩码 3 按位与的结果是否为零。
// rea decompile_all
// name: FT_Outline_Decompose
// address: 0x123dec
// body: available
// range: 0x123dec-0x124187 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 620b571ec6582176b37ca243c1ed68e4bcf5cd209a35a52c84871c04a550e7da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FT_Outline_Decompose(short *param_1,undefined8 *param_2,undefined8 param_3)

{
  short sVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  byte *pbVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long lVar12;
  long local_58;
  long local_50;
  long local_48;
  long local_40;
  long lStack_38;
  long local_30;
  long local_28;
  long local_20;
  long local_18;
  long local_10;
  long local_8;
  
  if (param_1 == (short *)0x0) {
    return 0x14;
  }
  if (param_2 == (undefined8 *)0x0) {
    return 6;
  }
  uVar6 = 0;
  uVar11 = (ulong)*(uint *)(param_2 + 4);
  lVar12 = param_2[5];
  local_58 = 0;
LAB_00123e44:
  if (*param_1 <= (int)local_58) {
    return 0;
  }
  sVar1 = *(short *)(*(long *)(param_1 + 0xc) + local_58 * 2);
  if (sVar1 < 0) {
    return 0x14;
  }
  lVar4 = *(long *)(param_1 + 4);
  uVar7 = -((ulong)(long)sVar1 >> 0x1f & 1) & 0xfffffff000000000 | ((long)sVar1 & 0xffffffffU) << 4;
  plVar9 = (long *)(lVar4 + uVar7);
  plVar5 = (long *)(lVar4 + uVar6 * 0x10);
  local_48 = (plVar5[1] << (uVar11 & 0x3f)) - lVar12;
  local_50 = (*plVar5 << (uVar11 & 0x3f)) - lVar12;
  lVar2 = *(long *)(param_1 + 8);
  pbVar8 = (byte *)(lVar2 + uVar6);
  if ((*(byte *)(lVar2 + uVar6) & 3) == 2) {
    return 0x14;
  }
  local_40 = local_50;
  lStack_38 = local_48;
  if ((*(byte *)(lVar2 + uVar6) & 3) == 0) {
    local_40 = (*(long *)(lVar4 + uVar7) << (uVar11 & 0x3f)) - lVar12;
    lStack_38 = (plVar9[1] << (uVar11 & 0x3f)) - lVar12;
    if ((*(byte *)(lVar2 + sVar1) & 3) == 1) {
      plVar9 = plVar9 + -2;
    }
    else {
      local_40 = (local_50 + local_40) / 2;
      lStack_38 = (local_48 + lStack_38) / 2;
    }
    plVar5 = plVar5 + -2;
    pbVar8 = pbVar8 + -1;
  }
  uVar3 = (*(code *)*param_2)(&local_40,param_3);
  if ((int)uVar3 != 0) {
    return uVar3;
  }
LAB_00123f1c:
  do {
    if (plVar9 <= plVar5) break;
    plVar10 = plVar5 + 2;
    if ((pbVar8[1] & 3) == 0) {
      local_50 = (plVar5[2] << (uVar11 & 0x3f)) - lVar12;
      local_48 = (plVar5[3] << (uVar11 & 0x3f)) - lVar12;
      plVar5 = plVar10;
      pbVar8 = pbVar8 + 1;
      while( true ) {
        if (plVar9 <= plVar5) {
          uVar3 = (*(code *)param_2[2])(&local_50,&local_40,param_3);
          goto LAB_00124080;
        }
        plVar10 = plVar5 + 2;
        pbVar8 = pbVar8 + 1;
        local_20 = (*plVar10 << (uVar11 & 0x3f)) - lVar12;
        local_18 = (plVar5[3] << (uVar11 & 0x3f)) - lVar12;
        if ((*pbVar8 & 3) == 1) break;
        if ((*pbVar8 & 3) != 0) {
          return 0x14;
        }
        local_10 = (local_20 + local_50) / 2;
        local_8 = (local_18 + local_48) / 2;
        uVar3 = (*(code *)param_2[2])(&local_50,&local_10,param_3);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        local_50 = local_20;
        local_48 = local_18;
        plVar5 = plVar10;
      }
      uVar3 = (*(code *)param_2[2])(&local_50,&local_20,param_3);
    }
    else {
      if ((pbVar8[1] & 3) != 1) {
        if (plVar9 < plVar5 + 4) {
          return 0x14;
        }
        if ((pbVar8[2] & 3) != 2) {
          return 0x14;
        }
        local_30 = (plVar5[2] << (uVar11 & 0x3f)) - lVar12;
        local_28 = (plVar5[3] << (uVar11 & 0x3f)) - lVar12;
        local_20 = (plVar5[4] << (uVar11 & 0x3f)) - lVar12;
        local_18 = (plVar5[5] << (uVar11 & 0x3f)) - lVar12;
        if (plVar9 < plVar5 + 6) {
          uVar3 = (*(code *)param_2[3])(&local_30,&local_20,&local_40,param_3);
          goto LAB_00124080;
        }
        local_10 = (plVar5[6] << (uVar11 & 0x3f)) - lVar12;
        local_8 = (plVar5[7] << (uVar11 & 0x3f)) - lVar12;
        uVar3 = (*(code *)param_2[3])(&local_30,&local_20,&local_10,param_3);
        if ((int)uVar3 != 0) {
          return uVar3;
        }
        pbVar8 = pbVar8 + 3;
        plVar5 = plVar5 + 6;
        goto LAB_00123f1c;
      }
      local_10 = (plVar5[2] << (uVar11 & 0x3f)) - lVar12;
      local_8 = (plVar5[3] << (uVar11 & 0x3f)) - lVar12;
      uVar3 = (*(code *)param_2[1])(&local_10,param_3);
      pbVar8 = pbVar8 + 1;
    }
    plVar5 = plVar10;
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  } while( true );
  uVar3 = (*(code *)param_2[1])(&local_40,param_3);
LAB_00124080:
  local_58 = local_58 + 1;
  if ((int)uVar3 != 0) {
    return uVar3;
  }
  uVar6 = (ulong)((int)sVar1 + 1);
  goto LAB_00123e44;
}

