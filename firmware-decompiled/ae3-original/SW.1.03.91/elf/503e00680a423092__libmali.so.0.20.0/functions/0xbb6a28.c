// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00bb6a28
// address: 0xbb6a28
// body: available
// range: 0xbb6a28-0xbb6cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bb6a28(long param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined1 auStack_a0 [128];
  undefined8 local_20;
  undefined8 uStack_18;
  undefined4 local_10;
  
  if ((param_1 != param_2) && (param_3 != param_2)) {
    lVar2 = param_2 - param_1 >> 3;
    lVar3 = lVar2 * -0x30c30c30c30c30c3;
    local_b8 = (param_3 - param_1 >> 3) * -0x30c30c30c30c30c3;
    lVar2 = local_b8 + lVar2 * 0x30c30c30c30c30c3;
    if (lVar2 == lVar3) {
      lVar2 = param_2;
      do {
        lVar3 = param_1 + 0xa8;
        FUN_00bb6974(param_1,lVar2);
        param_1 = lVar3;
        lVar2 = lVar2 + 0xa8;
      } while (param_2 != lVar3);
      return;
    }
    lVar1 = lVar3;
    lVar4 = local_b8;
    if (lVar2 <= lVar3) goto LAB_00bb6b88;
    while( true ) {
      if (0 < lVar2) {
        lVar3 = 0;
        lVar4 = param_1 + lVar1 * 0xa8;
        lVar6 = param_1;
        do {
          lVar3 = lVar3 + 1;
          local_a8 = 0;
          local_a4 = 8;
          local_b0 = auStack_a0;
          if (*(int *)(lVar6 + 8) != 0) {
            FUN_00bb30d0(&local_b0,lVar6);
          }
          uStack_18 = *(undefined8 *)(lVar6 + 0x98);
          local_20 = *(undefined8 *)(lVar6 + 0x90);
          local_10 = *(undefined4 *)(lVar6 + 0xa0);
          FUN_00bb30d0(lVar6,lVar4);
          *(undefined8 *)(lVar6 + 0x90) = *(undefined8 *)(lVar4 + 0x90);
          *(undefined8 *)(lVar6 + 0x98) = *(undefined8 *)(lVar4 + 0x98);
          *(undefined4 *)(lVar6 + 0xa0) = *(undefined4 *)(lVar4 + 0xa0);
          FUN_00bb30d0(lVar4,&local_b0);
          *(undefined8 *)(lVar4 + 0x90) = local_20;
          *(undefined8 *)(lVar4 + 0x98) = uStack_18;
          *(undefined4 *)(lVar4 + 0xa0) = local_10;
          if (local_b0 != auStack_a0) {
            free(local_b0);
          }
          lVar4 = lVar4 + 0xa8;
          lVar6 = lVar6 + 0xa8;
        } while (lVar3 != lVar2);
        param_1 = param_1 + lVar3 * 0xa8;
      }
      lVar2 = 0;
      if (lVar1 != 0) {
        lVar2 = local_b8 / lVar1;
      }
      local_b8 = local_b8 - lVar2 * lVar1;
      if (local_b8 == 0) break;
      lVar3 = lVar1 - local_b8;
      local_b8 = lVar1;
      while (lVar2 = local_b8 - lVar3, lVar1 = lVar3, lVar4 = local_b8, lVar2 <= lVar3) {
LAB_00bb6b88:
        local_b8 = lVar2;
        lVar2 = param_1 + lVar4 * 0xa8;
        param_1 = lVar2 + local_b8 * -0xa8;
        if (0 < lVar3) {
          lVar1 = 0;
          lVar6 = param_1;
          do {
            lVar7 = lVar6 + -0xa8;
            lVar1 = lVar1 + 1;
            lVar5 = lVar2 + -0xa8;
            local_a8 = 0;
            local_a4 = 8;
            local_b0 = auStack_a0;
            if (*(int *)(lVar6 + -0xa0) != 0) {
              FUN_00bb30d0(&local_b0,lVar7);
            }
            uStack_18 = *(undefined8 *)(lVar6 + -0x10);
            local_20 = *(undefined8 *)(lVar6 + -0x18);
            local_10 = *(undefined4 *)(lVar6 + -8);
            FUN_00bb30d0(lVar7,lVar5);
            *(undefined8 *)(lVar6 + -0x18) = *(undefined8 *)(lVar2 + -0x18);
            *(undefined8 *)(lVar6 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
            *(undefined4 *)(lVar6 + -8) = *(undefined4 *)(lVar2 + -8);
            FUN_00bb30d0(lVar5,&local_b0);
            *(undefined8 *)(lVar2 + -0x18) = local_20;
            *(undefined8 *)(lVar2 + -0x10) = uStack_18;
            *(undefined4 *)(lVar2 + -8) = local_10;
            if (local_b0 != auStack_a0) {
              free(local_b0);
            }
            lVar2 = lVar5;
            lVar6 = lVar7;
          } while (lVar1 != lVar3);
          param_1 = param_1 + lVar1 * -0xa8;
        }
        lVar2 = 0;
        if (local_b8 != 0) {
          lVar2 = lVar4 / local_b8;
        }
        lVar3 = lVar4 - lVar2 * local_b8;
        if (lVar3 == 0) {
          return;
        }
      }
    }
  }
  return;
}

