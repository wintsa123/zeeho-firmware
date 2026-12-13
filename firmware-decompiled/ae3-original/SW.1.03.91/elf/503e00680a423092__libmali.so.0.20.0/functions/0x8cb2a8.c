// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_008cb2a8
// address: 0x8cb2a8
// body: available
// range: 0x8cb2a8-0x8cb523 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_008cb2a8(long param_1,ulong param_2,undefined8 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  code *pcVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  int iVar8;
  ulong uVar9;
  uint uVar10;
  ulong *puVar11;
  undefined8 uVar12;
  
  uVar3 = *(uint *)(param_1 + 0xf0);
  lVar5 = *(long *)(param_1 + 0xe0);
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 8) + 0x28);
  uVar10 = (uint)param_2;
  if (uVar3 == 0) {
LAB_008cb3a4:
    FUN_007839f4(param_1 + 0xe0,uVar3 * 2);
    lVar5 = *(long *)(param_1 + 0xe0);
    if (*(int *)(param_1 + 0xf0) == 0) {
LAB_008cb46c:
      *(int *)(param_1 + 0xe8) = *(int *)(param_1 + 0xe8) + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x8cb484);
      (*pcVar4)();
    }
    uVar3 = *(int *)(param_1 + 0xf0) - 1;
    uVar6 = (ulong)((uVar10 >> 4 ^ uVar10 >> 9) & uVar3);
    puVar11 = (ulong *)(lVar5 + uVar6 * 0x10);
    uVar9 = *(ulong *)(lVar5 + uVar6 * 0x10);
    if ((param_2 != uVar9) && (uVar9 != 0xfffffffffffffff8)) {
      iVar8 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar9 == 0xfffffffffffffff0)) {
          puVar7 = puVar11;
        }
        uVar10 = (int)uVar6 + iVar8;
        iVar8 = iVar8 + 1;
        uVar6 = (ulong)(uVar10 & uVar3);
        puVar11 = (ulong *)(lVar5 + uVar6 * 0x10);
        uVar9 = *(ulong *)(lVar5 + uVar6 * 0x10);
        if (param_2 == uVar9) goto LAB_008cb3dc;
      } while (uVar9 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        iVar8 = *(int *)(param_1 + 0xe8) + 1;
        goto LAB_008cb350;
      }
    }
  }
  else {
    uVar2 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar10 >> 9;
    uVar9 = (ulong)(uVar2 & uVar3 - 1);
    puVar7 = (ulong *)(lVar5 + uVar9 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
    puVar11 = puVar7;
    if (param_2 == uVar6) {
LAB_008cb300:
      return (ulong)(uint)puVar11[1];
    }
    if (uVar6 != 0xfffffffffffffff8) {
      iVar8 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar11;
        }
        uVar1 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar1 & uVar3 - 1);
        puVar11 = (ulong *)(lVar5 + uVar9 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
        if (param_2 == uVar6) goto LAB_008cb300;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 == (ulong *)0x0) {
        puVar7 = puVar11;
      }
    }
    iVar8 = *(int *)(param_1 + 0xe8) + 1;
    if (uVar3 * 3 <= (uint)(iVar8 * 4)) goto LAB_008cb3a4;
    if (uVar3 >> 3 < (uVar3 - *(int *)(param_1 + 0xec)) - iVar8) goto LAB_008cb350;
    FUN_007839f4(param_1 + 0xe0);
    lVar5 = *(long *)(param_1 + 0xe0);
    if (*(int *)(param_1 + 0xf0) == 0) goto LAB_008cb46c;
    uVar3 = *(int *)(param_1 + 0xf0) - 1;
    uVar9 = (ulong)(uVar2 & uVar3);
    puVar11 = (ulong *)(lVar5 + uVar9 * 0x10);
    uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
    if ((param_2 != uVar6) && (uVar6 != 0xfffffffffffffff8)) {
      iVar8 = 1;
      puVar7 = (ulong *)0x0;
      do {
        if ((puVar7 == (ulong *)0x0) && (uVar6 == 0xfffffffffffffff0)) {
          puVar7 = puVar11;
        }
        uVar10 = (int)uVar9 + iVar8;
        iVar8 = iVar8 + 1;
        uVar9 = (ulong)(uVar10 & uVar3);
        puVar11 = (ulong *)(lVar5 + uVar9 * 0x10);
        uVar6 = *(ulong *)(lVar5 + uVar9 * 0x10);
        if (param_2 == uVar6) goto LAB_008cb3dc;
      } while (uVar6 != 0xfffffffffffffff8);
      if (puVar7 != (ulong *)0x0) {
        iVar8 = *(int *)(param_1 + 0xe8) + 1;
        goto LAB_008cb350;
      }
    }
  }
LAB_008cb3dc:
  puVar7 = puVar11;
  iVar8 = *(int *)(param_1 + 0xe8) + 1;
LAB_008cb350:
  *(int *)(param_1 + 0xe8) = iVar8;
  if (*puVar7 != 0xfffffffffffffff8) {
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + -1;
  }
  *puVar7 = param_2;
  *(undefined4 *)(puVar7 + 1) = 0;
  uVar6 = FUN_00a828cc(uVar12,param_3,"",0);
  *(int *)(puVar7 + 1) = (int)uVar6;
  return uVar6;
}

