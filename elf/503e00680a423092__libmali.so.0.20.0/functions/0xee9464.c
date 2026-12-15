// 功能：功能未能确认；可见对 std::string::string、memcpy 的调用。
// rea decompile_all
// name: FUN_00ee9464
// address: 0xee9464
// body: available
// range: 0xee9464-0xee948b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee9464(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 long *param_5)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined1 *puVar5;
  uint uVar6;
  ulong uVar7;
  size_t __n;
  undefined1 auVar8 [16];
  allocator aaStack_28 [8];
  undefined1 auStack_20 [8];
  long lStack_18;
  
  uVar1 = *(undefined8 *)(param_1 + 8);
  if (0 < DAT_013f9998) {
    FUN_00ee9394(uVar1);
    uVar1 = *(undefined8 *)(param_1 + 8);
  }
  auVar8 = FUN_00ee4fe0(uVar1);
  lVar4 = auVar8._0_8_;
  if ((int)param_5[1] != 0) {
    uVar1 = thunk_FUN_010210a8();
    uVar1 = FUN_0101f0d8(uVar1,param_4);
    std::string::string((string *)&lStack_18,(ulong)(*(int *)(lVar4 + 0x180) * 2 + 3),' ',aaStack_28
                       );
    uVar1 = FUN_0101f278(uVar1,lStack_18,*(undefined8 *)(lStack_18 + -0x18));
    uVar1 = FUN_0069f48c(uVar1,auVar8._8_8_,param_3);
    FUN_005debd0(uVar1," Analyses:");
    if ((undefined8 *)(lStack_18 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
      FUN_00ee2d9c((undefined8 *)(lStack_18 + -0x18),auStack_20);
    }
    uVar7 = 0;
    if ((int)param_5[1] != 0) {
LAB_00ee9560:
      uVar6 = (uint)uVar7;
      lVar2 = FUN_00ee8d54(*(undefined8 *)(lVar4 + 8),*(undefined8 *)(*param_5 + uVar7 * 8));
      if (lVar2 == 0) goto LAB_00ee960c;
      while( true ) {
        lVar3 = thunk_FUN_010210a8();
        puVar5 = *(undefined1 **)(lVar3 + 0x18);
        if (puVar5 < *(undefined1 **)(lVar3 + 0x10)) {
          *(undefined1 **)(lVar3 + 0x18) = puVar5 + 1;
          *puVar5 = 0x20;
        }
        else {
          lVar3 = FUN_0101f140(lVar3,0x20);
        }
        __n = *(size_t *)(lVar2 + 0x10);
        if ((ulong)(*(long *)(lVar3 + 0x10) - (long)*(void **)(lVar3 + 0x18)) < __n) {
          FUN_0101f278(lVar3,*(void **)(lVar2 + 8),__n);
        }
        else if (__n != 0) {
          memcpy(*(void **)(lVar3 + 0x18),*(void **)(lVar2 + 8),__n);
          *(size_t *)(lVar3 + 0x18) = *(long *)(lVar3 + 0x18) + __n;
        }
        uVar6 = (int)uVar7 + 1;
        if (*(uint *)(param_5 + 1) == uVar6) break;
        while( true ) {
          uVar7 = (ulong)uVar6;
          if (uVar6 == 0) goto LAB_00ee9560;
          lVar2 = thunk_FUN_010210a8();
          puVar5 = *(undefined1 **)(lVar2 + 0x18);
          if (*(undefined1 **)(lVar2 + 0x10) <= puVar5) {
            FUN_0101f140(lVar2,0x2c);
            goto LAB_00ee9560;
          }
          *(undefined1 **)(lVar2 + 0x18) = puVar5 + 1;
          *puVar5 = 0x2c;
          lVar2 = FUN_00ee8d54(*(undefined8 *)(lVar4 + 8),*(undefined8 *)(*param_5 + uVar7 * 8));
          if (lVar2 != 0) break;
LAB_00ee960c:
          uVar1 = thunk_FUN_010210a8();
          uVar6 = uVar6 + 1;
          FUN_005debd0(uVar1," Uninitialized Pass");
          if (*(uint *)(param_5 + 1) == uVar6) goto LAB_00ee9628;
        }
      }
    }
LAB_00ee9628:
    lVar4 = thunk_FUN_010210a8();
    puVar5 = *(undefined1 **)(lVar4 + 0x18);
    if (puVar5 < *(undefined1 **)(lVar4 + 0x10)) {
      *(undefined1 **)(lVar4 + 0x18) = puVar5 + 1;
      *puVar5 = 10;
      return;
    }
    FUN_0101f140(lVar4,10);
  }
  return;
}

