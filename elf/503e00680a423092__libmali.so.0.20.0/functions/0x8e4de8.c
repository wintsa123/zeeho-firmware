// 功能：功能未能确认；可见对 operator_new、SoftwareBreakpoint 的调用。
// rea decompile_all
// name: FUN_008e4de8
// address: 0x8e4de8
// body: available
// range: 0x8e4de8-0x8e50bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_008e4de8(undefined8 *param_1)

{
  bool bVar1;
  code *pcVar2;
  long *plVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [12];
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 *local_f0;
  long **local_e8;
  undefined8 local_e0;
  undefined **local_d8;
  undefined8 local_d0;
  undefined8 *local_c8;
  long *local_c0;
  undefined8 local_b8;
  code *local_b0;
  code *local_a8;
  long *local_a0;
  long *local_98;
  uint local_90;
  uint local_8c;
  int local_88;
  long local_80 [16];
  
  FUN_007c8934();
  local_8c = 0;
  local_a0 = local_80;
  local_90 = 0x10;
  local_88 = 0;
  local_98 = local_a0;
  local_c0 = operator_new(8);
  *local_c0 = (long)&local_a0;
  local_d0 = param_1[0x50];
  param_1[0x50] = &local_d8;
  local_100 = *param_1;
  local_f8 = param_1[2];
  puVar5 = (undefined8 *)param_1[0x18];
  local_b8 = 0;
  local_d8 = &PTR_FUN_01384b60;
  local_b0 = FUN_008d5eb8;
  local_a8 = FUN_008d6140;
  local_e0 = 0;
  local_f0 = param_1;
  local_e8 = &local_a0;
  local_c8 = param_1;
  do {
    bVar1 = false;
    puVar8 = param_1 + 0x17;
    if (param_1 + 0x17 != puVar5) {
      do {
        puVar9 = (undefined8 *)*puVar8;
        if (puVar9 == (undefined8 *)0x0) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1000,0x8e4fd8);
          (*pcVar2)();
        }
        puVar5 = puVar9 + -1;
        if ((puVar9[5] == 0) && ((undefined8 *)param_1[0x15] != puVar5)) {
LAB_008e504c:
          puVar8 = (undefined8 *)puVar9[1];
          FUN_007db6f4(param_1,puVar5);
          puVar5 = (undefined8 *)param_1[0x18];
          goto LAB_008e4f18;
        }
        if (local_a0 == local_98) {
          plVar7 = local_a0 + local_8c;
          if (local_a0 == plVar7) {
LAB_008e507c:
            if (local_90 <= local_8c) goto LAB_008e4ed0;
            *plVar7 = (long)puVar5;
            uVar4 = 1;
            plVar6 = local_a0 + local_8c;
            local_8c = local_8c + 1;
            goto LAB_008e4ee4;
          }
          plVar6 = (long *)0x0;
          puVar8 = (undefined8 *)*local_a0;
          plVar3 = local_a0;
          while (puVar5 != puVar8) {
            if (puVar8 == (undefined8 *)0xfffffffffffffffe) {
              plVar6 = plVar3;
            }
            plVar3 = plVar3 + 1;
            if (plVar7 == plVar3) {
              if (plVar6 == (long *)0x0) goto LAB_008e507c;
              *plVar6 = (long)puVar5;
              uVar4 = 1;
              local_88 = local_88 + -1;
              goto LAB_008e4ee4;
            }
            puVar8 = (undefined8 *)*plVar3;
          }
          uVar4 = 0;
        }
        else {
LAB_008e4ed0:
          auVar10 = FUN_00ffdf30(&local_a0,puVar5);
          plVar6 = auVar10._0_8_;
          uVar4 = auVar10._8_4_ & 0xff;
LAB_008e4ee4:
          plVar3 = plVar6;
          if (local_98 == local_a0) {
            plVar7 = local_a0 + local_8c;
          }
          else {
            plVar7 = local_98 + local_90;
          }
        }
        if (plVar7 == plVar3) {
LAB_008e4f10:
          if (uVar4 == 0) goto LAB_008e4f14;
LAB_008e4f98:
          puVar8 = (undefined8 *)puVar9[1];
          FUN_008e1ab4(&local_100,puVar5);
          if (*(short *)(puVar9 + 2) == 0) {
            puVar5 = (undefined8 *)param_1[0x18];
            bVar1 = true;
          }
          else {
            bVar1 = true;
            if (puVar9[5] != 0) goto LAB_008e4f14;
            if ((undefined8 *)param_1[0x15] != puVar5) goto LAB_008e504c;
            puVar5 = (undefined8 *)param_1[0x18];
            puVar8 = puVar9;
          }
        }
        else {
          do {
            if (1 < *plVar3 + 2U) goto LAB_008e4f10;
            plVar3 = plVar3 + 1;
          } while (plVar3 != plVar7);
          if (uVar4 != 0) goto LAB_008e4f98;
LAB_008e4f14:
          puVar5 = (undefined8 *)param_1[0x18];
          puVar8 = puVar9;
        }
LAB_008e4f18:
      } while (puVar8 != puVar5);
    }
    if (!bVar1) {
      FUN_007db378(param_1);
      local_d8 = &PTR_FUN_01384b60;
      if (local_b0 != (code *)0x0) {
        (*local_b0)(&local_c0,&local_c0,3);
      }
      local_c8[0x50] = local_d0;
      if (local_a0 != local_98) {
        free(local_98);
      }
      return;
    }
  } while( true );
}

