// 功能：功能未能确认；可见对 operator_delete 的调用。
// rea decompile_all
// name: FUN_00e6dec8
// address: 0xe6dec8
// body: available
// range: 0xe6dec8-0xe6e10f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e6dec8(long *param_1,long param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 uVar3;
  void *pvVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  if ((param_1[0x21] != param_1[0x22]) &&
     (lVar6 = *(long *)(param_1[0x22] + -0x20), lVar6 == param_2)) {
    FUN_005debd0(*param_1,"\n; uselistorder directives\n");
    lVar7 = param_1[0x22];
    if ((param_1[0x21] != lVar7) && (lVar6 == *(long *)(lVar7 + -0x20))) {
      do {
        if (*(long *)(param_1[4] + 8) == 0) {
          FUN_005debd0(*param_1,"uselistorder");
          lVar8 = *(long *)(lVar7 + -0x28);
          if (*(char *)(lVar8 + 0x10) != '\x12') goto LAB_00e6df9c;
          FUN_005debd0(*param_1,&UNK_012b7768);
          FUN_00e6de9c(param_1,*(undefined8 *)(lVar8 + 0x38));
          FUN_005debd0(*param_1,&DAT_011cf468);
          FUN_00e6de9c(param_1,lVar8);
        }
        else {
          FUN_005debd0(*param_1,&DAT_012b13e8);
          FUN_005debd0(*param_1,"uselistorder");
LAB_00e6df9c:
          FUN_005debd0(*param_1," ");
          FUN_00e6ddf0(param_1,*(long *)(lVar7 + -0x28));
        }
        uVar9 = 1;
        FUN_005debd0(*param_1,&UNK_012b7740);
        FUN_0101f034(*param_1,**(undefined4 **)(lVar7 + -0x18));
        uVar5 = (uint)(*(long *)(lVar7 + -0x10) - *(long *)(lVar7 + -0x18) >> 2);
        if (uVar5 != 1) {
          do {
            while( true ) {
              lVar8 = *param_1;
              if (1 < (ulong)(*(long *)(lVar8 + 0x10) - (long)*(undefined2 **)(lVar8 + 0x18)))
              break;
              uVar3 = FUN_0101f278(lVar8,&DAT_011cf468,2);
              lVar8 = uVar9 * 4;
              uVar2 = (int)uVar9 + 1;
              uVar9 = (ulong)uVar2;
              FUN_0101f034(uVar3,*(undefined4 *)(*(long *)(lVar7 + -0x18) + lVar8));
              if (uVar5 == uVar2) goto LAB_00e6e05c;
            }
            **(undefined2 **)(lVar8 + 0x18) = 0x202c;
            *(long *)(lVar8 + 0x18) = *(long *)(lVar8 + 0x18) + 2;
            lVar1 = uVar9 * 4;
            uVar2 = (int)uVar9 + 1;
            uVar9 = (ulong)uVar2;
            FUN_0101f034(lVar8,*(undefined4 *)(*(long *)(lVar7 + -0x18) + lVar1));
          } while (uVar5 != uVar2);
        }
LAB_00e6e05c:
        FUN_005debd0(*param_1,&DAT_01293300);
        lVar7 = param_1[0x22];
        param_1[0x22] = lVar7 + -0x28;
        pvVar4 = *(void **)(lVar7 + -0x18);
        if (pvVar4 != (void *)0x0) {
          operator_delete(pvVar4);
        }
        lVar7 = param_1[0x22];
        if (param_1[0x21] == lVar7) {
          return;
        }
        if (lVar6 != *(long *)(lVar7 + -0x20)) {
          return;
        }
      } while( true );
    }
  }
  return;
}

