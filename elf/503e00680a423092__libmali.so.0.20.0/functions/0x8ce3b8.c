// 功能：功能未能确认；可见将 param_4 写入 puVar14 偏移 2 处的操作。
// rea decompile_all
// name: FUN_008ce3b8
// address: 0x8ce3b8
// body: available
// range: 0x8ce3b8-0x8ce7ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008ce3b8(long param_1,ulong param_2,ulong param_3,undefined4 param_4)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong *puVar10;
  int iVar11;
  ulong *puVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong *puVar15;
  ulong *local_18;
  ulong local_10;
  ulong local_8;
  
  uVar2 = *(uint *)(param_1 + 0x58);
  puVar15 = *(ulong **)(param_1 + 0x48);
  local_10 = param_2;
  local_8 = param_3;
  if (uVar2 != 0) {
    uVar3 = uVar2 - 1;
    iVar11 = 1;
    puVar12 = (ulong *)0x0;
    lVar6 = CONCAT44((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9,
                     (uint)(param_3 >> 4) & 0xfffffff ^ (uint)param_3 >> 9);
    uVar7 = (lVar6 - (lVar6 << 0x20)) - 1;
    uVar7 = (uVar7 ^ uVar7 >> 0x16) * -0x1fff - 1;
    uVar7 = (uVar7 ^ uVar7 >> 8) * 9;
    uVar7 = (uVar7 ^ uVar7 >> 0xf) * -0x7ffffff - 1;
    uVar5 = (uint)uVar7 ^ (uint)(uVar7 >> 0x1f);
    do {
      uVar5 = uVar3 & uVar5;
      puVar14 = puVar15 + (ulong)uVar5 * 3;
      uVar7 = puVar15[(ulong)uVar5 * 3];
      if ((param_2 == uVar7) && (param_3 == puVar14[1])) {
        *(undefined4 *)(puVar14 + 2) = param_4;
        return;
      }
      if (uVar7 == 0xfffffffffffffff8) {
        if (puVar14[1] == 0xfffffffffffffff8) goto code_r0x008ce548;
      }
      else if (((uVar7 == 0xfffffffffffffff0) && (puVar14[1] == 0xfffffffffffffff0)) &&
              (puVar12 == (ulong *)0x0)) {
        puVar12 = puVar14;
      }
      uVar5 = iVar11 + uVar5;
      iVar11 = iVar11 + 1;
    } while( true );
  }
LAB_008ce4b4:
  FUN_008ce164(param_1 + 0x48,uVar2 * 2);
LAB_008ce4c4:
  FUN_008ca9e0(param_1 + 0x48,&local_10,&local_18);
  iVar11 = *(int *)(param_1 + 0x50) + 1;
  param_2 = local_10;
  puVar12 = local_18;
LAB_008ce4e8:
  *(int *)(param_1 + 0x50) = iVar11;
  if ((*puVar12 != 0xfffffffffffffff8) || (puVar12[1] != 0xfffffffffffffff8)) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
  }
  *puVar12 = param_2;
  *(undefined4 *)(puVar12 + 2) = 0;
  puVar12[1] = local_8;
  *(undefined4 *)(puVar12 + 2) = param_4;
  return;
code_r0x008ce548:
  iVar11 = *(int *)(param_1 + 0x50) + 1;
  if (puVar12 == (ulong *)0x0) {
    puVar12 = puVar14;
  }
  if (uVar2 * 3 <= (uint)(iVar11 * 4)) goto LAB_008ce4b4;
  if (uVar2 >> 3 < (uVar2 - *(int *)(param_1 + 0x54)) - iVar11) goto LAB_008ce4e8;
  uVar3 = uVar3 | uVar3 >> 1;
  uVar3 = uVar3 | uVar3 >> 2;
  uVar3 = uVar3 | uVar3 >> 4;
  uVar3 = uVar3 | uVar3 >> 8;
  uVar5 = (uVar3 | uVar3 >> 0x10) + 1;
  if (uVar5 < 0x40) {
    uVar5 = 0x40;
  }
  *(uint *)(param_1 + 0x58) = uVar5;
  puVar8 = operator_new((ulong)uVar5 * 0x18);
  *(undefined8 **)(param_1 + 0x48) = puVar8;
  if (puVar15 == (ulong *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 0x58) * 3;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 3) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
        puVar8[1] = 0xfffffffffffffff8;
      }
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    puVar1 = puVar8 + (ulong)*(uint *)(param_1 + 0x58) * 3;
    for (; puVar8 != puVar1; puVar8 = puVar8 + 3) {
      if (puVar8 != (undefined8 *)0x0) {
        *puVar8 = 0xfffffffffffffff8;
        puVar8[1] = 0xfffffffffffffff8;
      }
    }
    puVar12 = puVar15;
    if (puVar15 != puVar15 + (ulong)uVar2 * 3) {
LAB_008ce614:
      uVar7 = *puVar12;
      if (uVar7 == 0xfffffffffffffff8) {
        if (puVar12[1] != 0xfffffffffffffff8) goto LAB_008ce628;
      }
      else if ((uVar7 != 0xfffffffffffffff0) || (puVar12[1] != 0xfffffffffffffff0)) {
LAB_008ce628:
        if (*(int *)(param_1 + 0x58) == 0) {
                    /* WARNING: Does not return */
          pcVar4 = (code *)SoftwareBreakpoint(1000,0x8ce6d0);
          uRam0000000000000000 = uVar7;
          (*pcVar4)();
        }
        uVar13 = puVar12[1];
        iVar11 = 1;
        puVar14 = (ulong *)0x0;
        lVar6 = CONCAT44((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9,
                         (uint)(uVar13 >> 4) & 0xfffffff ^ (uint)uVar13 >> 9);
        uVar9 = (lVar6 - (lVar6 << 0x20)) - 1;
        uVar9 = (uVar9 ^ uVar9 >> 0x16) * -0x1fff - 1;
        uVar9 = (uVar9 ^ uVar9 >> 8) * 9;
        uVar9 = (uVar9 ^ uVar9 >> 0xf) * -0x7ffffff - 1;
        uVar5 = (uint)uVar9 ^ (uint)(uVar9 >> 0x1f);
        do {
          uVar5 = *(int *)(param_1 + 0x58) - 1U & uVar5;
          lVar6 = (ulong)uVar5 * 0x18;
          puVar10 = (ulong *)(*(long *)(param_1 + 0x48) + lVar6);
          uVar9 = *(ulong *)(*(long *)(param_1 + 0x48) + lVar6);
          if ((uVar7 == uVar9) && (puVar10[1] == uVar13)) goto LAB_008ce758;
          if (uVar9 == 0xfffffffffffffff8) {
            if (puVar10[1] == 0xfffffffffffffff8) goto code_r0x008ce788;
          }
          else if (((uVar9 == 0xfffffffffffffff0) && (puVar10[1] == 0xfffffffffffffff0)) &&
                  (puVar14 == (ulong *)0x0)) {
            puVar14 = puVar10;
          }
          uVar5 = iVar11 + uVar5;
          iVar11 = iVar11 + 1;
        } while( true );
      }
      goto LAB_008ce6dc;
    }
LAB_008ce6e8:
    operator_delete(puVar15);
  }
  goto LAB_008ce4c4;
code_r0x008ce788:
  if (puVar14 == (ulong *)0x0) {
    puVar14 = puVar10;
  }
  puVar10 = puVar14;
LAB_008ce758:
  *puVar10 = uVar7;
  puVar10[1] = puVar12[1];
  *(int *)(puVar10 + 2) = (int)puVar12[2];
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
LAB_008ce6dc:
  puVar12 = puVar12 + 3;
  if (puVar15 + (ulong)uVar2 * 3 == puVar12) goto LAB_008ce6e8;
  goto LAB_008ce614;
}

