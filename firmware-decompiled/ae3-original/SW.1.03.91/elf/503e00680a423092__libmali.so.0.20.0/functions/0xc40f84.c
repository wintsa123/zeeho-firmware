// 功能：功能未能确认；函数体调用了 FUN_00cd1750、FUN_00c16db4。
// rea decompile_all
// name: FUN_00c40f84
// address: 0xc40f84
// body: available
// range: 0xc40f84-0xc41267 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00c40f84(undefined8 *param_1,undefined1 *param_2,ulong param_3)

{
  uint uVar1;
  ulong *puVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  ulong uVar6;
  int iVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong *puVar11;
  ulong uVar12;
  long lVar13;
  ulong *puVar14;
  long *plVar15;
  ulong *puVar16;
  ulong *local_18;
  ulong local_10;
  undefined4 local_8;
  
  FUN_00cd1750(param_3);
  uVar6 = (ulong)*(uint *)(param_3 + 0x14) & 0xfffffff;
  if ((uint)uVar6 < 8) {
    if ((*(byte *)(param_3 + 0x17) >> 6 & 1) == 0) {
      puVar16 = (ulong *)(param_3 + uVar6 * -0x18);
    }
    else {
      puVar16 = *(ulong **)(param_3 - 8);
    }
    puVar2 = puVar16 + uVar6 * 3;
    plVar15 = (long *)*param_1;
    if (puVar16 == puVar2) {
      lVar13 = plVar15[0x102];
      uVar6 = (ulong)*(uint *)(plVar15 + 0x104);
    }
    else {
      lVar13 = plVar15[0x102];
      uVar6 = (ulong)*(uint *)(plVar15 + 0x104);
      do {
        uVar4 = *puVar16;
        if (0x17 < *(byte *)(uVar4 + 0x10)) {
          local_8 = (undefined4)plVar15[1];
          uVar5 = (uint)uVar6;
          local_10 = uVar4;
          if (uVar5 == 0) {
LAB_00c410e8:
            uVar6 = (ulong)(uVar5 * 2);
LAB_00c410ec:
            FUN_00c16db4(plVar15 + 0x102,uVar6);
            FUN_00c16f50(plVar15 + 0x102,&local_10,&local_18);
            iVar7 = (int)plVar15[0x103] + 1;
            puVar10 = local_18;
          }
          else {
            uVar9 = (ulong)(((uint)(uVar4 >> 4) & 0xfffffff ^ (uint)uVar4 >> 9) & uVar5 - 1);
            puVar10 = (ulong *)(lVar13 + uVar9 * 0x10);
            uVar12 = *(ulong *)(lVar13 + uVar9 * 0x10);
            if (uVar4 == uVar12) goto LAB_00c410b4;
            if (uVar12 != 0xfffffffffffffff8) {
              iVar7 = 1;
              puVar14 = (ulong *)0x0;
              puVar11 = puVar10;
              do {
                uVar9 = (ulong)((int)uVar9 + iVar7 & uVar5 - 1);
                if ((puVar14 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
                  puVar14 = puVar11;
                }
                iVar7 = iVar7 + 1;
                puVar11 = (ulong *)(lVar13 + uVar9 * 0x10);
                uVar12 = *(ulong *)(lVar13 + uVar9 * 0x10);
                if (uVar4 == uVar12) goto LAB_00c410b4;
              } while (uVar12 != 0xfffffffffffffff8);
              puVar10 = puVar14;
              if (puVar14 == (ulong *)0x0) {
                puVar10 = puVar11;
              }
            }
            iVar7 = (int)plVar15[0x103] + 1;
            if (uVar5 * 3 <= (uint)(iVar7 * 4)) goto LAB_00c410e8;
            if ((uVar5 - *(int *)((long)plVar15 + 0x81c)) - iVar7 <= uVar5 >> 3) goto LAB_00c410ec;
          }
          *(int *)(plVar15 + 0x103) = iVar7;
          if (*puVar10 != 0xfffffffffffffff8) {
            *(int *)((long)plVar15 + 0x81c) = *(int *)((long)plVar15 + 0x81c) + -1;
          }
          *puVar10 = local_10;
          *(undefined4 *)(puVar10 + 1) = local_8;
          uVar5 = *(uint *)(plVar15 + 1);
          if (*(uint *)((long)plVar15 + 0xc) <= uVar5) {
            FUN_00ffe354(plVar15,plVar15 + 2,0,8);
            uVar5 = *(uint *)(plVar15 + 1);
          }
          *(ulong *)(*plVar15 + (ulong)uVar5 * 8) = uVar4;
          *(int *)(plVar15 + 1) = (int)plVar15[1] + 1;
          plVar15 = (long *)*param_1;
          lVar13 = plVar15[0x102];
          uVar6 = (ulong)*(uint *)(plVar15 + 0x104);
        }
LAB_00c410b4:
        puVar16 = puVar16 + 3;
      } while (puVar2 != puVar16);
    }
  }
  else {
    plVar15 = (long *)*param_1;
    lVar13 = plVar15[0x102];
    uVar6 = (ulong)*(uint *)(plVar15 + 0x104);
  }
  if ((int)uVar6 != 0) {
    uVar5 = (int)uVar6 - 1;
    uVar4 = (ulong)(uVar5 & ((uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9));
    lVar3 = uVar4 * 0x10;
    if (param_3 == *(ulong *)(lVar13 + lVar3)) {
LAB_00c40ff0:
      puVar8 = (undefined8 *)(lVar13 + lVar3);
      if (puVar8 != (undefined8 *)(lVar13 + uVar6 * 0x10)) {
        *(undefined8 *)(*plVar15 + (ulong)*(uint *)(puVar8 + 1) * 8) = 0;
        *puVar8 = 0xfffffffffffffff0;
        *(int *)(plVar15 + 0x103) = (int)plVar15[0x103] + -1;
        *(int *)((long)plVar15 + 0x81c) = *(int *)((long)plVar15 + 0x81c) + 1;
      }
    }
    else if (*(ulong *)(lVar13 + lVar3) != 0xfffffffffffffff8) {
      iVar7 = 1;
      do {
        uVar1 = (int)uVar4 + iVar7;
        iVar7 = iVar7 + 1;
        uVar4 = (ulong)(uVar1 & uVar5);
        lVar3 = uVar4 * 0x10;
        if (param_3 == *(ulong *)(lVar13 + lVar3)) goto LAB_00c40ff0;
      } while (*(ulong *)(lVar13 + lVar3) != 0xfffffffffffffff8);
    }
  }
  FUN_00ecdbac(param_3);
  *param_2 = 1;
  return 0;
}

