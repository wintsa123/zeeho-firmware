// 功能：功能未能确认；函数体调用了 FUN_00d637b8、FUN_00d64f58。
// rea decompile_all
// name: FUN_00d65998
// address: 0xd65998
// body: available
// range: 0xd65998-0xd65c3b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d65998(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  long *plVar4;
  char cVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  long *local_48;
  int local_40;
  undefined4 uStack_3c;
  long *local_38;
  int local_30;
  undefined4 uStack_2c;
  long *local_28;
  int local_20;
  long *local_18;
  int local_10;
  undefined1 local_8;
  
  puVar11 = *(undefined8 **)(*(long *)*param_1 + 0x20);
  puVar10 = *(undefined8 **)(*(long *)*param_1 + 0x18);
  if (puVar10 != puVar11) {
    do {
      while( true ) {
        plVar13 = (long *)*puVar10;
        uVar6 = param_1[3];
        plVar14 = *(long **)param_1[1];
        lVar12 = param_1[2];
        iVar1 = *(int *)(puVar10 + 1);
        iVar2 = *(int *)((undefined8 *)param_1[1] + 1);
        if ((plVar14 != plVar13) || (iVar2 != iVar1)) break;
LAB_00d65a10:
        puVar10 = puVar10 + 3;
        if (puVar11 == puVar10) {
          return;
        }
      }
      local_48 = plVar14;
      local_40 = iVar2;
      local_38 = plVar13;
      local_30 = iVar1;
      cVar5 = FUN_00d637b8(lVar12,&local_38,&local_28);
      plVar8 = local_28 + 2;
      if (cVar5 == '\0') {
        uVar3 = *(uint *)(lVar12 + 0x10);
        iVar9 = *(int *)(lVar12 + 8) + 1;
        if ((uint)(iVar9 * 4) < uVar3 * 3) {
          if ((uVar3 - *(int *)(lVar12 + 0xc)) - iVar9 <= uVar3 >> 3) goto LAB_00d65ba4;
          *(int *)(lVar12 + 8) = iVar9;
          if (*local_28 == -8) goto LAB_00d65bd8;
LAB_00d65ac0:
          *(int *)(lVar12 + 0xc) = *(int *)(lVar12 + 0xc) + -1;
        }
        else {
          uVar3 = uVar3 * 2;
LAB_00d65ba4:
          FUN_00d64f58(lVar12,uVar3);
          FUN_00d637b8(lVar12,&local_38,&local_28);
          *(int *)(lVar12 + 8) = *(int *)(lVar12 + 8) + 1;
          if (*local_28 != -8) goto LAB_00d65ac0;
LAB_00d65bd8:
          if ((int)local_28[1] != -1) goto LAB_00d65ac0;
        }
        *(undefined4 *)(local_28 + 4) = 0;
        *local_28 = (long)local_38;
        local_28[1] = CONCAT44(uStack_2c,local_30);
        plVar8 = local_28 + 2;
        *plVar8 = 0;
        *(undefined4 *)(local_28 + 3) = 0;
        *(undefined4 *)((long)local_28 + 0x1c) = 0;
      }
      plVar4 = local_28;
      cVar5 = FUN_00d64688(plVar8,&local_48,&local_28);
      if (cVar5 == '\0') {
        uVar3 = *(uint *)(plVar4 + 4);
        iVar9 = (int)plVar4[3] + 1;
        if ((uint)(iVar9 * 4) < uVar3 * 3) {
          if ((uVar3 - *(int *)((long)plVar4 + 0x1c)) - iVar9 <= uVar3 >> 3) goto LAB_00d65c00;
        }
        else {
          uVar3 = uVar3 * 2;
LAB_00d65c00:
          FUN_00d65134(plVar8,uVar3);
          FUN_00d64688(plVar8,&local_48,&local_28);
          iVar9 = (int)plVar4[3] + 1;
        }
        *(int *)(plVar4 + 3) = iVar9;
        if ((*local_28 != -8) || ((int)local_28[1] != -1)) {
          *(int *)((long)plVar4 + 0x1c) = *(int *)((long)plVar4 + 0x1c) + -1;
        }
        local_28[2] = 0;
        uVar7 = 1;
        *local_28 = (long)local_48;
        local_28[1] = CONCAT44(uStack_3c,local_40);
      }
      else {
        if ((local_28[2] & 1U) != 0) goto LAB_00d65a10;
        uVar7 = local_28[2] | 1;
      }
      local_28[2] = uVar7;
      puVar10 = puVar10 + 3;
      local_8 = 0;
      local_28 = plVar14;
      local_20 = iVar2;
      local_18 = plVar13;
      local_10 = iVar1;
      FUN_00d61ae8(uVar6,&local_28);
    } while (puVar11 != puVar10);
  }
  return;
}

