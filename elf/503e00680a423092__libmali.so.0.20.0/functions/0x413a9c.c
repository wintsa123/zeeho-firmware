// 功能：功能未能确认；函数体调用了 FUN_0053bac0、FUN_003f4560。
// rea decompile_all
// name: FUN_00413a9c
// address: 0x413a9c
// body: available
// range: 0x413a9c-0x413a9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00413a9c(undefined8 *param_1,ushort *param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  long lVar7;
  ushort *puVar8;
  long lVar9;
  long lStack_8;
  
  uVar2 = *param_2;
  iVar1 = *(int *)(param_2 + 10);
  if ((uVar2 & 0xa0) == 0x20) {
    if (*(long *)(param_2 + 4) == 0) {
      return 1;
    }
    if ((uVar2 & 0x1ff) == 0x28) {
      return 1;
    }
    if ((uVar2 & 0x1ff) == 0x2b) {
      return 1;
    }
  }
  else {
    if ((uVar2 & 0x1ff) != 0x44) {
      return 1;
    }
    if (*(long *)(param_2 + 4) == 0) {
      return 1;
    }
  }
  if (iVar1 != 0) {
    lVar9 = 0;
    do {
      puVar8 = *(ushort **)(*(long *)(param_2 + 0xc) + lVar9);
      if (puVar8 != (ushort *)0x0) {
        cVar3 = thunk_FUN_003f9688(*(undefined8 *)(puVar8 + 4));
        FUN_0053bac0(*param_1,puVar8,&lStack_8);
        if ((lStack_8 == 0) || ((int)lStack_8 == 0)) {
          if ((((*puVar8 & 0x1ff) != 0x2a) || (**(int **)(puVar8 + 4) != 0xc)) &&
             (cVar3 = thunk_FUN_003f9688(), cVar3 != '\0')) {
            uVar4 = FUN_003f4560(param_1[8],*(undefined8 *)(puVar8 + 4),param_3);
            iVar5 = FUN_0053bd20(*param_1,puVar8,param_3);
            if (iVar5 != 0) {
              return 0;
            }
            lVar7 = FUN_003f8920(param_1[6],*(undefined8 *)(puVar8 + 4),uVar4);
            *(long *)(puVar8 + 4) = lVar7;
            if (lVar7 == 0) {
              return 0;
            }
          }
        }
        else if (cVar3 != '\0') goto LAB_00413b70;
        uVar6 = FUN_00413aa0(param_1,puVar8,param_3);
        if ((int)uVar6 == 0) {
          return uVar6;
        }
      }
LAB_00413b70:
      lVar9 = lVar9 + 8;
    } while (lVar9 != ((ulong)(iVar1 - 1) + 1) * 8);
  }
  return 1;
}

