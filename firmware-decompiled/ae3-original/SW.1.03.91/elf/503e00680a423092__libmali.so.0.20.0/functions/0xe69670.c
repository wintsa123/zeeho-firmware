// 功能：功能未能确认；可见将 0 写入 puVar10 偏移 1 处的操作。
// rea decompile_all
// name: FUN_00e69670
// address: 0xe69670
// body: available
// range: 0xe69670-0xe698e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e69670(ulong param_1,long *param_2)

{
  uint uVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  byte bVar8;
  ulong uVar9;
  ulong *puVar10;
  uint uVar11;
  uint uVar12;
  ulong uVar13;
  int iVar14;
  ulong *puVar15;
  long *plVar16;
  ulong local_10;
  ulong *local_8;
  
  uVar5 = *(uint *)(param_2 + 2);
  lVar7 = *param_2;
  if (uVar5 == 0) {
    bVar8 = *(byte *)(param_1 + 0x10);
    if (bVar8 < 0x11) goto LAB_00e69710;
    uVar5 = 0;
    iVar14 = (int)param_2[1] + 1;
  }
  else {
    uVar12 = (uint)(param_1 >> 9) & 0x7fffff;
    uVar4 = (uint)(param_1 >> 4) & 0xfffffff;
    uVar11 = uVar5 - 1;
    uVar9 = (ulong)((uVar12 ^ uVar4) & uVar11);
    lVar3 = uVar9 * 0x10;
    if (param_1 == *(ulong *)(lVar7 + lVar3)) {
LAB_00e696b8:
      if (*(int *)(lVar7 + lVar3 + 8) != 0) {
        return;
      }
    }
    else if (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8) {
      iVar14 = 1;
      do {
        uVar1 = (int)uVar9 + iVar14;
        iVar14 = iVar14 + 1;
        uVar9 = (ulong)(uVar1 & uVar11);
        lVar3 = uVar9 * 0x10;
        if (param_1 == *(ulong *)(lVar7 + lVar3)) goto LAB_00e696b8;
      } while (*(ulong *)(lVar7 + lVar3) != 0xfffffffffffffff8);
    }
    bVar8 = *(byte *)(param_1 + 0x10);
    if (bVar8 < 0x11) {
LAB_00e69710:
      uVar9 = (ulong)*(uint *)(param_1 + 0x14) & 0xfffffff;
      if (((int)uVar9 == 0) || (bVar8 < 4)) {
LAB_00e6971c:
        iVar14 = (int)param_2[1];
      }
      else {
        if ((*(byte *)(param_1 + 0x17) >> 6 & 1) == 0) {
          plVar16 = (long *)(param_1 + uVar9 * -0x18);
        }
        else {
          plVar16 = *(long **)(param_1 - 8);
        }
        plVar2 = plVar16 + uVar9 * 3;
        if (plVar16 == plVar2) goto LAB_00e6971c;
        do {
          bVar8 = *(byte *)(*plVar16 + 0x10);
          if ((bVar8 != 0x12) && (3 < bVar8)) {
            FUN_00e69670(*plVar16,param_2);
          }
          plVar16 = plVar16 + 3;
        } while (plVar2 != plVar16);
        uVar5 = *(uint *)(param_2 + 2);
        iVar14 = (int)param_2[1];
        lVar7 = *param_2;
      }
      iVar14 = iVar14 + 1;
      if (uVar5 != 0) {
        uVar12 = (uint)(param_1 >> 9) & 0x7fffff;
        uVar4 = (uint)(param_1 >> 4) & 0xfffffff;
        uVar11 = uVar5 - 1;
        goto LAB_00e69738;
      }
    }
    else {
      iVar14 = (int)param_2[1] + 1;
LAB_00e69738:
      uVar9 = (ulong)(uVar11 & (uVar12 ^ uVar4));
      puVar10 = (ulong *)(lVar7 + uVar9 * 0x10);
      uVar13 = *(ulong *)(lVar7 + uVar9 * 0x10);
      if (param_1 == uVar13) {
LAB_00e69754:
        *(int *)(puVar10 + 1) = iVar14;
        return;
      }
      if (uVar13 != 0xfffffffffffffff8) {
        iVar6 = 1;
        puVar15 = (ulong *)0x0;
        do {
          uVar9 = (ulong)((int)uVar9 + iVar6 & uVar11);
          if ((puVar15 == (ulong *)0x0) && (uVar13 == 0xfffffffffffffff0)) {
            puVar15 = puVar10;
          }
          iVar6 = iVar6 + 1;
          puVar10 = (ulong *)(lVar7 + uVar9 * 0x10);
          uVar13 = *(ulong *)(lVar7 + uVar9 * 0x10);
          if (param_1 == uVar13) goto LAB_00e69754;
        } while (uVar13 != 0xfffffffffffffff8);
        if (puVar15 != (ulong *)0x0) {
          puVar10 = puVar15;
        }
      }
      if ((uint)(iVar14 * 4) < uVar5 * 3) {
        iVar6 = iVar14;
        if (uVar5 >> 3 < (uVar5 - *(int *)((long)param_2 + 0xc)) - iVar14) goto LAB_00e69870;
        goto LAB_00e697d8;
      }
    }
    uVar5 = uVar5 * 2;
  }
LAB_00e697d8:
  local_10 = param_1;
  FUN_00e694d4(param_2,uVar5);
  FUN_00e68800(param_2,&local_10,&local_8);
  iVar6 = (int)param_2[1] + 1;
  puVar10 = local_8;
  param_1 = local_10;
LAB_00e69870:
  *(int *)(param_2 + 1) = iVar6;
  if (*puVar10 != 0xfffffffffffffff8) {
    *(int *)((long)param_2 + 0xc) = *(int *)((long)param_2 + 0xc) + -1;
  }
  *(undefined4 *)(puVar10 + 1) = 0;
  *puVar10 = param_1;
  *(undefined1 *)((long)puVar10 + 0xc) = 0;
  *(int *)(puVar10 + 1) = iVar14;
  return;
}

