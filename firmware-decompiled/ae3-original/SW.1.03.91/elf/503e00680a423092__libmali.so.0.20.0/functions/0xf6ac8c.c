// 功能：功能未能确认；函数体调用了 FUN_00f6a590、FUN_00f6ab40。
// rea decompile_all
// name: FUN_00f6ac8c
// address: 0xf6ac8c
// body: available
// range: 0xf6ac8c-0xf6af43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00f6ac8c(long *param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  uint uVar3;
  undefined8 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  uint uVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  undefined8 local_18;
  uint local_10;
  int local_c;
  int local_8;
  undefined2 uStack_4;
  byte bStack_2;
  undefined1 uStack_1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar16 = *(long *)(param_2 + 0xd0);
  lVar17 = param_2 + 200;
  if (*(long *)(param_2 + 0xd0) != 0) {
    do {
      while (lVar12 = lVar16, *(uint *)(lVar12 + 0x20) < param_3) {
        lVar16 = *(long *)(lVar12 + 0x18);
        if (*(long *)(lVar12 + 0x18) == 0) goto LAB_00f6ace0;
      }
      lVar16 = *(long *)(lVar12 + 0x10);
      lVar17 = lVar12;
    } while (*(long *)(lVar12 + 0x10) != 0);
LAB_00f6ace0:
    if ((param_2 + 200 != lVar17) && (*(uint *)(lVar17 + 0x20) <= param_3)) {
      lVar12 = *(long *)(param_2 + 0x108);
      lVar16 = 0;
      if (((ulong)param_3 <
           (ulong)((*(long *)(param_2 + 0x110) - lVar12 >> 4) * -0x5555555555555555)) &&
         (lVar16 = lVar12 + (ulong)param_3 * 0x30, *(int *)(lVar12 + (ulong)param_3 * 0x30) == 0)) {
        lVar16 = 0;
      }
      lVar12 = *(long *)(lVar17 + 0x28);
      lVar17 = *(long *)(lVar17 + 0x30);
      if (lVar12 != lVar17) {
        lVar15 = lVar12 * 0x18;
        do {
          puVar1 = (undefined8 *)(*(long *)(param_2 + 0xf0) + lVar15);
          uVar14 = *(uint *)(puVar1 + 1);
          if (uVar14 == param_3) {
            puVar9 = (undefined8 *)param_1[1];
            if (puVar9 == (undefined8 *)param_1[2]) {
              FUN_00f6a590(param_1);
            }
            else {
              lVar10 = 0;
              if (puVar9 != (undefined8 *)0x0) {
                uVar4 = puVar1[1];
                *puVar9 = *puVar1;
                puVar9[1] = uVar4;
                puVar9[2] = puVar1[2];
                lVar10 = param_1[1];
              }
LAB_00f6adf4:
              param_1[1] = lVar10 + 0x18;
            }
          }
          else {
            uVar5 = *(uint *)(lVar16 + 0x28);
            lVar10 = *(long *)(lVar16 + 0x18);
            if (uVar5 != 0) {
              uVar8 = uVar5 - 1;
              uVar3 = uVar14 * 0x25 & uVar8;
              lVar11 = (ulong)uVar3 * 0x10;
              if (uVar14 != *(uint *)(lVar10 + lVar11)) {
                if (*(uint *)(lVar10 + lVar11) == 0xffffffff) goto LAB_00f6adfc;
                iVar6 = 2;
                uVar13 = (ulong)(uVar3 + 1 & uVar8);
                lVar11 = uVar13 * 0x10;
                uVar3 = *(uint *)(lVar10 + lVar11);
                while (uVar14 != uVar3) {
                  if (uVar3 == 0xffffffff) goto LAB_00f6adfc;
                  uVar3 = (int)uVar13 + iVar6;
                  iVar6 = iVar6 + 1;
                  uVar13 = (ulong)(uVar3 & uVar8);
                  lVar11 = uVar13 * 0x10;
                  uVar3 = *(uint *)(lVar10 + lVar11);
                }
              }
              lVar11 = lVar10 + lVar11;
              if (lVar11 != lVar10 + (ulong)uVar5 * 0x10) {
                puVar9 = (undefined8 *)param_1[1];
                if ((undefined8 *)*param_1 == puVar9) {
                  uVar14 = *(uint *)(lVar11 + 0xc);
                  iVar6 = *(int *)(lVar11 + 4);
                  iVar7 = *(int *)(lVar11 + 8);
                }
                else {
                  iVar6 = *(int *)(lVar11 + 4);
                  if (*(int *)((long)puVar9 + -0xc) == iVar6) {
                    iVar7 = *(int *)(lVar11 + 8);
                    uVar14 = *(uint *)(lVar11 + 0xc);
                    if (*(int *)(puVar9 + -1) == iVar7) {
                      if (uVar14 == *(ushort *)((long)puVar9 + -4)) goto LAB_00f6adfc;
                    }
                  }
                  else {
                    uVar14 = *(uint *)(lVar11 + 0xc);
                    iVar7 = *(int *)(lVar11 + 8);
                  }
                }
                local_8 = iVar7;
                local_c = iVar6;
                local_18 = *puVar1;
                bVar2 = bStack_2 & 0xfc;
                uStack_4 = (undefined2)uVar14;
                local_10 = param_3;
                if (puVar9 != (undefined8 *)param_1[2]) {
                  if (puVar9 == (undefined8 *)0x0) {
                    lVar10 = 0;
                    bStack_2 = bVar2;
                  }
                  else {
                    *puVar9 = local_18;
                    puVar9[1] = CONCAT44(local_c,param_3);
                    puVar9[2] = CONCAT17(uStack_1,CONCAT16(bStack_2,CONCAT24(uStack_4,local_8))) &
                                0xfffcffffffffffff;
                    lVar10 = param_1[1];
                    bStack_2 = bVar2;
                  }
                  goto LAB_00f6adf4;
                }
                bStack_2 = bVar2;
                FUN_00f6ab40(param_1,&local_18);
              }
            }
          }
LAB_00f6adfc:
          lVar12 = lVar12 + 1;
          lVar15 = lVar15 + 0x18;
        } while (lVar17 != lVar12);
      }
    }
  }
  return param_1;
}

