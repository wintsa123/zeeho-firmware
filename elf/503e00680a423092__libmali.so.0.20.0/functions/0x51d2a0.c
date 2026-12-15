// 功能：功能未能确认；函数体调用了 FUN_003f7740、FUN_0042ede0。
// rea decompile_all
// name: FUN_0051d2a0
// address: 0x51d2a0
// body: available
// range: 0x51d2a0-0x51d4cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0051d2a0(long param_1,long param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long *plVar8;
  uint uVar9;
  long lVar10;
  undefined8 uVar11;
  
  lVar5 = thunk_FUN_003f9368(*(undefined8 *)(param_2 + 0x20));
  plVar8 = *(long **)(lVar5 + 0x20);
  if (plVar8 != (long *)0x0) {
    lVar5 = *(long *)(param_2 + 0x40);
    if (lVar5 == 0xffff) {
      uVar7 = plVar8[6];
      uVar9 = 0;
      if (uVar7 != 0xffff) {
        while (uVar6 = uVar7 & 0xffffffff, (uint)uVar7 < param_3) {
          uVar3 = FUN_003f7740(plVar8[1]);
          uVar2 = (1 << (ulong)(uVar3 & 0x1f)) + -1 << (ulong)((uint)plVar8[6] & 0x1f);
          uVar3 = uVar2 & uVar9;
          uVar9 = uVar9 | uVar2;
          if (uVar3 != 0) {
            uVar1 = *(undefined4 *)((long)plVar8 + 0x74);
            uVar11 = *(undefined8 *)(param_1 + 0x10);
            uVar4 = FUN_0042ede0(uVar3);
            FUN_00512fc0(uVar11,0x4b,uVar1,
                         "Invalid layout qualifier (\'location = %u\' specified earlier in the block).\'\n"
                         ,uVar4);
          }
          plVar8 = (long *)*plVar8;
          if (plVar8 == (long *)0x0) {
            return 1;
          }
          uVar7 = plVar8[6];
          if (uVar7 == 0xffff) {
            FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x4c,*(undefined4 *)((long)plVar8 + 0x74),
                         "Location must be specified for all members because the first member has a location specified.\n"
                        );
            return 0;
          }
        }
LAB_0051d46c:
        FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x4b,*(undefined4 *)((long)plVar8 + 0x74),
                     "Invalid layout qualifier (\'location = %d\', maximum allowed value is %d)\'\n"
                     ,uVar6,param_3 - 1);
        return 0;
      }
      while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
        if (plVar8[6] != 0xffff) {
          FUN_00512fc0(*(undefined8 *)(param_1 + 0x10),0x4c,*(undefined4 *)((long)plVar8 + 0x74),
                       "Location must not be specified for any of the member because the first member does not have a location specified.\n"
                      );
          return 0;
        }
      }
    }
    else {
      lVar10 = plVar8[6];
      uVar9 = 0;
      while( true ) {
        if (lVar10 == 0xffff) {
          plVar8[6] = lVar5;
          lVar10 = lVar5;
        }
        uVar6 = FUN_003f7740(plVar8[1]);
        lVar5 = lVar10 + (uVar6 & 0xffffffff);
        uVar6 = plVar8[6];
        if (param_3 <= (uint)uVar6) goto LAB_0051d46c;
        uVar3 = FUN_003f7740(plVar8[1]);
        uVar2 = (1 << (ulong)(uVar3 & 0x1f)) + -1 << (ulong)((uint)plVar8[6] & 0x1f);
        uVar3 = uVar2 & uVar9;
        uVar9 = uVar9 | uVar2;
        if (uVar3 != 0) {
          uVar1 = *(undefined4 *)((long)plVar8 + 0x74);
          uVar11 = *(undefined8 *)(param_1 + 0x10);
          uVar4 = FUN_0042ede0(uVar3);
          FUN_00512fc0(uVar11,0x4b,uVar1,
                       "Invalid layout qualifier (\'location = %u\' specified earlier in the block).\'\n"
                       ,uVar4);
        }
        plVar8 = (long *)*plVar8;
        if (plVar8 == (long *)0x0) break;
        lVar10 = plVar8[6];
      }
    }
  }
  return 1;
}

