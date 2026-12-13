// 功能：功能未能确认；函数体调用了 FUN_005e1f14、FUN_00ae1a38。
// rea decompile_all
// name: FUN_005e6064
// address: 0x5e6064
// body: available
// range: 0x5e6064-0x5e61ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_005e6064(long param_1,long param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long local_8;
  
  plVar3 = *(long **)(param_1 + 0x970);
  local_8 = param_2;
  if (plVar3 == *(long **)(param_1 + 0x978)) {
    FUN_005e1f14(param_1 + 0x968,&local_8);
  }
  else {
    lVar4 = 0;
    if (plVar3 != (long *)0x0) {
      *plVar3 = param_2;
      lVar4 = *(long *)(param_1 + 0x970);
    }
    *(long *)(param_1 + 0x970) = lVar4 + 8;
  }
  lVar4 = param_1 + 0x850;
  FUN_00ae1a38(local_8,param_3);
  FUN_005e215c(param_1,local_8);
  *(byte *)(local_8 + 0xfd) = *(byte *)(local_8 + 0xfd) | 4;
  FUN_005e5f18(lVar4,local_8);
  if (local_8 != 0) {
    iVar1 = FUN_005f412c(*(undefined8 *)(*(long *)(param_1 + 0x9f8) + 8));
    if ((iVar1 == 5) && ((param_3 & 1) != 0)) {
      uVar5 = *(undefined8 *)(local_8 + 8);
      lVar2 = FUN_005f3fb8(*(undefined8 *)(param_1 + 0x9f8));
      FUN_00665654(uVar5,lVar2 + 0x308);
    }
  }
  if (*(long *)(local_8 + 0xc0) != 0) {
    plVar3 = *(long **)(param_1 + 0x970);
    if (plVar3 == *(long **)(param_1 + 0x978)) {
      FUN_005e1f14(param_1 + 0x968,local_8 + 0xc0);
    }
    else {
      lVar2 = 0;
      if (plVar3 != (long *)0x0) {
        *plVar3 = *(long *)(local_8 + 0xc0);
        lVar2 = *(long *)(param_1 + 0x970);
      }
      *(long *)(param_1 + 0x970) = lVar2 + 8;
    }
    FUN_00ae1a38(*(undefined8 *)(local_8 + 0xc0),param_3 + 1);
    FUN_005e215c(param_1,*(undefined8 *)(local_8 + 0xc0));
    *(byte *)(*(long *)(local_8 + 0xc0) + 0xfd) = *(byte *)(*(long *)(local_8 + 0xc0) + 0xfd) | 4;
    FUN_005e5f18(lVar4,*(undefined8 *)(local_8 + 0xc0));
    FUN_005e5ec4(lVar4,*(undefined8 *)(local_8 + 0xc0));
    if (*(long *)(local_8 + 200) != 0) {
      FUN_005e6064(param_1,*(long *)(local_8 + 200),param_3 + 2);
      FUN_005e5ec4(lVar4,*(undefined8 *)(local_8 + 200));
    }
  }
  return;
}

