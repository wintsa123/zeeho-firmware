// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00b9506c
// address: 0xb9506c
// body: available
// range: 0xb9506c-0xb953ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b9506c(long param_1,long param_2,long param_3,uint param_4)

{
  ushort *puVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  uint uVar8;
  long lVar9;
  code *pcVar10;
  long lVar11;
  ushort *puVar12;
  ushort *puVar13;
  ulong uVar14;
  long *plVar15;
  ushort *puVar16;
  long *plVar17;
  
  plVar17 = *(long **)(param_1 + 0x78);
  plVar15 = (long *)(*(ulong *)(plVar17[3] + ((ulong)*(uint *)(param_3 + 8) & 0x7fffffff) * 0x10) &
                    0xfffffffffffffff8);
  if (0 < (int)param_4) {
    pcVar10 = *(code **)(**(long **)(*plVar17 + 0x10) + 0x70);
    if (pcVar10 == (code *)&LAB_005bb30c) {
                    /* WARNING: Does not return */
      pcVar10 = (code *)SoftwareBreakpoint(1000,0xb950d8);
      (*pcVar10)();
    }
    lVar7 = (*pcVar10)();
    if (*(char *)(*(long *)(lVar7 + 0xd8) + (ulong)param_4 * 8 + 4) != '\0') {
      lVar7 = *plVar15;
      if ((1L << (param_4 & 0x3f) & *(ulong *)(plVar17[0x23] + (ulong)(param_4 >> 6) * 8)) != 0)
      goto LAB_00b950dc;
      if (((uint)*(ushort *)(lVar7 + 0x16) <= param_4 >> 3) ||
         (((int)(uint)*(byte *)(*(long *)(lVar7 + 8) + (ulong)(param_4 >> 3)) >> (param_4 & 7) & 1U)
          == 0)) goto LAB_00b950dc;
      uVar4 = (undefined2)param_4;
      uVar6 = FUN_00b93d5c(param_1,uVar4);
      if (uVar6 < 100) {
        if (uVar6 != 0) {
          FUN_00b94bc0(param_1,param_2,uVar4,1);
        }
        *(undefined2 *)(param_3 + 0xc) = uVar4;
        *(undefined4 *)(*(long *)(param_1 + 0x228) + (ulong)(param_4 & 0xffff) * 4) =
             *(undefined4 *)(param_3 + 8);
        return;
      }
    }
  }
  lVar7 = *plVar15;
LAB_00b950dc:
  lVar11 = *(long *)(param_1 + 0x90);
  lVar9 = (ulong)*(ushort *)(lVar7 + 0x18) * 0x18;
  lVar7 = lVar11 + lVar9;
  if (*(int *)(param_1 + 0x98) != *(int *)(lVar11 + lVar9)) {
    FUN_00aca92c((long *)(param_1 + 0x90),plVar15);
  }
  puVar16 = *(ushort **)(lVar7 + 0x10);
  puVar1 = puVar16 + *(uint *)(lVar7 + 4);
  if (puVar16 != puVar1) {
    puVar13 = puVar16;
    do {
      uVar3 = *puVar13;
      uVar14 = (ulong)uVar3;
      if (*(int *)(*(long *)(param_1 + 0x228) + uVar14 * 4) == 1) {
        lVar7 = *(long *)(param_1 + 0x80);
        if (lVar7 == 0) {
                    /* WARNING: Does not return */
          pcVar10 = (code *)SoftwareBreakpoint(1000,0xb95238);
          (*pcVar10)();
        }
        uVar6 = *(uint *)(*(long *)(lVar7 + 8) + uVar14 * 0x18 + 0x10);
        lVar9 = (ulong)(uVar6 >> 4) * 2;
        puVar12 = (ushort *)(*(long *)(lVar7 + 0x38) + lVar9 + 2);
        uVar6 = (uint)*(ushort *)(*(long *)(lVar7 + 0x38) + lVar9) + (uint)uVar3 * (uVar6 & 0xf);
        if (puVar12 != (ushort *)0x0) {
          uVar5 = *(uint *)(param_1 + 0x3a8);
          do {
            bVar2 = *(byte *)(*(long *)(param_1 + 0x3c0) + (ulong)(ushort)uVar6);
            uVar8 = (uint)bVar2;
            if (bVar2 < uVar5) {
              lVar7 = *(long *)(param_1 + 0x3a0);
              do {
                if ((uVar6 & 0xffff) == (uint)*(ushort *)(lVar7 + (ulong)uVar8 * 2)) {
                  if (lVar7 + (ulong)uVar8 * 2 != lVar7 + (ulong)uVar5 * 2) goto LAB_00b95134;
                  break;
                }
                uVar8 = uVar8 + 0x100;
              } while (uVar8 < uVar5);
            }
            uVar6 = (uint)*puVar12 + (uVar6 & 0xffff);
          } while ((*puVar12 != 0) && (puVar12 = puVar12 + 1, puVar12 != (ushort *)0x0));
        }
        *(ushort *)(param_3 + 0xc) = uVar3;
        *(undefined4 *)(*(long *)(param_1 + 0x228) + uVar14 * 4) = *(undefined4 *)(param_3 + 8);
        return;
      }
LAB_00b95134:
      puVar13 = puVar13 + 1;
    } while (puVar1 != puVar13);
    uVar6 = 0xffffffff;
    uVar14 = 0;
    puVar13 = puVar16;
    do {
      uVar3 = *puVar13;
      uVar5 = FUN_00b93d5c(param_1,(ulong)uVar3);
      if (uVar5 == 0) {
        *(ushort *)(param_3 + 0xc) = uVar3;
        *(undefined4 *)(*(long *)(param_1 + 0x228) + (ulong)uVar3 * 4) =
             *(undefined4 *)(param_3 + 8);
        return;
      }
      if (uVar5 < uVar6) {
        uVar14 = (ulong)uVar3;
        uVar6 = uVar5;
      }
      puVar13 = puVar13 + 1;
    } while (puVar1 != puVar13);
    if ((int)uVar14 != 0) {
      FUN_00b94bc0(param_1,param_2,uVar14,1);
      *(short *)(param_3 + 0xc) = (short)uVar14;
      *(undefined4 *)(*(long *)(param_1 + 0x228) + uVar14 * 4) = *(undefined4 *)(param_3 + 8);
      return;
    }
  }
  if (**(short **)(param_2 + 0x18) == 1) {
    FUN_00a5e940(param_2,"inline assembly requires more registers than available",0x36);
  }
  else {
    FUN_00a5e940(param_2,"ran out of registers during register allocation",0x2f);
  }
  FUN_00b94bc0(param_1,param_2,*puVar16,1);
  uVar3 = *puVar16;
  *(ushort *)(param_3 + 0xc) = uVar3;
  *(undefined4 *)(*(long *)(param_1 + 0x228) + (ulong)uVar3 * 4) = *(undefined4 *)(param_3 + 8);
  return;
}

