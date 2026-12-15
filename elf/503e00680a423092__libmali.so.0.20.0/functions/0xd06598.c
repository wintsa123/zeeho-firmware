// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00d06598
// address: 0xd06598
// body: available
// range: 0xd06598-0xd06897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00d06598(undefined8 *param_1,long param_2,long param_3)

{
  ulong uVar1;
  code *pcVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  uint uVar6;
  undefined8 *puVar7;
  char *pcVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  char *local_18 [2];
  undefined1 local_8;
  undefined1 local_7;
  
  lVar3 = FUN_00e7d818(param_2);
  lVar9 = *(long *)(lVar3 + 0x30);
  while( true ) {
    if (lVar9 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1000,0xd06664);
      (*pcVar2)();
    }
    if (*(char *)(lVar9 + -8) != 'N') break;
    puVar11 = (undefined8 *)(lVar9 + -0x18);
    uVar1 = (ulong)*(uint *)(lVar9 + -4) & 0xfffffff;
    uVar6 = (uint)uVar1;
    if (uVar6 == 0) {
      lVar5 = 0x17ffffffe8;
    }
    else {
      if ((*(byte *)(lVar9 + -1) & 0x40) == 0) {
        uVar4 = 0;
        puVar7 = puVar11 + uVar1 * -3 + (ulong)*(uint *)(lVar9 + 0x20) * 3;
        do {
          if (param_2 == puVar7[1]) {
            lVar5 = (ulong)uVar4 * 0x18;
            goto LAB_00d06640;
          }
          uVar4 = uVar4 + 1;
          puVar7 = puVar7 + 1;
        } while (uVar6 != uVar4);
      }
      else {
        uVar4 = 0;
        lVar5 = *(long *)(lVar9 + -0x20) + (ulong)*(uint *)(lVar9 + 0x20) * 0x18;
        do {
          if (param_2 == *(long *)(lVar5 + 8)) {
            lVar5 = (ulong)uVar4 * 0x18;
            goto LAB_00d06640;
          }
          uVar4 = uVar4 + 1;
          lVar5 = lVar5 + 8;
        } while (uVar6 != uVar4);
      }
      lVar5 = 0x17ffffffe8;
    }
LAB_00d06640:
    if ((*(byte *)(lVar9 + -1) & 0x40) == 0) {
      puVar7 = puVar11 + uVar1 * -3;
    }
    else {
      puVar7 = *(undefined8 **)(lVar9 + -0x20);
    }
    if (param_1 == *(undefined8 **)((long)puVar7 + lVar5)) {
      if (param_3 == 0) {
        if (puVar11 != (undefined8 *)0x0) {
          return puVar11;
        }
        goto LAB_00d06878;
      }
      local_18[0] = *(char **)(lVar3 + 8);
      FUN_009bb0e4(local_18);
      pcVar8 = local_18[0];
      lVar5 = FUN_00f0b6b8(local_18[0]);
      lVar5 = *(long *)(lVar5 + 0x28);
      if (param_2 == lVar5) {
        local_18[0] = *(char **)(pcVar8 + 8);
        FUN_009bb0e4(local_18);
        lVar5 = FUN_00f0b6b8(local_18[0]);
        lVar5 = *(long *)(lVar5 + 0x28);
      }
      lVar5 = FUN_009b72dc(puVar11,lVar5);
      if (param_3 == lVar5) {
        if (puVar11 != (undefined8 *)0x0) {
          return puVar11;
        }
        goto LAB_00d06730;
      }
    }
    lVar9 = *(long *)(lVar9 + 8);
  }
  if (param_3 != 0) goto LAB_00d06730;
LAB_00d06878:
  if (*(byte *)(param_1 + 2) < 0x18) {
    return param_1;
  }
  if (param_2 != param_1[5]) {
    return param_1;
  }
LAB_00d06730:
  local_7 = 1;
  local_18[0] = "simplifycfg.merge";
  local_8 = 3;
  uVar10 = *param_1;
  lVar9 = *(long *)(lVar3 + 0x30);
  if (lVar9 != 0) {
    lVar9 = lVar9 + -0x18;
  }
  puVar11 = (undefined8 *)FUN_00f0bd04(0x40);
  FUN_009b7238(puVar11,uVar10,2,local_18,lVar9);
  FUN_0078117c(puVar11,param_1,param_2);
  local_18[0] = *(char **)(lVar3 + 8);
  FUN_009bb0e4(local_18);
  if (local_18[0] != (char *)0x0) {
    if (param_3 == 0) {
      do {
        pcVar8 = local_18[0];
        lVar9 = FUN_00f0b6b8(local_18[0]);
        lVar9 = *(long *)(lVar9 + 0x28);
        if (param_2 != lVar9) {
          uVar10 = FUN_00e939c8(*param_1);
          FUN_0078117c(puVar11,uVar10,lVar9);
          pcVar8 = local_18[0];
        }
        local_18[0] = *(char **)(pcVar8 + 8);
        FUN_009bb0e4(local_18);
      } while (local_18[0] != (char *)0x0);
    }
    else {
      do {
        pcVar8 = local_18[0];
        lVar9 = FUN_00f0b6b8(local_18[0]);
        if (param_2 != *(long *)(lVar9 + 0x28)) {
          FUN_0078117c(puVar11,param_3);
          pcVar8 = local_18[0];
        }
        local_18[0] = *(char **)(pcVar8 + 8);
        FUN_009bb0e4(local_18);
      } while (local_18[0] != (char *)0x0);
    }
  }
  return puVar11;
}

