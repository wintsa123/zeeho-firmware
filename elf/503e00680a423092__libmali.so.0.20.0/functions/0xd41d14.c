// 功能：功能未能确认；可见将 0 写入 lVar7 偏移 8 处的操作。
// rea decompile_all
// name: FUN_00d41d14
// address: 0xd41d14
// body: available
// range: 0xd41d14-0xd4207f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d41d14(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  ushort uVar2;
  uint uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 **local_b0;
  undefined8 ***local_a8;
  undefined8 local_a0;
  long local_98;
  undefined8 *local_90;
  uint local_88;
  undefined4 local_84;
  undefined8 local_80 [16];
  
  local_b0 = &local_90;
  local_90 = local_80;
  local_88 = 0;
  local_84 = 0x10;
  lVar7 = *(long *)(param_2 + ((ulong)*(uint *)(param_2 + 0x14) & 0xfffffff) * -0x18);
  FUN_00d403a0(&local_b0,lVar7);
  if (((*(char *)(lVar7 + 0x10) == 'L') && (lVar8 = *(long *)(lVar7 + -0x30), lVar8 != 0)) &&
     (lVar5 = *(long *)(lVar7 + -0x18), lVar5 != 0)) {
    uVar2 = *(ushort *)(lVar7 + 0x12);
    FUN_00d403a0(&local_b0,lVar8);
    FUN_00d403a0(&local_b0,lVar5);
    if ((uVar2 & 0x7fff) == 0x20) {
      local_a8 = &local_b0;
      FUN_00d40668(&local_a8,lVar8);
      FUN_00d40668(&local_a8,lVar5);
    }
  }
  puVar1 = local_90 + local_88;
  if (local_90 != puVar1) {
    puVar9 = local_90;
    do {
      while( true ) {
        plVar4 = (long *)FUN_00d413e0(param_1,*puVar9);
        lVar7 = *plVar4;
        lVar8 = lVar7 + (ulong)*(uint *)(plVar4 + 1) * 0x18;
        lVar5 = ((long)((ulong)*(uint *)(plVar4 + 1) * 0x18) >> 3) * -0x5555555555555555 >> 2;
        if (lVar5 == 0) break;
        if (param_2 != *(long *)(lVar7 + 0x10)) {
          if (param_2 == *(long *)(lVar7 + 0x28)) {
            lVar7 = lVar7 + 0x18;
          }
          else if (param_2 == *(long *)(lVar7 + 0x40)) {
            lVar7 = lVar7 + 0x30;
          }
          else {
            lVar6 = lVar7;
            if (param_2 != *(long *)(lVar7 + 0x58)) {
              while( true ) {
                lVar5 = lVar5 + -1;
                lVar7 = lVar6 + 0x60;
                if (lVar5 == 0) break;
                if (param_2 == *(long *)(lVar6 + 0x70)) goto LAB_00d41f80;
                if (param_2 == *(long *)(lVar6 + 0x88)) {
                  lVar7 = lVar6 + 0x78;
                  goto LAB_00d41f80;
                }
                if (param_2 == *(long *)(lVar6 + 0xa0)) {
                  lVar7 = lVar6 + 0x90;
                  goto LAB_00d41f80;
                }
                if (param_2 == *(long *)(lVar6 + 0xb8)) {
                  lVar7 = lVar6 + 0xa8;
                  goto LAB_00d41f80;
                }
                lVar6 = lVar7;
              }
              break;
            }
            lVar7 = lVar7 + 0x48;
          }
        }
LAB_00d41f80:
        if (lVar8 == lVar7) goto LAB_00d41e8c;
LAB_00d41f88:
        puVar9 = puVar9 + 1;
        if (puVar1 == puVar9) goto LAB_00d41f50;
      }
      lVar5 = (lVar8 - lVar7 >> 3) * -0x5555555555555555;
      if (lVar5 == 2) {
LAB_00d41fb8:
        if (param_2 != *(long *)(lVar7 + 0x10)) {
          lVar7 = lVar7 + 0x18;
LAB_00d41fc8:
          if (param_2 != *(long *)(lVar7 + 0x10)) goto LAB_00d41e8c;
        }
        goto LAB_00d41f80;
      }
      if (lVar5 == 3) {
        if (param_2 == *(long *)(lVar7 + 0x10)) goto LAB_00d41f80;
        lVar7 = lVar7 + 0x18;
        goto LAB_00d41fb8;
      }
      if (lVar5 == 1) goto LAB_00d41fc8;
LAB_00d41e8c:
      local_a8 = (undefined8 ***)&DAT_00000006;
      local_a0 = 0;
      local_98 = param_2;
      if (param_2 != -8 && param_2 != -0x10) {
        FUN_00f0ea28(&local_a8);
      }
      uVar3 = *(uint *)(plVar4 + 1);
      if (*(uint *)((long)plVar4 + 0xc) <= uVar3) {
        FUN_009bb630(plVar4,0);
        uVar3 = *(uint *)(plVar4 + 1);
      }
      lVar7 = *plVar4 + (ulong)uVar3 * 0x18;
      if (lVar7 != 0) {
        *(undefined8 *)(*plVar4 + (ulong)uVar3 * 0x18) = 6;
        *(undefined8 *)(lVar7 + 8) = 0;
        *(long *)(lVar7 + 0x10) = local_98;
        if ((local_98 == 0 || local_98 == -8) || (local_98 == -0x10)) {
          uVar3 = *(uint *)(plVar4 + 1);
        }
        else {
          FUN_00f0e9ec(lVar7,(ulong)local_a8 & 0xfffffffffffffff8);
          uVar3 = *(uint *)(plVar4 + 1);
        }
      }
      *(uint *)(plVar4 + 1) = uVar3 + 1;
      if ((local_98 == 0 || local_98 == -8) || (local_98 == -0x10)) goto LAB_00d41f88;
      puVar9 = puVar9 + 1;
      FUN_00f0f6e0(&local_a8);
    } while (puVar1 != puVar9);
  }
LAB_00d41f50:
  if (local_90 != local_80) {
    free(local_90);
  }
  return;
}

