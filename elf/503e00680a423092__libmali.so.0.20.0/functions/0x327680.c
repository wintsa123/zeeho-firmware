// 功能：功能未能确认；函数体调用了 FUN_00323cc0、FUN_00324bc0。
// rea decompile_all
// name: FUN_00327680
// address: 0x327680
// body: available
// range: 0x327680-0x32785f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00327680(long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long local_10;
  undefined8 local_8;
  
  iVar2 = *(int *)(param_2 + 0xe8);
  if (iVar2 != 0) {
    puVar9 = (undefined8 *)(param_2 + 0x28);
    do {
      uVar7 = *puVar9;
      puVar9 = puVar9 + 1;
      uVar6 = FUN_00323cc0(param_1,uVar7);
      if ((int)uVar6 != 0) goto LAB_003276d8;
    } while (puVar9 != (undefined8 *)(param_2 + ((ulong)(iVar2 - 1) + 6) * 8));
  }
  uVar6 = 0;
LAB_003276d8:
  if ((*(int *)(param_2 + 0xf0) == 0) && (*(int *)(param_2 + 0xf4) == 0)) {
    if (*(int *)(param_2 + 0xf8) != 0) {
      uVar6 = FUN_00324bc0(param_1,param_2);
    }
  }
  else {
    uVar6 = FUN_00324bc0(param_1,param_2);
  }
  if ((int)uVar6 == 0) {
    if (*(char *)(param_2 + 0x21) == '\0') {
      uVar3 = *(uint *)(param_2 + 0xec);
      if ((param_1[0x17] == 0) || ((char)param_1[0x16] != '\0')) {
        uVar6 = FUN_0034d700(param_1 + 0x12,&local_10);
        if ((int)uVar6 != 0) {
          return uVar6;
        }
      }
      else {
        local_10 = param_1[0x17];
      }
      lVar12 = *param_1;
      plVar10 = (long *)param_1[0xd];
      lVar11 = *plVar10;
      if (lVar11 == 0) {
        uVar5 = FUN_0034d280(plVar10,lVar12 + 0x10);
        lVar11 = *plVar10;
        if (uVar5 != 0) {
          return (ulong)uVar5;
        }
      }
      if (uVar3 == 0) {
        uVar6 = 0;
      }
      else {
        uVar5 = 0;
        do {
          uVar6 = 0;
          lVar8 = ((ulong)uVar5 + 4) * 0x40;
          lVar1 = param_2 + lVar8;
          uVar7 = *(undefined8 *)(param_2 + (ulong)uVar5 * 0x40 + 0x110);
          if (*(int *)(param_2 + lVar8) == 0xc) {
            local_8 = 0;
            uVar4 = FUN_0034d5e0(param_1 + 7,lVar12 + 0x10,&local_8);
            uVar6 = (ulong)uVar4;
            if (uVar4 != 0) break;
            FUN_0034bf60(lVar1,uVar7,local_8,local_10);
          }
          else {
            FUN_0034bf60(lVar1,uVar7,lVar11,local_10);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar3);
      }
    }
    else {
      uVar6 = FUN_00324ca0(param_1,param_2);
    }
  }
  return uVar6;
}

