// 功能：功能未能确认；检查条件 param_1[0x1d] == 0。
// rea decompile_all
// name: FUN_00e1b3e8
// address: 0xe1b3e8
// body: available
// range: 0xe1b3e8-0xe1b887 inclusive
// range: 0xe1b8ec-0xe1bb23 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00e1b3e8(long *param_1,char ***param_2)

{
  uint uVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  ulong uVar14;
  char ***pppcVar15;
  long lVar16;
  char ***pppcVar17;
  char ***pppcVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined1 auVar21 [16];
  long *local_d8;
  char ***local_d0;
  char ***local_c8;
  undefined1 local_c0;
  undefined1 local_bf;
  ulong ***local_b8;
  char ***local_b0;
  uint local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [64];
  undefined1 *local_60;
  undefined1 *local_58;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined1 auStack_40 [64];
  
  if (param_1[0x1d] == 0) {
    pppcVar18 = (char ***)0x0;
  }
  else {
    pppcVar18 = (char ***)(param_1[0x1d] - 0x18);
  }
  lVar6 = *param_1;
  plVar19 = (long *)0x0;
  uVar14 = param_1[0x1c];
  iVar5 = (int)(*(long **)(lVar6 + 0x28))[2];
  lVar16 = **(long **)(lVar6 + 0x28);
  if (iVar5 == 0) goto LAB_00e1b64c;
  uVar4 = iVar5 - 1;
  uVar12 = (ulong)(((uint)(uVar14 >> 4) & 0xfffffff ^ (uint)uVar14 >> 9) & uVar4);
  lVar2 = uVar12 * 0x10;
  if (uVar14 != *(ulong *)(lVar16 + lVar2)) {
    if (*(ulong *)(lVar16 + lVar2) == 0xfffffffffffffff8) goto LAB_00e1b64c;
    iVar5 = 1;
    while( true ) {
      uVar1 = (int)uVar12 + iVar5;
      iVar5 = iVar5 + 1;
      uVar12 = (ulong)(uVar1 & uVar4);
      lVar2 = uVar12 * 0x10;
      if (uVar14 == *(ulong *)(lVar16 + lVar2)) break;
      if (*(ulong *)(lVar16 + lVar2) == 0xfffffffffffffff8) {
        plVar19 = (long *)0x0;
        goto LAB_00e1b64c;
      }
    }
  }
  plVar19 = *(long **)(lVar16 + lVar2 + 8);
  cVar3 = FUN_00df2e34(lVar6,param_2,plVar19);
  while (cVar3 != '\0') {
    if (plVar19 == (long *)0x0) goto LAB_00e1b4e4;
    lVar6 = FUN_00db1a10(plVar19);
    if (lVar6 == 0) {
      lVar6 = FUN_00e7d2d4(*(undefined8 *)plVar19[4]);
      if (lVar6 == 0) {
        pppcVar18 = (char ***)0x0;
      }
      else {
        pppcVar18 = (char ***)(lVar6 - 0x18);
      }
    }
    else {
      pppcVar18 = (char ***)FUN_00e7d0bc();
    }
    plVar19 = (long *)*plVar19;
    lVar6 = *param_1;
LAB_00e1b64c:
    cVar3 = FUN_00df2e34(lVar6,param_2,plVar19);
  }
  if (((plVar19 != (long *)0x0) && (cVar3 = FUN_00df3018(*param_1,param_2,plVar19), cVar3 != '\0'))
     && (iVar5 = FUN_00e185f0(param_1 + 0xf,plVar19), iVar5 == 0)) {
    local_b8 = (ulong ***)&local_d0;
    local_d0 = (char ***)((ulong)local_d0 & 0xffffffffffffff00);
    local_a4 = 8;
    local_60 = auStack_40;
    local_b0 = (char ***)auStack_a0;
    local_50 = 8;
    local_a8 = 0;
    local_4c = 0;
    local_48 = 0;
    local_58 = local_60;
    FUN_00e17364(&local_b8,param_2);
    if ((local_a8 != 0) && (*(char *)local_b8 == '\0')) {
      uVar14 = (ulong)local_a8;
      local_a8 = local_a8 - 1;
                    /* WARNING: Could not recover jumptable at 0x00e1b884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar19 = (long *)(*(code *)(&UNK_00e1b888 +
                                  (long)(char)(&DAT_012ae6f0)
                                              [*(ushort *)
                                                (*(long *)((long)local_b0 + uVar14 * 8 + -8) + 0x18)
                                              ] * 4))();
      return plVar19;
    }
    if (local_60 != local_58) {
      free(local_58);
    }
    if (local_b0 != (char ***)auStack_a0) {
      free(local_b0);
    }
    if ((char)local_d0 == '\0') {
      pppcVar18 = (char ***)0x0;
      lVar6 = FUN_00e7d2d4(*(undefined8 *)plVar19[4]);
      if (lVar6 != 0) {
        pppcVar18 = (char ***)(lVar6 - 0x18);
      }
    }
  }
  pppcVar15 = (char ***)param_1[0x1d];
LAB_00e1b498:
  if (pppcVar15 != pppcVar18 + 3) {
    do {
      if ((int)param_1[8] == 0) {
LAB_00e1b6b4:
        local_b8 = (ulong ***)pppcVar18;
        cVar3 = FUN_00e18f78(param_1 + 9,&local_b8,&local_d0);
        if ((cVar3 == '\0') && (cVar3 = FUN_009b74d8(pppcVar18), cVar3 == '\0')) break;
        pppcVar15 = (char ***)param_1[0x1d];
      }
      else {
        uVar1 = (int)param_1[8] - 1;
        uVar4 = ((uint)((ulong)pppcVar18 >> 4) & 0xfffffff ^ (uint)pppcVar18 >> 9) & uVar1;
        pppcVar17 = *(char ****)(param_1[6] + (ulong)uVar4 * 8);
        if (pppcVar18 != pppcVar17) {
          if (pppcVar17 != (char ***)0xfffffffffffffff8) {
            iVar5 = 1;
            do {
              uVar4 = uVar4 + iVar5;
              iVar5 = iVar5 + 1;
              uVar4 = uVar4 & uVar1;
              pppcVar17 = *(char ****)(param_1[6] + (ulong)uVar4 * 8);
              if (pppcVar18 == pppcVar17) goto LAB_00e1b4cc;
            } while (pppcVar17 != (char ***)0xfffffffffffffff8);
          }
          goto LAB_00e1b6b4;
        }
      }
LAB_00e1b4cc:
      pppcVar17 = (char ***)pppcVar18[4];
      pppcVar18 = (char ***)0x0;
      if (pppcVar17 == (char ***)0x0) goto LAB_00e1b498;
      pppcVar18 = pppcVar17 + -3;
      if (pppcVar15 == pppcVar17) break;
    } while( true );
  }
LAB_00e1b4e4:
  plVar19 = param_1 + 3;
  local_b8 = (ulong ***)param_2;
  local_b0 = pppcVar18;
  cVar3 = FUN_00e19020(plVar19,&local_b8,&local_d0);
  if ((cVar3 != '\0') && (local_d0 != (char ***)(param_1[3] + (ulong)*(uint *)(param_1 + 5) * 0x28))
     ) {
    return (long *)local_d0[4];
  }
  plVar8 = param_1 + 0x1b;
  FUN_00e169f8(&local_b8,plVar8,param_1);
  FUN_007a2238(plVar8,pppcVar18);
  auVar21 = FUN_00e189c4(param_1,param_2,pppcVar18);
  puVar13 = auVar21._8_8_;
  plVar7 = auVar21._0_8_;
  if (plVar7 == (long *)0x0) {
    plVar7 = (long *)FUN_00e1ffa0(param_1,param_2);
  }
  else if (puVar13 != (undefined8 *)0x0) {
    lVar6 = *plVar7;
    if (*(char *)(lVar6 + 8) == '\x0f') {
      uVar20 = **(undefined8 **)(lVar6 + 0x10);
      if (*(uint *)(puVar13 + 4) < 0x41) {
        uVar14 = (ulong)(0x40 - *(uint *)(puVar13 + 4));
        lVar16 = (long)(puVar13[3] << (uVar14 & 0x3f)) >> (uVar14 & 0x3f);
      }
      else {
        lVar16 = *(long *)puVar13[3];
      }
      lVar9 = FUN_00de34b0(*param_1,uVar20);
      lVar2 = 0;
      if (lVar9 != 0) {
        lVar2 = (lVar16 * 8) / lVar9;
      }
      if (lVar16 * 8 == lVar2 * lVar9) {
        lVar6 = 0;
        if (lVar9 != 0) {
          lVar6 = (lVar16 * -8) / lVar9;
        }
        uVar10 = FUN_00e95778(*puVar13,lVar6);
        local_d0 = (char ***)0x12ae708;
        local_bf = 1;
        local_c0 = 3;
        plVar7 = (long *)FUN_00e180ac(plVar8,uVar20,plVar7,uVar10,&local_d0);
      }
      else {
        uVar20 = FUN_00e95778(*puVar13,-lVar16);
        uVar4 = *(uint *)(lVar6 + 8);
        uVar10 = FUN_00ec4f80(*(undefined8 *)*param_1);
        uVar10 = FUN_00f09ad4(uVar10,uVar4 >> 8);
        local_c0 = 1;
        local_bf = 1;
        uVar10 = FUN_00e188b4(plVar8,0x30,plVar7,uVar10,&local_d0);
        FUN_00ec4f80(*(undefined8 *)*param_1);
        uVar11 = FUN_00f04f24();
        local_d0 = (char ***)0x12ae710;
        local_bf = 1;
        local_c0 = 3;
        uVar20 = FUN_00e180ac(plVar8,uVar11,uVar10,uVar20,&local_d0);
        local_c0 = 1;
        local_bf = 1;
        plVar7 = (long *)FUN_00e188b4(plVar8,0x30,uVar20,lVar6,&local_d0);
      }
    }
    else {
      local_c0 = 1;
      local_bf = 1;
      plVar7 = (long *)FUN_00e182b0(plVar8,plVar7,puVar13,&local_d0,0,0);
    }
  }
  local_d0 = param_2;
  local_c8 = pppcVar18;
  cVar3 = FUN_00e19020(plVar19,&local_d0,&local_d8);
  if (cVar3 == '\0') {
    uVar4 = *(uint *)(param_1 + 5);
    iVar5 = (int)param_1[4] + 1;
    if ((uint)(iVar5 * 4) < uVar4 * 3) {
      if ((uVar4 - *(int *)((long)param_1 + 0x24)) - iVar5 <= uVar4 >> 3) goto LAB_00e1baec;
    }
    else {
      uVar4 = uVar4 * 2;
LAB_00e1baec:
      FUN_00e1b1e8(plVar19,uVar4);
      FUN_00e19020(plVar19,&local_d0,&local_d8);
      iVar5 = (int)param_1[4] + 1;
    }
    *(int *)(param_1 + 4) = iVar5;
    if ((*local_d8 != -8) || (local_d8[1] != -8)) {
      *(int *)((long)param_1 + 0x24) = *(int *)((long)param_1 + 0x24) + -1;
    }
    plVar19 = local_d8 + 2;
    *local_d8 = (long)local_d0;
    local_d8[1] = (long)local_c8;
    local_d8[3] = 0;
    local_d8[4] = 0;
    local_d8[2] = 6;
    if (plVar7 == (long *)0x0) goto LAB_00e1b614;
  }
  else {
    plVar8 = (long *)local_d8[4];
    plVar19 = local_d8 + 2;
    if (plVar7 == plVar8) goto LAB_00e1b614;
    if ((plVar8 != (long *)0x0 && plVar8 != (long *)&DAT_fffffffffffffff8) &&
       (plVar8 != (long *)&DAT_fffffffffffffff0)) {
      FUN_00f0f6e0(plVar19);
    }
  }
  local_d8[4] = (long)plVar7;
  if ((plVar7 != (long *)0x0 && plVar7 != (long *)&DAT_fffffffffffffff8) &&
     (plVar7 != (long *)&DAT_fffffffffffffff0)) {
    FUN_00f0ea28(plVar19);
  }
LAB_00e1b614:
  FUN_00e16a8c(&local_b8);
  return plVar7;
}

