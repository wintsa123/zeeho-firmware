// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00dc1a84
// address: 0xdc1a84
// body: available
// range: 0xdc1a84-0xdc1de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00dc1a84(long *param_1,ulong param_2)

{
  uint uVar1;
  code *pcVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  long *plVar11;
  ulong uVar12;
  ulong *puVar13;
  ulong *puVar14;
  ulong local_38 [2];
  ulong *local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  uVar5 = *(uint *)(param_1 + 2);
  lVar10 = *param_1;
  local_38[0] = param_2;
  if (uVar5 == 0) {
LAB_00dc1cfc:
    uVar5 = uVar5 * 2;
LAB_00dc1d00:
    FUN_00dc15bc(param_1,uVar5);
    FUN_00dc07d4(param_1,local_38,&local_28);
    iVar9 = (int)param_1[1] + 1;
    puVar14 = local_28;
  }
  else {
    uVar6 = (ulong)(uVar5 - 1 & ((uint)(param_2 >> 4) & 0xfffffff ^ (uint)param_2 >> 9));
    puVar13 = (ulong *)(lVar10 + uVar6 * 0x10);
    uVar12 = *(ulong *)(lVar10 + uVar6 * 0x10);
    puVar14 = puVar13;
    if (param_2 == uVar12) goto LAB_00dc1ad4;
    if (uVar12 != 0xfffffffffffffff8) {
      iVar9 = 1;
      puVar13 = (ulong *)0x0;
      do {
        if ((puVar13 == (ulong *)0x0) && (uVar12 == 0xfffffffffffffff0)) {
          puVar13 = puVar14;
        }
        uVar1 = (int)uVar6 + iVar9;
        iVar9 = iVar9 + 1;
        uVar6 = (ulong)(uVar1 & uVar5 - 1);
        puVar14 = (ulong *)(lVar10 + uVar6 * 0x10);
        uVar12 = *(ulong *)(lVar10 + uVar6 * 0x10);
        if (param_2 == uVar12) goto LAB_00dc1ad4;
      } while (uVar12 != 0xfffffffffffffff8);
      if (puVar13 == (ulong *)0x0) {
        puVar13 = puVar14;
      }
    }
    iVar9 = (int)param_1[1] + 1;
    if (uVar5 * 3 <= (uint)(iVar9 * 4)) goto LAB_00dc1cfc;
    puVar14 = puVar13;
    if ((uVar5 - *(int *)((long)param_1 + 0xc)) - iVar9 <= uVar5 >> 3) goto LAB_00dc1d00;
  }
  *(int *)(param_1 + 1) = iVar9;
  if (*puVar14 != 0xfffffffffffffff8) {
    *(int *)((long)param_1 + 0xc) = *(int *)((long)param_1 + 0xc) + -1;
  }
  *puVar14 = local_38[0];
  puVar14[1] = 0;
LAB_00dc1ad4:
  local_28 = (ulong *)puVar14[1];
  puVar13 = puVar14 + 1;
  if (((ulong)local_28 & 7) == 0) {
    uVar6 = FUN_00bbd21c(puVar13);
    if (uVar6 != 0) {
      FUN_00dbd974(param_1 + 0x12,uVar6,local_38[0]);
      param_2 = uVar6;
    }
    lVar10 = *(long *)(local_38[0] + 0x28);
    if (*(long *)(lVar10 + 0x30) == local_38[0] + 0x18) {
      lVar7 = *(long *)(*(long *)(lVar10 + 0x38) + 0x50);
      if ((lVar7 == 0) || (lVar10 != lVar7 + -0x18)) {
        puVar14[1] = 0x2000000000000003;
      }
      else {
        puVar14[1] = 0x4000000000000003;
      }
    }
    else {
      local_28 = (ulong *)0x0;
      local_18 = 0;
      local_20 = 0xffffffffffffffff;
      local_10 = 0;
      local_8 = 0;
      uVar5 = FUN_00dbde1c(local_38[0],&local_28,param_1[0x1a]);
      uVar6 = local_38[0];
      if (local_28 == (ulong *)0x0) {
        if ((*(char *)(local_38[0] + 0x10) == 'O') || (*(char *)(local_38[0] + 0x10) == '\x1d')) {
          uVar5 = FUN_00d3cb14(param_1[0x18],local_38[0]);
          uVar6 = FUN_00dbe314(param_1,uVar6,(uVar5 & 2) == 0,param_2 + 0x18,lVar10);
          *puVar13 = uVar6;
        }
        else {
          puVar14[1] = 0x6000000000000003;
        }
      }
      else {
        bVar3 = (uVar5 & 2) == 0;
        cVar4 = FUN_00754138(local_38[0]);
        if ((cVar4 != '\0') && (uVar6 != 0)) {
          lVar7 = *(long *)(uVar6 - 0x18);
          if ((lVar7 == 0) || (*(char *)(lVar7 + 0x10) != '\0')) {
                    /* WARNING: Does not return */
            pcVar2 = (code *)SoftwareBreakpoint(1000,0xdc1c68);
            (*pcVar2)();
          }
          bVar3 = bVar3 || *(int *)(lVar7 + 0x24) == 0x7d;
        }
        uVar6 = FUN_00dc14d8(param_1,&local_28,bVar3,param_2 + 0x18,lVar10,uVar6);
        *puVar13 = uVar6;
      }
    }
    local_28 = (ulong *)FUN_00bbd21c(puVar13);
    if (local_28 != (ulong *)0x0) {
      lVar10 = FUN_00dc1938(param_1 + 0x12,&local_28);
      plVar8 = (long *)FUN_005deaf0(lVar10 + 8,local_38[0]);
      if (*(long *)(lVar10 + 8) == *(long *)(lVar10 + 0x10)) {
        plVar11 = (long *)(*(long *)(lVar10 + 8) + (ulong)*(uint *)(lVar10 + 0x1c) * 8);
      }
      else {
        plVar11 = (long *)(*(long *)(lVar10 + 0x10) + (ulong)*(uint *)(lVar10 + 0x18) * 8);
      }
      if (plVar8 != plVar11) {
        while (*plVar8 + 2U < 2) {
          plVar8 = plVar8 + 1;
          if (plVar8 == plVar11) {
            return puVar14[1];
          }
        }
      }
    }
  }
  return puVar14[1];
}

