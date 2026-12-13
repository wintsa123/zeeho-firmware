// 功能：功能未能确认；函数体调用了 FUN_009f8ac0、FUN_00ffe354。
// rea decompile_all
// name: FUN_00ad6714
// address: 0xad6714
// body: available
// range: 0xad6714-0xad6a73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00ad6714(long param_1,undefined8 param_2,uint param_3,ulong param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *plVar13;
  long *plVar14;
  long lVar15;
  ulong uVar16;
  
  if (-1 < (int)param_3) {
    plVar13 = *(long **)(*(long *)(param_1 + 0x228) + (ulong)param_3 * 8);
    if ((plVar13 != (long *)0x0) &&
       ((puVar4 = (ulong *)FUN_009f8ac0(plVar13,param_4),
        puVar4 == (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18) ||
        (param_5 = 0xffffffff,
        (*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3) <
        (*(uint *)((*puVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar4 >> 1) & 3))))) {
      param_5 = 0;
    }
    return param_5;
  }
  uVar2 = *(uint *)(param_1 + 0x120);
  uVar9 = (ulong)uVar2;
  uVar3 = param_3 & 0x7fffffff;
  if ((uVar3 < uVar2) &&
     (plVar13 = *(long **)(*(long *)(param_1 + 0x118) + (ulong)uVar3 * 8), plVar13 != (long *)0x0))
  goto LAB_00ad67e0;
  uVar1 = uVar3 + 1;
  if (uVar2 < uVar1) {
    uVar16 = (ulong)uVar1;
    if (uVar16 < uVar9) {
      *(uint *)(param_1 + 0x120) = uVar1;
      lVar15 = *(long *)(param_1 + 0x118);
    }
    else {
      if (uVar16 <= uVar9) goto LAB_00ad687c;
      if (*(uint *)(param_1 + 0x124) < uVar16) {
        FUN_00ffe354(param_1 + 0x118,param_1 + 0x128,uVar16,8);
        uVar9 = (ulong)*(uint *)(param_1 + 0x120);
      }
      lVar15 = *(long *)(param_1 + 0x118);
      uVar5 = *(undefined8 *)(param_1 + 0x128);
      puVar8 = (undefined8 *)(lVar15 + uVar16 * 8);
      puVar12 = (undefined8 *)(lVar15 + uVar9 * 8);
      if (puVar12 != puVar8) {
        puVar11 = puVar12 + 1;
        uVar6 = (ulong)puVar12 >> 3 & 1;
        uVar10 = (ulong)((long)puVar8 - (long)puVar11) >> 3;
        uVar16 = uVar10 + 1;
        uVar7 = uVar16;
        if (uVar6 < uVar16) {
          uVar7 = uVar6;
        }
        if (uVar16 < 7) {
          uVar7 = uVar16;
LAB_00ad6908:
          *(undefined8 *)(lVar15 + uVar9 * 8) = uVar5;
          if (uVar7 != 1) {
            puVar12[1] = uVar5;
            puVar11 = puVar12 + 2;
            if (uVar7 != 2) {
              puVar12[2] = uVar5;
              puVar11 = puVar12 + 3;
              if (uVar7 != 3) {
                puVar12[3] = uVar5;
                puVar11 = puVar12 + 4;
                if (uVar7 != 4) {
                  puVar12[4] = uVar5;
                  puVar11 = puVar12 + 5;
                  if (uVar7 == 6) {
                    puVar12[5] = uVar5;
                    puVar11 = puVar12 + 6;
                  }
                }
              }
            }
          }
          puVar12 = puVar11;
          if (uVar16 != uVar7) goto LAB_00ad6964;
        }
        else {
          if (uVar7 != 0) goto LAB_00ad6908;
LAB_00ad6964:
          uVar6 = ((uVar16 - uVar7) - 2 >> 1) + 1;
          if (uVar10 != uVar7) {
            uVar10 = 0;
            puVar8 = (undefined8 *)(lVar15 + (uVar7 + uVar9) * 8);
            do {
              puVar8[1] = uVar5;
              *puVar8 = uVar5;
              uVar10 = uVar10 + 1;
              puVar8 = puVar8 + 2;
            } while (uVar10 < uVar6);
            puVar12 = puVar12 + uVar6 * 2;
            if (uVar6 * 2 == uVar16 - uVar7) goto LAB_00ad69b0;
          }
          *puVar12 = uVar5;
        }
LAB_00ad69b0:
        lVar15 = *(long *)(param_1 + 0x118);
      }
      *(uint *)(param_1 + 0x120) = uVar1;
    }
  }
  else {
LAB_00ad687c:
    lVar15 = *(long *)(param_1 + 0x118);
  }
  uVar5 = FUN_00a016b8(param_3);
  *(undefined8 *)(lVar15 + (ulong)uVar3 * 8) = uVar5;
  plVar13 = *(long **)(*(long *)(param_1 + 0x118) + (ulong)uVar3 * 8);
  FUN_00a01eb0(param_1,plVar13);
LAB_00ad67e0:
  plVar14 = (long *)plVar13[0xd];
  if (plVar14 == (long *)0x0) {
    puVar4 = (ulong *)FUN_009f8ac0(plVar13,param_4);
    if ((puVar4 == (ulong *)(*plVar13 + (ulong)*(uint *)(plVar13 + 1) * 0x18)) ||
       ((*(uint *)((param_4 & 0xfffffffffffffff8) + 0x18) | (uint)(param_4 >> 1) & 3) <
        (*(uint *)((*puVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar4 >> 1) & 3))) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_00a811e8(param_2,param_3);
    }
  }
  else {
    uVar3 = 0;
    do {
      puVar4 = (ulong *)FUN_009f8ac0(plVar14,param_4);
      if ((puVar4 != (ulong *)(*plVar14 + (ulong)*(uint *)(plVar14 + 1) * 0x18)) &&
         ((*(uint *)((*puVar4 & 0xfffffffffffffff8) + 0x18) | (uint)(*puVar4 >> 1) & 3) <=
          ((uint)(param_4 >> 1) & 3 | *(uint *)((param_4 & 0xfffffffffffffff8) + 0x18)))) {
        uVar3 = uVar3 | *(uint *)(plVar14 + 0xe);
      }
      plVar14 = (long *)plVar14[0xd];
    } while (plVar14 != (long *)0x0);
  }
  return uVar3;
}

