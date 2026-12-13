// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00c73eac
// address: 0xc73eac
// body: available
// range: 0xc73eac-0xc7420f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00c73eac(long param_1,ulong param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong *puVar9;
  ulong *puVar10;
  int iVar11;
  ulong uVar12;
  uint uVar13;
  long *plVar14;
  ulong local_8;
  
  local_8 = *(ulong *)(param_3 + 0x30);
  if (local_8 == 0) {
    if ((ulong *)(param_2 + 0x30) != &local_8) goto LAB_00c73eec;
LAB_00c73fa4:
    FUN_00e7cee0(*(long *)(param_3 + 0x28) + 0x28,param_2);
    if (param_2 == 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xc73fc4);
      _DAT_00000008 = param_3 + 0x18;
      (*pcVar3)();
    }
  }
  else {
    FUN_00ef4498(&local_8,local_8,2);
    if ((ulong *)(param_2 + 0x30) == &local_8) {
      if (local_8 != 0) {
        FUN_00ef1b74((ulong *)(param_2 + 0x30));
      }
      goto LAB_00c73fa4;
    }
LAB_00c73eec:
    plVar14 = (long *)(param_2 + 0x30);
    if (*plVar14 != 0) {
      FUN_00ef1b74(plVar14);
    }
    *(ulong *)(param_2 + 0x30) = local_8;
    if (local_8 == 0) goto LAB_00c73fa4;
    FUN_00ef4ba0(&local_8,local_8,plVar14);
    FUN_00e7cee0(*(long *)(param_3 + 0x28) + 0x28,param_2);
  }
  lVar5 = *(long *)(param_3 + 0x18);
  *(long **)(param_2 + 0x20) = (long *)(param_3 + 0x18);
  *(long *)(param_2 + 0x18) = lVar5;
  *(ulong *)(lVar5 + 8) = param_2 + 0x18;
  *(ulong *)(param_3 + 0x18) = param_2 + 0x18;
  plVar14 = *(long **)(param_1 + 8);
  uVar4 = *(uint *)(plVar14 + 0x104);
  lVar5 = plVar14[1];
  lVar6 = plVar14[0x102];
  uVar13 = (uint)param_2;
  local_8 = param_2;
  if (uVar4 == 0) {
LAB_00c7408c:
    FUN_00c16db4(plVar14 + 0x102,uVar4 * 2);
    lVar6 = plVar14[0x102];
    if ((int)plVar14[0x104] == 0) {
LAB_00c74154:
      *(int *)(plVar14 + 0x103) = (int)plVar14[0x103] + 1;
                    /* WARNING: Does not return */
      pcVar3 = (code *)SoftwareBreakpoint(1000,0xc7416c);
      (*pcVar3)();
    }
    uVar4 = (int)plVar14[0x104] - 1;
    uVar7 = (ulong)((uVar13 >> 4 ^ uVar13 >> 9) & uVar4);
    puVar9 = (ulong *)(lVar6 + uVar7 * 0x10);
    uVar12 = *(ulong *)(lVar6 + uVar7 * 0x10);
    if ((param_2 != uVar12) && (uVar12 != 0xfffffffffffffff8)) {
      iVar11 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar8 = puVar9;
        }
        uVar13 = (int)uVar7 + iVar11;
        iVar11 = iVar11 + 1;
        uVar7 = (ulong)(uVar13 & uVar4);
        puVar9 = (ulong *)(lVar6 + uVar7 * 0x10);
        uVar12 = *(ulong *)(lVar6 + uVar7 * 0x10);
        if (param_2 == uVar12) goto LAB_00c740c4;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        iVar11 = (int)plVar14[0x103] + 1;
        goto LAB_00c74010;
      }
    }
  }
  else {
    uVar2 = (uint)(param_2 >> 4) & 0xfffffff ^ uVar13 >> 9;
    uVar12 = (ulong)(uVar2 & uVar4 - 1);
    puVar8 = (ulong *)(lVar6 + uVar12 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
    if (param_2 == uVar7) {
      return param_2;
    }
    if (uVar7 != 0xfffffffffffffff8) {
      iVar11 = 1;
      puVar10 = (ulong *)0x0;
      puVar9 = puVar8;
      do {
        if ((puVar10 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar10 = puVar9;
        }
        uVar1 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar1 & uVar4 - 1);
        puVar9 = (ulong *)(lVar6 + uVar12 * 0x10);
        uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
        if (param_2 == uVar7) {
          return param_2;
        }
      } while (uVar7 != 0xfffffffffffffff8);
      puVar8 = puVar10;
      if (puVar10 == (ulong *)0x0) {
        puVar8 = puVar9;
      }
    }
    iVar11 = (int)plVar14[0x103] + 1;
    if (uVar4 * 3 <= (uint)(iVar11 * 4)) goto LAB_00c7408c;
    if (uVar4 >> 3 < (uVar4 - *(int *)((long)plVar14 + 0x81c)) - iVar11) goto LAB_00c74010;
    FUN_00c16db4(plVar14 + 0x102);
    lVar6 = plVar14[0x102];
    if ((int)plVar14[0x104] == 0) goto LAB_00c74154;
    uVar4 = (int)plVar14[0x104] - 1;
    uVar12 = (ulong)(uVar2 & uVar4);
    puVar9 = (ulong *)(lVar6 + uVar12 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
    if ((param_2 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
      iVar11 = 1;
      puVar8 = (ulong *)0x0;
      do {
        if ((puVar8 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
          puVar8 = puVar9;
        }
        uVar13 = (int)uVar12 + iVar11;
        iVar11 = iVar11 + 1;
        uVar12 = (ulong)(uVar13 & uVar4);
        puVar9 = (ulong *)(lVar6 + uVar12 * 0x10);
        uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
        if (param_2 == uVar7) goto LAB_00c740c4;
      } while (uVar7 != 0xfffffffffffffff8);
      if (puVar8 != (ulong *)0x0) {
        iVar11 = (int)plVar14[0x103] + 1;
        goto LAB_00c74010;
      }
    }
  }
LAB_00c740c4:
  puVar8 = puVar9;
  iVar11 = (int)plVar14[0x103] + 1;
LAB_00c74010:
  *(int *)(plVar14 + 0x103) = iVar11;
  if (*puVar8 != 0xfffffffffffffff8) {
    *(int *)((long)plVar14 + 0x81c) = *(int *)((long)plVar14 + 0x81c) + -1;
  }
  *puVar8 = param_2;
  *(int *)(puVar8 + 1) = (int)lVar5;
  uVar4 = *(uint *)(plVar14 + 1);
  if (*(uint *)((long)plVar14 + 0xc) <= uVar4) {
    FUN_00ffe354(plVar14,plVar14 + 2,0,8);
    uVar4 = *(uint *)(plVar14 + 1);
  }
  *(ulong *)(*plVar14 + (ulong)uVar4 * 8) = local_8;
  *(int *)(plVar14 + 1) = (int)plVar14[1] + 1;
  return param_2;
}

