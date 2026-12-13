// 功能：功能未能确认；可见对 SoftwareBreakpoint、free 的调用。
// rea decompile_all
// name: FUN_009a4df4
// address: 0x9a4df4
// body: available
// range: 0x9a4df4-0x9a52b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009a4df4(long param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  uint uVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  ulong uVar12;
  ulong *puVar13;
  long *plVar14;
  ulong uVar15;
  ulong *puVar16;
  ulong *local_50;
  uint local_48;
  undefined4 local_44;
  ulong local_40 [8];
  
  if (((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0') || (*(long *)(param_1 + 0x158) == 0))
     || (cVar5 = FUN_00967670(), cVar5 != '\0')) {
    uVar15 = *(ulong *)(param_2 + 8);
    plVar14 = (long *)(*(long *)(param_1 + 0xd8) + 0x198);
    uVar8 = *(uint *)(*(long *)(param_1 + 0xd8) + 0x1a8);
    lVar6 = *plVar14;
    if (uVar8 != 0) goto LAB_009a4ea0;
LAB_009a4e40:
    FUN_00981e7c(plVar14,uVar8 * 2);
    lVar6 = *plVar14;
    if ((int)plVar14[2] == 0) {
LAB_009a5154:
      *(int *)(plVar14 + 1) = (int)plVar14[1] + 1;
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x9a516c);
      (*pcVar4)();
    }
    uVar8 = (int)plVar14[2] - 1;
    uVar7 = (ulong)(uVar8 & ((uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9));
    puVar16 = (ulong *)(lVar6 + uVar7 * 0x10);
    uVar12 = *(ulong *)(lVar6 + uVar7 * 0x10);
    if ((uVar15 == uVar12) || (uVar12 == 0xfffffffffffffff8)) {
LAB_009a4e7c:
      iVar11 = (int)plVar14[1] + 1;
      puVar13 = puVar16;
    }
    else {
      iVar11 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar13 = puVar16;
        }
        uVar1 = (int)uVar7 + iVar11;
        iVar11 = iVar11 + 1;
        uVar7 = (ulong)(uVar1 & uVar8);
        puVar16 = (ulong *)(lVar6 + uVar7 * 0x10);
        uVar12 = *(ulong *)(lVar6 + uVar7 * 0x10);
        if (uVar15 == uVar12) goto LAB_009a4e7c;
      } while (uVar12 != 0xfffffffffffffff8);
LAB_009a5140:
      if (puVar13 == (ulong *)0x0) goto LAB_009a4e7c;
      iVar11 = (int)plVar14[1] + 1;
    }
LAB_009a4f18:
    *(int *)(plVar14 + 1) = iVar11;
    if (*puVar13 != 0xfffffffffffffff8) {
      *(int *)((long)plVar14 + 0xc) = *(int *)((long)plVar14 + 0xc) + -1;
    }
    *puVar13 = uVar15;
    puVar13[1] = 0;
    uVar15 = *(ulong *)(param_2 + 8);
    puVar16 = puVar13;
  }
  else {
    plVar14 = (long *)(param_1 + 0x200);
    uVar8 = *(uint *)(param_1 + 0x210);
    uVar15 = *(ulong *)(param_2 + 8);
    lVar6 = *plVar14;
    if (uVar8 == 0) goto LAB_009a4e40;
LAB_009a4ea0:
    uVar1 = (uint)(uVar15 >> 4) & 0xfffffff ^ (uint)uVar15 >> 9;
    uVar12 = (ulong)(uVar8 - 1 & uVar1);
    puVar13 = (ulong *)(lVar6 + uVar12 * 0x10);
    uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
    puVar16 = puVar13;
    if (uVar15 != uVar7) {
      if (uVar7 != 0xfffffffffffffff8) {
        iVar11 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar13 = puVar16;
          }
          uVar2 = (int)uVar12 + iVar11;
          iVar11 = iVar11 + 1;
          uVar12 = (ulong)(uVar2 & uVar8 - 1);
          puVar16 = (ulong *)(lVar6 + uVar12 * 0x10);
          uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
          if (uVar15 == uVar7) goto LAB_009a4ec4;
        } while (uVar7 != 0xfffffffffffffff8);
        if (puVar13 == (ulong *)0x0) {
          puVar13 = puVar16;
        }
      }
      iVar11 = (int)plVar14[1] + 1;
      if (uVar8 * 3 <= (uint)(iVar11 * 4)) goto LAB_009a4e40;
      if (uVar8 >> 3 < (uVar8 - *(int *)((long)plVar14 + 0xc)) - iVar11) goto LAB_009a4f18;
      FUN_00981e7c(plVar14);
      lVar6 = *plVar14;
      if ((int)plVar14[2] == 0) goto LAB_009a5154;
      uVar8 = (int)plVar14[2] - 1;
      uVar12 = (ulong)(uVar8 & uVar1);
      puVar16 = (ulong *)(lVar6 + uVar12 * 0x10);
      uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
      if ((uVar15 != uVar7) && (uVar7 != 0xfffffffffffffff8)) {
        iVar11 = 1;
        puVar13 = (ulong *)0x0;
        do {
          if ((puVar13 == (ulong *)0x0) && (uVar7 == 0xfffffffffffffff0)) {
            puVar13 = puVar16;
          }
          uVar1 = (int)uVar12 + iVar11;
          iVar11 = iVar11 + 1;
          uVar12 = (ulong)(uVar1 & uVar8);
          puVar16 = (ulong *)(lVar6 + uVar12 * 0x10);
          uVar7 = *(ulong *)(lVar6 + uVar12 * 0x10);
          if (uVar15 == uVar7) goto LAB_009a4e7c;
        } while (uVar7 != 0xfffffffffffffff8);
        goto LAB_009a5140;
      }
      goto LAB_009a4e7c;
    }
LAB_009a4ec4:
    if (puVar16[1] != 0) {
      return;
    }
  }
  if ((*(int *)(*(long *)(param_1 + 0x50) + 0x24) == 2) ||
     ((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) != '\0' && (*(long *)(param_1 + 0x158) == 0))))
  {
    lVar6 = param_1 + 8;
  }
  else {
    lVar6 = uVar15 + (ulong)*(uint *)(uVar15 + 8) * -8;
    lVar9 = *(long *)(lVar6 + 0x30);
    if (lVar9 == 0) {
      lVar6 = FUN_00982cdc(param_1,*(undefined8 *)(lVar6 + 8));
      lVar9 = *(long *)(param_1 + 0xd0);
      uVar7 = FUN_00961060();
      iVar11 = *(int *)(lVar9 + 0x260);
      lVar9 = *(long *)(lVar9 + 0x250);
      if (iVar11 != 0) {
        uVar8 = iVar11 - 1;
        uVar12 = (ulong)(((uint)(uVar7 >> 4) & 0xfffffff ^ (uint)uVar7 >> 9) & uVar8);
        lVar3 = uVar12 * 0x10;
        if (uVar7 == *(ulong *)(lVar9 + lVar3)) {
LAB_009a51b4:
          param_1 = *(long *)(lVar9 + lVar3 + 8);
          goto LAB_009a4f8c;
        }
        if (*(ulong *)(lVar9 + lVar3) != 0xfffffffffffffff8) {
          iVar11 = 1;
          do {
            uVar1 = (int)uVar12 + iVar11;
            iVar11 = iVar11 + 1;
            uVar12 = (ulong)(uVar1 & uVar8);
            lVar3 = uVar12 * 0x10;
            if (uVar7 == *(ulong *)(lVar9 + lVar3)) goto LAB_009a51b4;
          } while (*(ulong *)(lVar9 + lVar3) != 0xfffffffffffffff8);
        }
      }
      uVar7 = FUN_009822e4(0,0x2e,lVar6,0);
      puVar16[1] = uVar7;
      FUN_0099f5a8(0,uVar15,uVar7);
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1000,0x9a5228);
      (*pcVar4)();
    }
    lVar6 = param_1 + 8;
    FUN_00982c18(param_1,lVar9,0);
  }
LAB_009a4f8c:
  uVar7 = FUN_009822e4(param_1,0x2e,lVar6,0);
  puVar16[1] = uVar7;
  FUN_0099f5a8(param_1,uVar15,uVar7);
  if ((*(int *)(*(long *)(param_1 + 0x50) + 0x24) != 2) &&
     ((*(char *)(*(long *)(param_1 + 0xd0) + 0xedd) == '\0' || (*(long *)(param_1 + 0x158) != 0))))
  {
    local_50._0_3_ = (uint3)(ushort)local_50;
    FUN_0097e9e0(param_1,puVar16[1] + 8,0x20,&local_50,1);
  }
  local_50 = local_40;
  uVar15 = puVar16[1];
  local_48 = 0;
  local_44 = 8;
  lVar6 = FUN_009a3280(param_1,param_2,&local_50,0);
  for (puVar13 = local_50; puVar13 != local_50 + local_48; puVar13 = puVar13 + 1) {
    puVar10 = (undefined8 *)*puVar13;
    puVar10[5] = uVar15;
    if (*(undefined8 **)(uVar15 + 0x20) != (undefined8 *)0x0) {
      *puVar10 = **(undefined8 **)(uVar15 + 0x20);
      **(ulong **)(uVar15 + 0x20) = (ulong)puVar10 & 0xfffffffffffffffb;
    }
    *(undefined8 **)(uVar15 + 0x20) = puVar10;
  }
  if (local_50 != local_40) {
    free(local_50);
  }
  if (lVar6 == 0) {
    return;
  }
  FUN_0097fedc(param_1,puVar16[1],100,lVar6);
  return;
}

