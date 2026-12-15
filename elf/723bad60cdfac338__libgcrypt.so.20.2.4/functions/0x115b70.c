// 功能：功能未能确认；可见对 gpg_err_code_from_syserror 的调用。
// rea decompile_all
// name: FUN_00115b70
// address: 0x115b70
// body: available
// range: 0x115b70-0x115fcf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: d51a07bf7dc817626a98a65dbbaa18fa4baae551ec4a3057f493837405f5283e
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00115b70(undefined8 *param_1,int param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  code *pcVar9;
  undefined4 *puVar10;
  
  FUN_0015e5cc();
  piVar5 = (int *)FUN_00115870(param_2);
  if (((piVar5 == (int *)0x0) || ((*(byte *)(piVar5 + 1) & 1) != 0)) ||
     ((param_4 & 0xfffffff0) != 0)) {
    uVar6 = 0xc;
LAB_00115fc8:
    puVar10 = (undefined4 *)0x0;
    goto LAB_00115c74;
  }
  if (param_3 == 8) {
    uVar3 = 0;
    if (*(long *)(piVar5 + 8) != 0x10) {
      uVar3 = 0x47;
    }
    uVar6 = (ulong)uVar3;
    if ((*(long *)(piVar5 + 0x10) == 0) || (*(long *)(piVar5 + 0x12) == 0)) goto LAB_00115bdc;
    if (uVar3 != 0) goto LAB_00115fc8;
    lVar7 = *(long *)(piVar5 + 0xc) * 2 + 0x24f;
  }
  else {
    if (param_3 < 9) {
      if (param_3 < 4) {
        if (param_3 < 1) {
          if (((param_3 == 0) && (iVar4 = FUN_0011404c(), iVar4 == 0)) &&
             (iVar4 = FUN_0010fc48(), iVar4 != 0)) goto LAB_00115c40;
          goto LAB_00115bdc;
        }
LAB_00115bec:
        if (*(long *)(piVar5 + 0x10) != 0) {
          lVar7 = *(long *)(piVar5 + 0x12);
          goto LAB_00115bf8;
        }
      }
      else {
        if (param_3 != 4) goto LAB_00115bec;
        if (*(long *)(piVar5 + 0x14) == 0) goto LAB_00115bdc;
        lVar7 = *(long *)(piVar5 + 0x16);
LAB_00115bf8:
        if (lVar7 != 0) goto LAB_00115c40;
      }
LAB_00115bdc:
      uVar6 = 0x47;
      goto LAB_00115fc8;
    }
    if (param_3 == 0xb) {
      if ((*(long *)(piVar5 + 0x10) == 0) || (*(long *)(piVar5 + 0x12) == 0)) goto LAB_00115bdc;
      bVar2 = *(long *)(piVar5 + 8) == 0x10;
LAB_00115c3c:
      if (!bVar2) goto LAB_00115bdc;
LAB_00115c40:
      lVar8 = *(long *)(piVar5 + 0xc);
      lVar7 = lVar8 * 2 + 0x24f;
      if (param_3 != 0xd) goto LAB_00115c54;
    }
    else {
      if (param_3 < 0xc) {
        if (param_3 == 9) goto LAB_00115bec;
        if ((((param_3 == 10) && (*(long *)(piVar5 + 0x14) != 0)) && (*(long *)(piVar5 + 0x16) != 0)
            ) && (*(long *)(piVar5 + 0x1c) != 0)) {
          bVar2 = *piVar5 == 0x13c;
          goto LAB_00115c3c;
        }
        goto LAB_00115bdc;
      }
      if (param_3 != 0xd) {
        if ((param_3 < 0xd) || (param_3 == 0x10001)) goto LAB_00115bec;
        goto LAB_00115bdc;
      }
      uVar3 = 0;
      if (*(long *)(piVar5 + 8) != 0x10) {
        uVar3 = 0x47;
      }
      uVar6 = (ulong)uVar3;
      if ((*(long *)(piVar5 + 0x10) == 0) || (*(long *)(piVar5 + 0x12) == 0)) goto LAB_00115bdc;
      if (uVar3 != 0) goto LAB_00115fc8;
      lVar8 = *(long *)(piVar5 + 0xc);
      lVar7 = lVar8 * 2 + 0x24f;
    }
    lVar7 = lVar7 + 0xf + lVar8 * 2;
  }
LAB_00115c54:
  if ((param_4 & 1) == 0) {
    puVar10 = (undefined4 *)FUN_0010f844(1,lVar7);
  }
  else {
    puVar10 = (undefined4 *)FUN_0010f8a0();
  }
  if (puVar10 == (undefined4 *)0x0) {
    uVar6 = gpg_err_code_from_syserror();
    goto LAB_00115c74;
  }
  if (((ulong)puVar10 & 0xf) == 0) {
    lVar8 = 0;
  }
  else {
    lVar8 = 0x10 - ((ulong)puVar10 & 0xf);
    puVar10 = (undefined4 *)((long)puVar10 + lVar8);
  }
  uVar1 = 0x46919042;
  if ((param_4 & 1) == 0) {
    uVar1 = 0x24091964;
  }
  *puVar10 = uVar1;
  *(long *)(puVar10 + 2) = lVar7 - lVar8;
  *(long *)(puVar10 + 4) = lVar8;
  *(int **)(puVar10 + 6) = piVar5;
  puVar10[8] = param_2;
  puVar10[0x1a] = param_3;
  puVar10[0x1b] = param_4;
  if (param_2 == 10) {
LAB_00115e68:
    *(code **)(puVar10 + 0x10) = FUN_001344a8;
    *(code **)(puVar10 + 0xc) = FUN_00134428;
    *(code **)(puVar10 + 0x12) = FUN_00134534;
    *(undefined1 **)(puVar10 + 0x14) = &LAB_001345f0;
    pcVar9 = (code *)&LAB_001345f8;
    goto LAB_00115e48;
  }
  if (param_2 < 0xb) {
    if (param_2 == 4) {
      *(code **)(puVar10 + 0xc) = FUN_001279a0;
      *(code **)(puVar10 + 0x10) = FUN_00127a0c;
      pcVar9 = FUN_00127a7c;
    }
    else {
      if (4 < param_2) {
        if (6 < param_2) {
          *(code **)(puVar10 + 10) = FUN_0012cd08;
          *(code **)(puVar10 + 0xc) = FUN_0012ca20;
          *(code **)(puVar10 + 0xe) = FUN_0012cde0;
          *(code **)(puVar10 + 0x10) = FUN_0012cae8;
          *(code **)(puVar10 + 0x12) = FUN_0012cc04;
          *(code **)(puVar10 + 0x14) = FUN_0012ced8;
          pcVar9 = FUN_0012d0b4;
          goto LAB_00115e48;
        }
        goto LAB_00115dd0;
      }
      if (param_2 == 2) {
        *(code **)(puVar10 + 0x10) = FUN_0012bb18;
        *(code **)(puVar10 + 0xc) = FUN_0012ba9c;
        pcVar9 = FUN_0012bba0;
      }
      else {
        if (param_2 != 3) goto LAB_00115dd0;
        *(code **)(puVar10 + 0xc) = FUN_00128f84;
        *(code **)(puVar10 + 0x10) = FUN_00128ff8;
        pcVar9 = FUN_0012907c;
      }
    }
    *(code **)(puVar10 + 0x12) = pcVar9;
  }
  else if (param_2 < 0x133) {
    if (param_2 < 0x130) {
      if (param_2 == 0x12f) goto LAB_00115e68;
    }
    else {
      *(code **)(puVar10 + 0x10) = FUN_001394d4;
      *(code **)(puVar10 + 0xc) = FUN_0013946c;
      *(code **)(puVar10 + 0x12) = FUN_00139544;
      *(undefined1 **)(puVar10 + 0x14) = &LAB_001395ec;
      pcVar9 = (code *)&LAB_001395f4;
LAB_00115e48:
      *(code **)(puVar10 + 0x16) = pcVar9;
    }
  }
  else if (param_2 - 0x136U < 3) {
    *(code **)(puVar10 + 0x10) = FUN_0013cc34;
    *(code **)(puVar10 + 0xc) = FUN_0013cbb4;
    *(code **)(puVar10 + 0x12) = FUN_0013ccc0;
    *(undefined1 **)(puVar10 + 0x14) = &LAB_0013cd7c;
    pcVar9 = (code *)&LAB_0013cd84;
    goto LAB_00115e48;
  }
LAB_00115dd0:
  if (param_3 == 0xb) {
    *(undefined1 *)((long)puVar10 + 0x231) = 0x10;
  }
  else if (param_3 == 0xd) {
    lVar7 = (long)puVar10 + *(long *)(piVar5 + 0xc) * 2 + 0x240;
    *(ulong *)(puVar10 + 0x30) = lVar7 + (-lVar7 & 0xfU);
  }
  uVar6 = 0;
LAB_00115c74:
  *param_1 = puVar10;
  return uVar6;
}

