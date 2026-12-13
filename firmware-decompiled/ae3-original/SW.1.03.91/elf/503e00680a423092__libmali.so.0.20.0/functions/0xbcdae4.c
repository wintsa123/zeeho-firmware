// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bcdae4
// address: 0xbcdae4
// body: available
// range: 0xbcdae4-0xbcddcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bcdae4(long param_1,long param_2,long param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long local_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 *local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 auStack_28 [40];
  
  if ((param_1 != param_2) && (param_2 != param_3)) {
    lVar4 = param_2 - param_1 >> 3;
    lVar5 = lVar4 * -0x71c71c71c71c71c7;
    local_58 = (param_3 - param_1 >> 3) * -0x71c71c71c71c71c7;
    lVar4 = local_58 + lVar4 * 0x71c71c71c71c71c7;
    if (lVar5 == lVar4) {
      lVar4 = param_2;
      do {
        lVar5 = param_1 + 0x48;
        FUN_00bcd758(param_1,lVar4);
        lVar4 = lVar4 + 0x48;
        param_1 = lVar5;
      } while (param_2 != lVar5);
      return;
    }
    lVar3 = lVar5;
    lVar2 = local_58;
    if (lVar4 <= lVar5) goto LAB_00bcdc6c;
    while( true ) {
      if (0 < lVar4) {
        lVar5 = 0;
        lVar2 = param_1 + lVar3 * 0x48 + 0x18;
        lVar6 = param_1 + 0x18;
        do {
          uVar8 = *(undefined8 *)(lVar6 + -0x10);
          uVar7 = *(undefined8 *)(lVar6 + -0x18);
          lVar5 = lVar5 + 1;
          uVar1 = *(undefined4 *)(lVar6 + -8);
          local_30 = 0;
          local_2c = 4;
          local_38 = auStack_28;
          if (*(int *)(lVar6 + 8) != 0) {
            FUN_00bcd324(&local_38,lVar6);
          }
          *(undefined4 *)(lVar6 + -0x18) = *(undefined4 *)(lVar2 + -0x18);
          *(undefined4 *)(lVar6 + -0x14) = *(undefined4 *)(lVar2 + -0x14);
          *(undefined4 *)(lVar6 + -0x10) = *(undefined4 *)(lVar2 + -0x10);
          *(undefined4 *)(lVar6 + -0xc) = *(undefined4 *)(lVar2 + -0xc);
          *(undefined4 *)(lVar6 + -8) = *(undefined4 *)(lVar2 + -8);
          FUN_00bcd324(lVar6,lVar2);
          uStack_44 = (undefined4)((ulong)uVar8 >> 0x20);
          local_50 = (undefined4)uVar7;
          uStack_4c = (undefined4)((ulong)uVar7 >> 0x20);
          uStack_48 = (undefined4)uVar8;
          *(undefined4 *)(lVar2 + -0xc) = uStack_44;
          *(undefined4 *)(lVar2 + -8) = uVar1;
          *(undefined4 *)(lVar2 + -0x18) = local_50;
          *(undefined4 *)(lVar2 + -0x14) = uStack_4c;
          *(undefined4 *)(lVar2 + -0x10) = uStack_48;
          FUN_00bcd324(lVar2,&local_38);
          if (local_38 != auStack_28) {
            free(local_38);
          }
          lVar2 = lVar2 + 0x48;
          lVar6 = lVar6 + 0x48;
        } while (lVar5 != lVar4);
        param_1 = param_1 + lVar5 * 0x48;
      }
      lVar4 = 0;
      if (lVar3 != 0) {
        lVar4 = local_58 / lVar3;
      }
      local_58 = local_58 - lVar4 * lVar3;
      if (local_58 == 0) break;
      lVar5 = lVar3 - local_58;
      local_58 = lVar3;
      while (lVar4 = local_58 - lVar5, lVar3 = lVar5, lVar2 = local_58, lVar4 <= lVar5) {
LAB_00bcdc6c:
        local_58 = lVar4;
        lVar4 = param_1 + lVar2 * 0x48;
        param_1 = lVar4 + local_58 * -0x48;
        if (0 < lVar5) {
          lVar3 = 0;
          lVar6 = param_1 + -0x30;
          lVar4 = lVar4 + -0x30;
          do {
            lVar3 = lVar3 + 1;
            uVar7 = *(undefined8 *)(lVar6 + -0x18);
            uVar8 = *(undefined8 *)(lVar6 + -0x10);
            uVar1 = *(undefined4 *)(lVar6 + -8);
            local_30 = 0;
            local_2c = 4;
            local_38 = auStack_28;
            if (*(int *)(lVar6 + 8) != 0) {
              FUN_00bcd324(&local_38,lVar6);
            }
            *(undefined4 *)(lVar6 + -0x18) = *(undefined4 *)(lVar4 + -0x18);
            *(undefined4 *)(lVar6 + -0x14) = *(undefined4 *)(lVar4 + -0x14);
            *(undefined4 *)(lVar6 + -0x10) = *(undefined4 *)(lVar4 + -0x10);
            *(undefined4 *)(lVar6 + -0xc) = *(undefined4 *)(lVar4 + -0xc);
            *(undefined4 *)(lVar6 + -8) = *(undefined4 *)(lVar4 + -8);
            FUN_00bcd324(lVar6,lVar4);
            uStack_44 = (undefined4)((ulong)uVar8 >> 0x20);
            local_50 = (undefined4)uVar7;
            uStack_4c = (undefined4)((ulong)uVar7 >> 0x20);
            uStack_48 = (undefined4)uVar8;
            *(undefined4 *)(lVar4 + -0xc) = uStack_44;
            *(undefined4 *)(lVar4 + -8) = uVar1;
            *(undefined4 *)(lVar4 + -0x18) = local_50;
            *(undefined4 *)(lVar4 + -0x14) = uStack_4c;
            *(undefined4 *)(lVar4 + -0x10) = uStack_48;
            FUN_00bcd324(lVar4,&local_38);
            if (local_38 != auStack_28) {
              free(local_38);
            }
            lVar6 = lVar6 + -0x48;
            lVar4 = lVar4 + -0x48;
          } while (lVar3 != lVar5);
          param_1 = param_1 + lVar3 * -0x48;
        }
        lVar4 = 0;
        if (local_58 != 0) {
          lVar4 = lVar2 / local_58;
        }
        lVar5 = lVar2 - lVar4 * local_58;
        if (lVar5 == 0) {
          return;
        }
      }
    }
  }
  return;
}

