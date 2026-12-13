// 功能：功能未能确认；检查 uVar3 与掩码 0x1000 按位与的结果是否为零。
// rea decompile_all
// name: FUN_0042f1e8
// address: 0x42f1e8
// body: available
// range: 0x42f1e8-0x42f3a3 inclusive
// range: 0x42f3a8-0x42f523 inclusive
// range: 0x42f528-0x42f583 inclusive
// range: 0x42f588-0x42f5a3 inclusive
// range: 0x42f5a8-0x42f5b3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0042f1e8(uint *param_1,ulong param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auStack_80 [16];
  uint local_70;
  long local_50;
  
  if (param_4 == 0) {
    if (*(long *)(param_1 + 0xe) == 0) {
      lVar5 = 0;
      lVar7 = *(long *)(param_1 + 0x24);
    }
    else {
      uVar4 = *(ulong *)(param_1 + 8);
      uVar8 = *(ulong *)(param_1 + 10);
      uVar3 = *param_1;
      if (uVar4 < uVar8 && (uVar3 & 0x1000) != 0) {
        lVar7 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,0,2);
        if (lVar7 == -1) {
          return 0xffffffffffffffff;
        }
        *(long *)(param_1 + 0x24) = lVar7;
      }
      else {
        lVar7 = *(long *)(param_1 + 0x24);
      }
      if (uVar4 < uVar8) {
        if ((uVar3 & 0x1000) == 0) {
          lVar5 = *(long *)(param_1 + 10) - *(long *)(param_1 + 4);
        }
        else {
          lVar5 = *(long *)(param_1 + 10) - *(long *)(param_1 + 8);
        }
      }
      else {
        lVar5 = *(long *)(param_1 + 2) - *(long *)(param_1 + 4);
      }
    }
    if ((lVar7 == -1) &&
       (lVar7 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,0,1), lVar7 == -1)) {
      return 0xffffffffffffffff;
    }
    if (-1 < lVar5 + lVar7) {
      return lVar5 + lVar7;
    }
    goto LAB_0042f49c;
  }
  if (*(long *)(param_1 + 6) == *(long *)(param_1 + 4)) {
    uVar4 = *(ulong *)(param_1 + 8);
    uVar8 = *(ulong *)(param_1 + 10);
    if (uVar4 != uVar8) goto LAB_0042f21c;
    bVar1 = true;
LAB_0042f2d0:
    if ((*param_1 >> 0xb & 1) != 0) goto LAB_0042f228;
    if (*(long *)(param_1 + 0xe) == 0) goto LAB_0042f2e0;
LAB_0042f23c:
    if (param_3 != 1) goto LAB_0042f244;
LAB_0042f318:
    lVar7 = *(long *)(param_1 + 0x24);
    uVar4 = param_2 - (*(long *)(param_1 + 4) - *(long *)(param_1 + 2));
    if (lVar7 == -1) goto LAB_0042f264;
    param_2 = uVar4 + lVar7;
    if ((long)param_2 < 0) {
LAB_0042f49c:
      lVar7 = tpidr_el0;
      *(undefined4 *)((undefined *)0x80 + lVar7) = 0x16;
      return 0xffffffffffffffff;
    }
    param_3 = 0;
LAB_0042f33c:
    if (*(long *)(param_1 + 6) == 0) goto LAB_0042f3d0;
    uVar3 = *param_1;
    if ((uVar3 >> 8 & 1) == 0) {
      lVar9 = *(long *)(param_1 + 0xe);
      lVar5 = lVar7 - (*(long *)(param_1 + 4) - lVar9);
      if (lVar5 <= (long)param_2 && (long)param_2 < lVar7) {
        *param_1 = uVar3 & 0xffffffef;
        *(ulong *)(param_1 + 2) = lVar9 + (param_2 - lVar5);
        *(long *)(param_1 + 6) = lVar9;
        *(long *)(param_1 + 8) = lVar9;
        *(long *)(param_1 + 10) = lVar9;
        *(long *)(param_1 + 0xc) = lVar9;
        if (-1 < lVar7) {
          (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,lVar7,0);
        }
        return param_2;
      }
    }
  }
  else {
    uVar4 = *(ulong *)(param_1 + 8);
    uVar8 = *(ulong *)(param_1 + 10);
LAB_0042f21c:
    bVar1 = false;
    if (uVar8 <= uVar4) goto LAB_0042f2d0;
LAB_0042f228:
    iVar2 = FUN_00431688(param_1);
    if (iVar2 != 0) {
      return 0xffffffffffffffff;
    }
    if (*(long *)(param_1 + 0xe) != 0) goto LAB_0042f23c;
LAB_0042f2e0:
    if (*(long *)(param_1 + 6) != 0) {
      FUN_00437fd0();
      *param_1 = *param_1 & 0xfffffeff;
    }
    FUN_00431a58(param_1);
    uVar6 = *(undefined8 *)(param_1 + 0xe);
    *(undefined8 *)(param_1 + 2) = uVar6;
    *(undefined8 *)(param_1 + 4) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar6;
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar6;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    if (param_3 == 1) goto LAB_0042f318;
LAB_0042f244:
    if (param_3 == 2) {
      iVar2 = (**(code **)(*(long *)(param_1 + 0x36) + 0x90))(param_1,auStack_80);
      uVar4 = param_2;
      if ((iVar2 != 0) || ((local_70 & 0xf000) != 0x8000)) goto LAB_0042f264;
      param_3 = 0;
      param_2 = param_2 + local_50;
    }
    lVar7 = *(long *)(param_1 + 0x24);
    if (lVar7 != -1) goto LAB_0042f33c;
LAB_0042f3d0:
    uVar3 = *param_1;
  }
  uVar4 = param_2;
  if ((uVar3 >> 2 & 1) != 0) {
LAB_0042f264:
    FUN_004329b0(param_1);
    uVar4 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,uVar4,param_3);
    if (uVar4 != 0xffffffffffffffff) {
      uVar6 = *(undefined8 *)(param_1 + 0xe);
      *(ulong *)(param_1 + 0x24) = uVar4;
      *param_1 = *param_1 & 0xffffffef;
      *(undefined8 *)(param_1 + 2) = uVar6;
      *(undefined8 *)(param_1 + 4) = uVar6;
      *(undefined8 *)(param_1 + 6) = uVar6;
      *(undefined8 *)(param_1 + 8) = uVar6;
      *(undefined8 *)(param_1 + 10) = uVar6;
      *(undefined8 *)(param_1 + 0xc) = uVar6;
    }
    return uVar4;
  }
  uVar8 = *(long *)(param_1 + 0xe) - *(long *)(param_1 + 0x10) & param_2;
  uVar4 = param_2 - uVar8;
  if (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe) < (long)uVar4) {
    lVar7 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,param_2,0);
    if (lVar7 < 0) {
      return 0xffffffffffffffff;
    }
  }
  else {
    lVar7 = (**(code **)(*(long *)(param_1 + 0x36) + 0x80))(param_1,uVar8,0);
    if (lVar7 < 0) {
      return 0xffffffffffffffff;
    }
    if (uVar4 != 0) {
      uVar8 = uVar4;
      if (!bVar1) {
        uVar8 = *(long *)(param_1 + 0x10) - *(long *)(param_1 + 0xe);
      }
      lVar5 = (**(code **)(*(long *)(param_1 + 0x36) + 0x70))
                        (param_1,*(long *)(param_1 + 0xe),uVar8);
      if (lVar5 < (long)uVar4) {
        if (lVar5 == -1) {
          param_3 = 1;
        }
        else {
          uVar4 = uVar4 - lVar5;
          param_3 = 1;
        }
        goto LAB_0042f264;
      }
      goto LAB_0042f4e0;
    }
  }
  lVar5 = 0;
  uVar4 = 0;
LAB_0042f4e0:
  lVar9 = *(long *)(param_1 + 0xe);
  *(ulong *)(param_1 + 2) = lVar9 + uVar4;
  *(long *)(param_1 + 4) = lVar9 + lVar5;
  *(long *)(param_1 + 0x24) = lVar5 + lVar7;
  *param_1 = *param_1 & 0xffffffef;
  *(long *)(param_1 + 6) = lVar9;
  *(long *)(param_1 + 8) = lVar9;
  *(long *)(param_1 + 10) = lVar9;
  *(long *)(param_1 + 0xc) = lVar9;
  return param_2;
}

