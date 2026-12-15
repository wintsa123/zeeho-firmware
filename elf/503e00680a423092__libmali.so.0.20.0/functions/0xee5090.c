// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_00ee5090
// address: 0xee5090
// body: available
// range: 0xee5090-0xee51f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ee5090(long param_1,undefined8 param_2,int param_3)

{
  undefined8 *puVar1;
  long lVar2;
  char *pcVar3;
  undefined8 *puVar4;
  long *plVar5;
  allocator aaStack_88 [8];
  undefined1 auStack_80 [8];
  long local_78;
  undefined8 *local_70;
  uint local_68;
  undefined4 local_64;
  undefined8 local_60 [12];
  
  local_70 = local_60;
  local_68 = 0;
  local_64 = 0xc;
  if (*(long *)(param_1 + 8) != 0) {
    FUN_00ee4af4(*(long *)(param_1 + 8),&local_70,param_2);
    puVar1 = local_70 + local_68;
    if (local_70 != puVar1) {
      puVar4 = local_70;
      do {
        plVar5 = (long *)*puVar4;
        lVar2 = thunk_FUN_010210a8();
        pcVar3 = *(char **)(lVar2 + 0x18);
        if ((ulong)(*(long *)(lVar2 + 0x10) - (long)pcVar3) < 2) {
          lVar2 = FUN_0101f278(lVar2,"--",2);
        }
        else {
          pcVar3[0] = '-';
          pcVar3[1] = '-';
          *(long *)(lVar2 + 0x18) = *(long *)(lVar2 + 0x18) + 2;
        }
        puVar4 = puVar4 + 1;
        std::string::string((string *)&local_78,(ulong)(uint)(param_3 * 2),' ',aaStack_88);
        FUN_0101f278(lVar2,local_78,*(undefined8 *)(local_78 + -0x18));
        if ((undefined8 *)(local_78 + -0x18) != &std::string::_Rep::_S_empty_rep_storage) {
          FUN_00ee2d9c((undefined8 *)(local_78 + -0x18),auStack_80);
        }
        (**(code **)(*plVar5 + 0x80))(plVar5,0);
      } while (puVar1 != puVar4);
    }
    if (local_70 != local_60) {
      free(local_70);
    }
  }
  return;
}

