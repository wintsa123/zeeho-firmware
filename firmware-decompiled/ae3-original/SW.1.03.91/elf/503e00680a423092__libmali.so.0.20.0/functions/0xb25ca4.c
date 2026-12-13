// 功能：功能未能确认；检查 local_18 与掩码 7 按位与的结果是否为零。
// rea decompile_all
// name: FUN_00b25ca4
// address: 0xb25ca4
// body: available
// range: 0xb25ca4-0xb2623b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_00b25ca4(long *param_1,ulong *param_2,uint *param_3,long param_4,int param_5,
                    undefined8 param_6)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  ulong *puVar9;
  ulong uVar10;
  uint *puVar12;
  uint *puVar11;
  code *pcVar13;
  ulong *puVar14;
  uint uVar15;
  ulong uVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  long lVar20;
  uint uVar21;
  long local_68;
  ulong local_60;
  ulong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  ulong local_18;
  undefined8 uStack_10;
  undefined8 local_8;
  
  puVar1 = param_3 + param_4;
  if (puVar1 == param_3) {
    local_60 = param_2[4];
    lVar18 = *(long *)(local_60 + 0x38);
    lVar20 = *(long *)(lVar18 + 0x38);
    pcVar13 = *(code **)(**(long **)(lVar18 + 0x10) + 0x70);
    if (pcVar13 != (code *)&LAB_005bb30c) {
      uVar15 = 0;
      uVar21 = 0;
      goto LAB_00b25fe0;
    }
    uVar21 = 0;
    local_68 = 0;
    uVar19 = 0;
  }
  else {
    uVar21 = 0;
    puVar11 = param_3;
    do {
      puVar12 = puVar11 + 1;
      uVar15 = 2;
      if ((*(byte *)(param_2[5] + (ulong)*puVar11 * 0x20 + 3) & 1) == 0) {
        uVar15 = 1;
      }
      uVar21 = uVar21 | uVar15;
      puVar11 = puVar12;
    } while (puVar1 != puVar12);
    local_60 = param_2[4];
    uVar15 = uVar21 & 2;
    lVar18 = *(long *)(local_60 + 0x38);
    lVar20 = *(long *)(lVar18 + 0x38);
    pcVar13 = *(code **)(**(long **)(lVar18 + 0x10) + 0x70);
    if (pcVar13 == (code *)&LAB_005bb30c) {
      local_68 = 0;
    }
    else {
LAB_00b25fe0:
      local_68 = (*pcVar13)();
    }
    if (uVar15 == 0) {
      uVar19 = 0;
      puVar11 = param_3;
      while (puVar1 != puVar11) {
        uVar15 = *puVar11;
        puVar11 = puVar11 + 1;
        uVar16 = *(ulong *)(*(long *)(lVar20 + 8) +
                            (ulong)(uint)(param_5 + *(int *)(lVar20 + 0x20)) * 0x28 + 8);
        uVar10 = uVar16;
        if ((*(uint *)(param_2[5] + (ulong)uVar15 * 0x20) >> 8 & 0xfff) != 0) {
          uVar6 = FUN_00f8fc60(local_68 + 8);
          if (((int)uVar6 != 0) && (uVar10 = uVar6 >> 3 & 0x1fffffff, (uVar6 & 7) != 0)) {
            uVar10 = uVar16;
          }
        }
        if ((long)uVar19 < (long)uVar10) {
          uVar19 = uVar10;
        }
      }
    }
    else {
      uVar19 = *(ulong *)(*(long *)(lVar20 + 8) +
                          (ulong)(uint)(param_5 + *(int *)(lVar20 + 0x20)) * 0x28 + 8);
    }
  }
  uVar5 = *(ushort *)param_2[3];
  if (((uVar5 & 0xfffb) == 0x13) || (uVar5 == 0x15)) {
    puVar9 = (ulong *)FUN_00b24a94(lVar18,param_2,param_3,param_4,param_5,param_1);
    if (puVar9 != (ulong *)0x0) {
      FUN_00a240d8(local_60 + 0x10,puVar9);
      uVar10 = *param_2;
      puVar9[1] = (ulong)param_2;
      *puVar9 = *puVar9 & 7 | uVar10 & 0xfffffffffffffff8;
      *(ulong **)((uVar10 & 0xfffffffffffffff8) + 8) = puVar9;
      *param_2 = (ulong)puVar9 | *param_2 & 7;
LAB_00b25ebc:
      local_18 = param_2[8];
      uVar10 = local_18 & 0xfffffffffffffff8;
      lVar8 = 0;
      puVar14 = (ulong *)0x0;
      if (uVar10 != 0) {
        if ((local_18 & 7) == 0) {
          if ((local_18 & 7) != 0) {
            uVar10 = 0;
          }
          param_2[8] = uVar10;
          lVar8 = 1;
          puVar14 = param_2 + 8;
        }
        else if ((((uint)local_18 & 7) == 3) &&
                (piVar2 = (int *)(local_18 & 0xfffffffffffffff8), piVar2 != (int *)0x0)) {
          lVar8 = (long)*piVar2;
          puVar14 = (ulong *)(piVar2 + 2);
        }
        else {
          lVar8 = 0;
          puVar14 = (ulong *)0x0;
        }
      }
      FUN_00a59054(puVar9,lVar18,puVar14,lVar8);
      FUN_00a7a6c8(&local_18,lVar18,param_5,0);
      local_30 = 0;
      local_50 = local_18;
      uStack_48 = uStack_10;
      local_40 = local_8;
      local_28 = 0;
      local_20 = 0;
      uVar7 = FUN_00a514c8(lVar18,&local_50,uVar21,uVar19,
                           *(undefined4 *)
                            (*(long *)(lVar20 + 8) +
                             (ulong)(uint)(param_5 + *(int *)(lVar20 + 0x20)) * 0x28 + 0x10),
                           &local_30,0,1,0,0);
      FUN_00a5922c(puVar9,lVar18,uVar7);
      return puVar9;
    }
  }
  else {
    if (*(code **)(*param_1 + 0x1d8) == (code *)&LAB_006616a4) goto LAB_00b25db0;
    puVar9 = (ulong *)(**(code **)(*param_1 + 0x1d8))
                                (param_1,lVar18,param_2,param_3,param_4,param_2,param_5,param_6);
    if (puVar9 != (ulong *)0x0) goto LAB_00b25ebc;
  }
  uVar5 = *(ushort *)param_2[3];
LAB_00b25db0:
  if ((uVar5 == 0xf) && (param_4 == 1)) {
    if ((int)param_2[6] == 2) {
      uVar19 = param_2[5];
      lVar18 = (ulong)*param_3 * 0x20;
      if (((*(uint *)(uVar19 + lVar18) >> 8 & 0xfff) == 0) &&
         (lVar8 = (ulong)(1 - *param_3) * 0x20, lVar20 = uVar19 + lVar8,
         (*(uint *)(uVar19 + lVar8) >> 8 & 0xfff) == 0)) {
        uVar15 = *(uint *)(uVar19 + lVar18 + 4);
        uVar3 = *(uint *)(lVar20 + 4);
        lVar18 = FUN_00a5a00c(param_2);
        uVar4 = *(uint *)(lVar20 + 4);
        lVar18 = *(long *)(*(long *)(lVar18 + 0x28) + 0x18);
        plVar17 = (long *)(*(ulong *)(lVar18 + ((ulong)uVar15 & 0x7fffffff) * 0x10) &
                          0xfffffffffffffff8);
        if ((int)uVar4 < 1) {
          uVar5 = *(ushort *)
                   (*(long *)(*(ulong *)(lVar18 + ((ulong)uVar3 & 0x7fffffff) * 0x10) &
                             0xfffffffffffffff8) + 0x18);
          uVar15 = *(uint *)(plVar17[1] + (ulong)(uVar5 >> 5) * 4) >> (ulong)(uVar5 & 0x1f);
        }
        else {
          if ((uint)*(ushort *)(*plVar17 + 0x16) <= uVar4 >> 3) {
            return (ulong *)0x0;
          }
          uVar15 = (int)(uint)*(byte *)(*(long *)(*plVar17 + 8) + (ulong)(uVar4 >> 3)) >>
                   (uVar4 & 7);
        }
        if ((uVar15 & 1) != 0) {
          lVar18 = param_2[5] + (ulong)(1 - *param_3) * 0x20;
          if (uVar21 == 2) {
            (**(code **)(*param_1 + 0x178))
                      (param_1,local_60,param_2,*(undefined4 *)(lVar18 + 4),
                       (*(byte *)(lVar18 + 3) & 1 ^ 1) & *(byte *)(lVar18 + 3) >> 2 & 1,param_5,
                       plVar17,local_68);
          }
          else {
            (**(code **)(*param_1 + 0x180))
                      (param_1,local_60,param_2,*(undefined4 *)(lVar18 + 4),param_5,plVar17,local_68
                      );
          }
          puVar9 = (ulong *)(*param_2 & 0xfffffffffffffff8);
          if (((puVar9 != (ulong *)0x0) && (((uint)*puVar9 >> 2 & 1) != 0)) ||
             ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) == 0)) {
            return puVar9;
          }
          do {
            puVar9 = (ulong *)(*puVar9 & 0xfffffffffffffff8);
          } while ((*(ushort *)((long)puVar9 + 0x36) >> 2 & 1) != 0);
          return puVar9;
        }
      }
    }
  }
  return (ulong *)0x0;
}

