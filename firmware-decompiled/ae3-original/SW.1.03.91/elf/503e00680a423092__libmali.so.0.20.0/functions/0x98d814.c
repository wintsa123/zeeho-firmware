// 功能：功能未能确认；可见将 0 写入 puVar5 偏移 3 处的操作。
// rea decompile_all
// name: FUN_0098d814
// address: 0x98d814
// body: available
// range: 0x98d814-0x98da0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098d814(long param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *puVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong *puVar13;
  long lVar14;
  uint uVar15;
  ulong local_8;
  
  lVar3 = param_3[1];
  lVar14 = *(long *)(*(long *)(param_1 + 8) + 0x90);
  if ((int)lVar3 == 0) {
    return;
  }
  lVar12 = 0;
LAB_0098d85c:
  iVar7 = *(int *)(lVar14 + 0x1d8);
  lVar6 = *(long *)(lVar14 + 0x1c8);
  puVar13 = *(ulong **)(*param_3 + lVar12 * 2);
  uVar10 = *puVar13;
  if (iVar7 != 0) {
    uVar15 = iVar7 - 1;
    uVar4 = (ulong)(((uint)(uVar10 >> 4) & 0xfffffff ^ (uint)uVar10 >> 9) & uVar15);
    lVar9 = uVar4 * 0x10;
    if (uVar10 != *(ulong *)(lVar6 + lVar9)) {
      if (*(ulong *)(lVar6 + lVar9) != 0xfffffffffffffff8) {
        iVar7 = 1;
        uVar8 = uVar4;
        do {
          uVar2 = (int)uVar8 + iVar7;
          iVar7 = iVar7 + 1;
          uVar8 = (ulong)(uVar2 & uVar15);
          uVar11 = *(ulong *)(lVar6 + uVar8 * 0x10);
          if (uVar10 == uVar11) {
            iVar7 = 1;
            goto LAB_0098d9a0;
          }
        } while (uVar11 != 0xfffffffffffffff8);
      }
      goto LAB_0098d8f8;
    }
LAB_0098d89c:
    uVar2 = *(uint *)(lVar6 + lVar9 + 8);
    uVar15 = uVar2 + 1;
    lVar6 = (ulong)uVar2 << 5;
    goto LAB_0098d8a8;
  }
  goto LAB_0098d8f8;
  while (*(ulong *)(lVar6 + lVar9) != 0xfffffffffffffff8) {
LAB_0098d9a0:
    uVar2 = (int)uVar4 + iVar7;
    iVar7 = iVar7 + 1;
    uVar4 = (ulong)(uVar2 & uVar15);
    lVar9 = uVar4 * 0x10;
    if (uVar10 == *(ulong *)(lVar6 + lVar9)) goto LAB_0098d89c;
  }
  lVar6 = 0;
  uVar15 = 1;
LAB_0098d8a8:
  uVar2 = *(uint *)(*param_4 + lVar12);
  if (*(uint *)(param_2 + 1) < uVar15) {
    uVar4 = (ulong)uVar15;
    uVar10 = (ulong)*(uint *)(param_2 + 1);
    if (uVar4 < uVar10) {
      *(uint *)(param_2 + 1) = uVar15;
    }
    else if (uVar4 != uVar10) {
      if (*(uint *)((long)param_2 + 0xc) < uVar4) {
        FUN_00ffe354(param_2,param_2 + 2,uVar4,0x20);
        uVar10 = (ulong)*(uint *)(param_2 + 1);
      }
      lVar9 = *param_2;
      puVar5 = (undefined8 *)(lVar9 + uVar10 * 0x20);
      puVar1 = (undefined8 *)(lVar9 + uVar4 * 0x20);
      if (puVar5 != puVar1) {
        do {
          if (puVar5 != (undefined8 *)0x0) {
            *puVar5 = 0;
            puVar5[1] = 0;
            puVar5[2] = 0;
            *(undefined4 *)(puVar5 + 3) = 0;
          }
          puVar5 = puVar5 + 4;
        } while (puVar1 != puVar5);
        lVar9 = *param_2;
      }
      *(uint *)(param_2 + 1) = uVar15;
      goto LAB_0098d8dc;
    }
  }
  lVar9 = *param_2;
LAB_0098d8dc:
  puVar5 = (undefined8 *)(lVar9 + lVar6);
  local_8 = (ulong)uVar2;
  *puVar5 = 0;
  puVar5[1] = 0;
  puVar5[2] = puVar13;
  puVar5[3] = local_8;
LAB_0098d8f8:
  lVar12 = lVar12 + 4;
  if (lVar12 == ((ulong)((int)lVar3 - 1) + 1) * 4) {
    return;
  }
  goto LAB_0098d85c;
}

