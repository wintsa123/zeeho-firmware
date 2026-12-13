// 功能：功能未能确认；通过 *param_2 + 0x90 处的函数指针间接调用。
// rea decompile_all
// name: FUN_00ee9f0c
// address: 0xee9f0c
// body: available
// range: 0xee9f0c-0xeea243 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee9f0c(long param_1,long *param_2)

{
  uint *puVar1;
  long *plVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  ulong *puVar7;
  ulong *puVar8;
  uint uVar9;
  int iVar10;
  long *plVar11;
  ulong uVar12;
  ulong *puVar13;
  long *plVar14;
  long *plVar15;
  ulong local_18;
  ulong local_10;
  ulong *local_8;
  
  (**(code **)(*param_2 + 0x90))(param_2);
  uVar4 = *(uint *)(param_1 + 0xf8);
  if (*(uint *)(param_1 + 0xfc) <= uVar4) {
    FUN_00ffe354(param_1 + 0xf0,param_1 + 0x100,0,8);
    uVar4 = *(uint *)(param_1 + 0xf8);
  }
  puVar1 = (uint *)(param_1 + 0x180);
  *(long **)(*(long *)(param_1 + 0xf0) + (ulong)uVar4 * 8) = param_2;
  *(int *)(param_1 + 0xf8) = *(int *)(param_1 + 0xf8) + 1;
  local_18 = param_2[2];
  cVar3 = FUN_00ee6dc4(puVar1,&local_18,&local_8);
  if (cVar3 != '\0') goto LAB_00ee9f94;
  iVar10 = (*(uint *)(param_1 + 0x180) >> 1) + 1;
  if ((*(byte *)(param_1 + 0x180) & 1) == 0) {
    uVar4 = *(uint *)(param_1 + 400);
    uVar9 = uVar4 * 3;
  }
  else {
    uVar9 = 0x18;
    uVar4 = 8;
  }
  if ((uint)(iVar10 * 4) < uVar9) {
    if (uVar4 - (iVar10 + *(int *)(param_1 + 0x184)) <= uVar4 >> 3) goto LAB_00eea1c8;
  }
  else {
    uVar4 = uVar4 * 2;
LAB_00eea1c8:
    FUN_00ee99c4(puVar1,uVar4);
    FUN_00ee6dc4(puVar1,&local_18,&local_8);
    iVar10 = (*(uint *)(param_1 + 0x180) >> 1) + 1;
  }
  *(uint *)(param_1 + 0x180) = *(uint *)(param_1 + 0x180) & 1 | iVar10 << 1;
  if (*local_8 != 0xfffffffffffffffc) {
    *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + -1;
  }
  local_8[1] = 0;
  *local_8 = local_18;
LAB_00ee9f94:
  local_8[1] = (ulong)param_2;
  plVar2 = (long *)(param_1 + 0x188);
  lVar5 = FUN_00ee8d54(param_1,local_18);
  plVar15 = *(long **)(lVar5 + 0x40);
  plVar14 = *(long **)(lVar5 + 0x38);
  do {
    while( true ) {
      if (plVar14 == plVar15) {
        return;
      }
      local_10 = *(ulong *)(*plVar14 + 0x28);
      uVar4 = (uint)local_10;
      if ((*(byte *)puVar1 & 1) != 0) break;
      plVar11 = (long *)*plVar2;
      if (*(int *)(param_1 + 400) != 0) {
        uVar9 = *(int *)(param_1 + 400) - 1;
        uVar6 = (ulong)(uVar9 & (uVar4 >> 4 ^ uVar4 >> 9));
        puVar7 = (ulong *)(plVar11 + uVar6 * 2);
        uVar12 = plVar11[uVar6 * 2];
        puVar8 = puVar7;
        if (local_10 != uVar12) goto LAB_00eea0d8;
        goto LAB_00ee9fe8;
      }
      uVar4 = 0;
      puVar8 = (ulong *)0x0;
      iVar10 = (*puVar1 >> 1) + 1;
LAB_00eea030:
      if (uVar4 * 3 <= (uint)(iVar10 * 4)) goto LAB_00eea100;
LAB_00eea044:
      if ((uVar4 - *(int *)(param_1 + 0x184)) - iVar10 <= uVar4 >> 3) goto LAB_00eea104;
LAB_00eea058:
      *puVar1 = *puVar1 & 1 | ((*puVar1 >> 1) + 1) * 2;
      if (*puVar8 != 0xfffffffffffffffc) {
        *(int *)(param_1 + 0x184) = *(int *)(param_1 + 0x184) + -1;
      }
      puVar8[1] = 0;
      plVar14 = plVar14 + 1;
      *puVar8 = local_10;
      puVar8[1] = (ulong)param_2;
    }
    uVar9 = 7;
    uVar6 = (ulong)(((uint)(local_10 >> 4) & 0xfffffff ^ uVar4 >> 9) & 7);
    puVar7 = (ulong *)(plVar2 + uVar6 * 2);
    uVar12 = plVar2[uVar6 * 2];
    puVar8 = puVar7;
    plVar11 = plVar2;
    if (local_10 != uVar12) {
LAB_00eea0d8:
      if (uVar12 != 0xfffffffffffffffc) {
        iVar10 = 1;
        puVar13 = (ulong *)0x0;
        puVar7 = puVar8;
        do {
          uVar6 = (ulong)((int)uVar6 + iVar10 & uVar9);
          if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff8)) {
            puVar13 = puVar7;
          }
          iVar10 = iVar10 + 1;
          puVar7 = (ulong *)(plVar11 + uVar6 * 2);
          uVar12 = plVar11[uVar6 * 2];
          if (local_10 == uVar12) goto LAB_00ee9fe8;
        } while (uVar12 != 0xfffffffffffffffc);
        puVar8 = puVar13;
        if (puVar13 == (ulong *)0x0) {
          puVar8 = puVar7;
        }
      }
      iVar10 = (*puVar1 >> 1) + 1;
      if ((*(byte *)puVar1 & 1) == 0) {
        uVar4 = *(uint *)(param_1 + 400);
        goto LAB_00eea030;
      }
      uVar4 = 8;
      if ((uint)(iVar10 * 4) < 0x18) goto LAB_00eea044;
LAB_00eea100:
      uVar4 = uVar4 * 2;
LAB_00eea104:
      FUN_00ee99c4(puVar1,uVar4);
      FUN_00ee6dc4(puVar1,&local_10,&local_8);
      puVar8 = local_8;
      goto LAB_00eea058;
    }
LAB_00ee9fe8:
    plVar14 = plVar14 + 1;
    puVar7[1] = (ulong)param_2;
  } while( true );
}

