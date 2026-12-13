// 功能：功能未能确认；检查 param_4 与掩码 1 按位与的结果是否为零。
// rea decompile_all
// name: FUN_004184e8
// address: 0x4184e8
// body: available
// range: 0x4184e8-0x41898b inclusive
// range: 0x418990-0x418a27 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 39aa473d6d517a75c4be01c8ce7dbe94941645c66ecbd69e600bca7a3666f2da
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_004184e8(long *param_1,ulong param_2,long param_3,uint param_4,undefined8 param_5,
                   undefined8 param_6,undefined8 param_7,undefined8 param_8,undefined8 param_9,
                   undefined8 param_10,int param_11)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 *puVar6;
  uint uVar7;
  long *plVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long *plVar12;
  long *plVar13;
  long *local_28;
  
  lVar2 = FUN_00401240(param_5);
  lVar3 = 0;
  if ((param_4 >> 2 & 1) != 0) {
    lVar3 = FUN_00401240(param_6);
    lVar3 = lVar3 + 1;
  }
  lVar10 = 0;
  if ((param_4 >> 1 & 1) != 0) {
    lVar10 = FUN_00401240(param_7);
    lVar10 = lVar10 + 1;
  }
  lVar4 = 0;
  if ((param_4 & 1) != 0) {
    lVar4 = FUN_00401240(param_8);
    lVar4 = lVar4 + 1;
  }
  lVar11 = 0;
  if ((param_4 >> 3 & 1) != 0) {
    lVar11 = FUN_00401240(param_9);
    lVar11 = lVar11 + 1;
  }
  lVar5 = FUN_00401240(param_10);
  lVar3 = FUN_00437870(lVar11 + lVar5 + lVar10 + lVar4 + lVar3 + lVar2 + param_3 + 2);
  if (lVar3 == 0) {
    return (long *)0x0;
  }
  FUN_00401d00(lVar3,param_2,param_3);
  if (param_3 != 0) {
    lVar2 = FUN_00401240(lVar3);
    puVar6 = (undefined1 *)(lVar3 + lVar2);
    for (lVar2 = param_3 - lVar2; lVar2 + -1 != 0; lVar2 = (lVar2 + -1) - lVar10) {
      *puVar6 = 0x3a;
      lVar10 = FUN_00401240(puVar6 + 1);
      puVar6 = puVar6 + 1 + lVar10;
    }
  }
  *(undefined1 *)(lVar3 + param_3 + -1) = 0x2f;
  puVar6 = (undefined1 *)FUN_00401b40(lVar3 + param_3,param_5);
  if ((param_4 & 4) != 0) {
    *puVar6 = 0x5f;
    puVar6 = (undefined1 *)FUN_00401b40(puVar6 + 1,param_6);
  }
  if ((param_4 & 2) != 0) {
    *puVar6 = 0x2e;
    puVar6 = (undefined1 *)FUN_00401b40(puVar6 + 1,param_7);
  }
  if ((param_4 & 1) != 0) {
    *puVar6 = 0x2e;
    puVar6 = (undefined1 *)FUN_00401b40(puVar6 + 1,param_8);
  }
  if ((param_4 & 8) != 0) {
    *puVar6 = 0x40;
    puVar6 = (undefined1 *)FUN_00401b40(puVar6 + 1,param_9);
  }
  *puVar6 = 0x2f;
  FUN_00401d00(puVar6 + 1,param_10,lVar5 + 1);
  plVar12 = (long *)*param_1;
  if (plVar12 == (long *)0x0) {
    plVar13 = (long *)0x0;
  }
  else {
    plVar13 = (long *)0x0;
    plVar8 = plVar12;
    do {
      if (*plVar8 != 0) {
        iVar1 = FUN_00400fc0(*plVar8,lVar3);
        if (iVar1 == 0) goto LAB_004189ac;
        if (iVar1 < 0) break;
        plVar13 = plVar8;
      }
      plVar8 = (long *)plVar8[3];
    } while (plVar8 != (long *)0x0);
  }
  if (param_11 == 0) {
    plVar8 = (long *)0x0;
LAB_004189ac:
    FUN_00437fd0(lVar3);
    return plVar8;
  }
  if (param_3 == 0) {
    local_28 = (long *)FUN_00437870(0x28);
    if (local_28 == (long *)0x0) goto LAB_00418a18;
    *local_28 = lVar3;
  }
  else {
    lVar2 = 0;
    lVar10 = param_3;
    uVar9 = param_2;
    do {
      lVar2 = lVar2 + 1;
      lVar4 = FUN_00401240(uVar9);
      lVar10 = (lVar10 - lVar4) + -1;
      uVar9 = uVar9 + lVar4 + 1;
    } while (lVar10 != 0);
    uVar7 = (param_4 & 0x5555) + ((int)(param_4 & 0xffffaaaa) >> 1);
    iVar1 = (uVar7 & 0x3333) + ((int)(uVar7 & 0xffffcccc) >> 2);
    uVar7 = iVar1 + (iVar1 >> 4) & 0xf0f;
    local_28 = (long *)FUN_00437870(((1 << (ulong)(uVar7 + (uVar7 >> 8) & 0x1f)) * lVar2 + 5) * 8);
    if (local_28 == (long *)0x0) {
LAB_00418a18:
      FUN_00437fd0(lVar3);
      return (long *)0x0;
    }
    lVar2 = 0;
    *local_28 = lVar3;
    lVar3 = param_3;
    uVar9 = param_2;
    do {
      lVar2 = lVar2 + 1;
      lVar10 = FUN_00401240(uVar9);
      lVar3 = (lVar3 - lVar10) + -1;
      uVar9 = uVar9 + lVar10 + 1;
    } while (lVar3 != 0);
    if (lVar2 == 1) {
      *(uint *)(local_28 + 1) = (uint)((param_4 & 3) == 3);
      local_28[2] = 0;
      goto joined_r0x004187ac;
    }
  }
  *(undefined4 *)(local_28 + 1) = 1;
  local_28[2] = 0;
joined_r0x004187ac:
  if (plVar13 == (long *)0x0) {
    local_28[3] = (long)plVar12;
    *param_1 = (long)local_28;
  }
  else {
    local_28[3] = plVar13[3];
    plVar13[3] = (long)local_28;
  }
  if (param_3 == 0) {
    uVar7 = param_4;
  }
  else {
    lVar3 = 0;
    lVar2 = param_3;
    uVar9 = param_2;
    do {
      lVar3 = lVar3 + 1;
      lVar10 = FUN_00401240(uVar9);
      lVar2 = (lVar2 - lVar10) + -1;
      uVar9 = uVar9 + lVar10 + 1;
    } while (lVar2 != 0);
    uVar7 = param_4 - (lVar3 == 1);
  }
  if ((int)uVar7 < 0) {
    lVar3 = 0;
  }
  else {
    lVar3 = 0;
    do {
      while ((~param_4 & uVar7) == 0) {
        plVar12 = local_28 + lVar3;
        while (uVar9 = param_2, plVar13 = plVar12, param_3 != 0) {
          while( true ) {
            plVar12 = plVar13 + 1;
            lVar3 = lVar3 + 1;
            lVar2 = FUN_00401240(uVar9);
            lVar2 = FUN_004184e8(param_1,uVar9,lVar2 + 1,uVar7,param_5,param_6,param_7,param_8,
                                 param_9,param_10,1);
            plVar13[4] = lVar2;
            if (uVar9 == 0) break;
            if (param_2 + param_3 <= uVar9) goto LAB_00418828;
            lVar2 = FUN_0043b290(uVar9,0);
            uVar9 = lVar2 + 1;
            plVar13 = plVar12;
            if (param_2 + param_3 <= uVar9 || uVar9 == 0) goto LAB_00418828;
          }
        }
        uVar7 = uVar7 - 1;
        if (uVar7 == 0xffffffff) goto LAB_004188e8;
      }
LAB_00418828:
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0xffffffff);
  }
LAB_004188e8:
  local_28[lVar3 + 4] = 0;
  return local_28;
}

