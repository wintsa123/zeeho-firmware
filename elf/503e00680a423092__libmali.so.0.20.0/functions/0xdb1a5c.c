// 功能：功能未能确认；可见对 free 的调用。
// rea decompile_all
// name: FUN_00db1a5c
// address: 0xdb1a5c
// body: available
// range: 0xdb1a5c-0xdb1c5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00db1a5c(long param_1,undefined8 param_2,long *param_3)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  long *local_50;
  uint local_48;
  undefined4 local_44;
  long alStack_40 [8];
  
  cVar1 = FUN_00ee4ad4();
  lVar3 = *param_3;
  if (cVar1 != '\0') {
    uVar2 = FUN_0101f278(param_2,lVar3,*(undefined8 *)(lVar3 + -0x18));
    FUN_005debd0(uVar2," (loop: ");
    FUN_00e6dc0c(**(undefined8 **)(param_1 + 0x20),param_2,0,0);
    FUN_005debd0(param_2,")\n");
    uVar2 = FUN_00e7d0b0(**(undefined8 **)(param_1 + 0x20));
    FUN_00e742c0(uVar2,param_2,0,0,0);
    return;
  }
  FUN_0101f278(param_2,lVar3,*(undefined8 *)(lVar3 + -0x18));
  lVar3 = FUN_00db1a10(param_1);
  if (lVar3 != 0) {
    FUN_005debd0(param_2,"\n; Preheader:");
    FUN_00e761d8(lVar3,param_2,0);
    FUN_005debd0(param_2,"\n; Loop:");
  }
  plVar5 = *(long **)(param_1 + 0x28);
  for (plVar4 = *(long **)(param_1 + 0x20); plVar4 != plVar5; plVar4 = plVar4 + 1) {
    while (*plVar4 != 0) {
      FUN_00e761d8(*plVar4,param_2,0);
      plVar4 = plVar4 + 1;
      if (plVar5 == plVar4) goto LAB_00db1b2c;
    }
    FUN_005debd0(param_2,"Printing <null> block");
  }
LAB_00db1b2c:
  local_50 = alStack_40;
  local_48 = 0;
  local_44 = 8;
  FUN_00db173c(param_1,&local_50);
  if (local_48 != 0) {
    FUN_005debd0(param_2,"\n; Exit blocks");
    plVar5 = local_50 + local_48;
    for (plVar4 = local_50; plVar4 != plVar5; plVar4 = plVar4 + 1) {
      if (*plVar4 == 0) {
        FUN_005debd0(param_2,"Printing <null> block");
      }
      else {
        FUN_00e761d8(*plVar4,param_2,0);
      }
    }
  }
  if (local_50 != alStack_40) {
    free(local_50);
  }
  return;
}

