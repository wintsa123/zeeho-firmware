// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// rea decompile_all
// name: FUN_00bb5984
// address: 0xbb5984
// body: available
// range: 0xbb5984-0xbb5c93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb5984(undefined8 param_1,long param_2,long param_3,long *param_4)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_350;
  uint local_348;
  undefined8 *local_340;
  uint local_338;
  undefined4 local_334;
  undefined8 auStack_330 [16];
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 *local_2a0;
  undefined8 local_298;
  undefined1 *local_290;
  uint local_288;
  uint local_284;
  undefined1 auStack_280 [640];
  
  uVar4 = FUN_00bb259c();
  if (1 < uVar4) {
    local_290 = auStack_280;
    local_288 = 0;
    local_2a0 = *(undefined8 **)(param_2 + 0x90);
    local_298 = *(undefined8 *)(param_2 + 0x98);
    local_284 = 4;
    uVar9 = *local_2a0;
    if (param_3 != param_2) {
      puVar1 = local_2a0 + 3;
      do {
        local_338 = *(uint *)(*(long *)(param_2 + 0x90) + 0x20);
        if (local_338 < 0x41) {
          local_340 = *(undefined8 **)(*(long *)(param_2 + 0x90) + 0x18);
        }
        else {
          FUN_00fd8bd8(&local_340);
        }
        FUN_00fd90d4(&local_340,puVar1);
        uVar4 = local_338;
        puVar7 = local_340;
        local_348 = local_338;
        local_350 = local_340;
        if (local_338 < 0x41) {
LAB_00bb5bf0:
          if (puVar7 != (undefined8 *)0x0) goto LAB_00bb5a88;
          puVar7 = *(undefined8 **)(param_2 + 0x98);
          uVar6 = 0;
          if (puVar7 == (undefined8 *)0x0) goto LAB_00bb5c00;
LAB_00bb5aa0:
          uVar8 = *puVar7;
          if (*(int *)(param_2 + 8) == 0) goto LAB_00bb5ab8;
LAB_00bb5c18:
          local_334 = 8;
          local_338 = 0;
          local_340 = auStack_330;
          FUN_00bb30d0(&local_340,param_2);
          local_2b0 = uVar6;
          local_2a8 = uVar8;
          if (local_284 <= local_288) goto LAB_00bb5c4c;
        }
        else {
          iVar5 = FUN_00fd9f6c(&local_350);
          if (uVar4 - iVar5 < 0x41) {
            puVar7 = (undefined8 *)*puVar7;
            goto LAB_00bb5bf0;
          }
LAB_00bb5a88:
          uVar6 = FUN_00e9919c(uVar9,&local_350);
          puVar7 = *(undefined8 **)(param_2 + 0x98);
          if (puVar7 != (undefined8 *)0x0) goto LAB_00bb5aa0;
LAB_00bb5c00:
          uVar8 = 0;
          if (*(int *)(param_2 + 8) != 0) goto LAB_00bb5c18;
LAB_00bb5ab8:
          local_334 = 8;
          local_338 = 0;
          local_340 = auStack_330;
          local_2b0 = uVar6;
          local_2a8 = uVar8;
          if (local_284 <= local_288) {
LAB_00bb5c4c:
            FUN_00bb3c48(&local_290,0);
          }
        }
        puVar2 = local_290 + (ulong)local_288 * 0xa0;
        if (puVar2 != (undefined1 *)0x0) {
          *(undefined1 **)(local_290 + (ulong)local_288 * 0xa0) = puVar2 + 0x10;
          *(undefined4 *)(puVar2 + 8) = 0;
          *(undefined4 *)(puVar2 + 0xc) = 8;
          if (local_338 != 0) {
            FUN_00bb30d0(puVar2,&local_340);
          }
          *(undefined8 *)(puVar2 + 0x90) = local_2b0;
          *(undefined8 *)(puVar2 + 0x98) = local_2a8;
        }
        local_288 = local_288 + 1;
        if (local_340 != auStack_330) {
          free(local_340);
        }
        if ((0x40 < local_348) && (local_350 != (undefined8 *)0x0)) {
          operator_delete__(local_350);
        }
        param_2 = param_2 + 0xa8;
      } while (param_3 != param_2);
    }
    uVar4 = *(uint *)(param_4 + 1);
    if (*(uint *)((long)param_4 + 0xc) <= uVar4) {
      FUN_00bb5778(param_4,0);
      uVar4 = *(uint *)(param_4 + 1);
    }
    lVar3 = *param_4 + (ulong)uVar4 * 0x2a0;
    if (lVar3 != 0) {
      *(undefined8 **)(*param_4 + (ulong)uVar4 * 0x2a0) = local_2a0;
      *(long *)(lVar3 + 0x10) = lVar3 + 0x20;
      *(undefined4 *)(lVar3 + 0x18) = 0;
      *(undefined8 *)(lVar3 + 8) = local_298;
      *(undefined4 *)(lVar3 + 0x1c) = 4;
      if (local_288 != 0) {
        FUN_00bb544c(lVar3 + 0x10,&local_290);
      }
      uVar4 = *(uint *)(param_4 + 1);
    }
    *(uint *)(param_4 + 1) = uVar4 + 1;
    FUN_00bb3058(&local_290);
  }
  return;
}

