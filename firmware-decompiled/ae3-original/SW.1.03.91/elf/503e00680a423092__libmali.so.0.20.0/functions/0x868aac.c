// 功能：功能未能确认；函数体调用了 FUN_007ca504、FUN_007c65d4。
// rea decompile_all
// name: FUN_00868aac
// address: 0x868aac
// body: available
// range: 0x868aac-0x868c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_00868aac(undefined8 param_1,long param_2,code *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  undefined1 auVar12 [16];
  long local_30;
  undefined4 local_28;
  long local_20;
  undefined4 local_18 [6];
  
  plVar6 = *(long **)(param_2 + 0x20);
  lVar9 = plVar6[1];
  lVar8 = plVar6[5];
  lVar7 = *plVar6;
  uVar1 = **(undefined1 **)(param_2 + 0x28);
  uVar10 = *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8);
  lVar11 = plVar6[6];
  lVar4 = FUN_007ca504(lVar7,lVar9,0);
  lVar5 = FUN_007ca504(lVar8,lVar11,0);
  if ((lVar5 == 0) || (lVar4 == 0)) {
    if ((((*(short *)(lVar7 + 0x18) == 0xb) ||
         ((*(short *)(lVar7 + 0x18) == 0x22 || (cVar3 = FUN_007c65d4(lVar7), cVar3 != '\0')))) &&
        (*(short *)(lVar8 + 0x18) != 0xb)) &&
       ((*(short *)(lVar8 + 0x18) != 0x22 && (cVar3 = FUN_007c65d4(lVar8), cVar3 == '\0')))) {
      local_20 = *(long *)(param_2 + 0x40);
      uVar2 = *(undefined2 *)(param_2 + 0x18);
      if (local_20 != 0) {
        FUN_00ef4498(&local_20,local_20,2);
      }
      local_18[0] = *(undefined4 *)(param_2 + 0x3c);
      auVar12 = FUN_007e3d8c(param_1,uVar2,&local_20,uVar1,uVar10,lVar8,lVar11,local_18[0],lVar7,
                             lVar9,0);
      if (local_20 != 0) {
        FUN_00ef1b74(&local_20);
      }
    }
    else {
      auVar12 = ZEXT816(0);
    }
  }
  else {
    (*param_3)(&local_20,*(long *)(lVar4 + 0x50) + 0x18,*(long *)(lVar5 + 0x50) + 0x18);
    local_30 = *(long *)(param_2 + 0x40);
    if (local_30 != 0) {
      FUN_00ef4498(&local_30,local_30,2);
    }
    local_28 = *(undefined4 *)(param_2 + 0x3c);
    auVar12 = FUN_007e3b60(param_1,&local_20,&local_30,uVar1,uVar10,0);
    if (local_30 != 0) {
      FUN_00ef1b74(&local_30);
    }
    FUN_005deeac(local_18);
  }
  return auVar12;
}

