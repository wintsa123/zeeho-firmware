// 功能：功能未能确认；函数体调用了 FUN_00f0c9c8、FUN_006ccf9c。
// rea decompile_all
// name: FUN_00643384
// address: 0x643384
// body: available
// range: 0x643384-0x6434df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00643384(undefined8 param_1,long param_2,undefined1 (*param_3) [12])

{
  short sVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [12];
  long local_10;
  undefined4 local_8;
  
  if (**(char **)(param_2 + 0x28) == '\x06') {
    sVar1 = *(short *)(param_2 + 0x18);
    lVar4 = **(long **)(param_2 + 0x20);
    lVar5 = (*(long **)(param_2 + 0x20))[5];
    if ((*(short *)(lVar4 + 0x18) == 0xc) && (*(short *)(lVar5 + 0x18) == 10)) {
      FUN_00f0c9c8(*(undefined8 *)(lVar4 + 0x50));
      cVar2 = FUN_006ccf9c();
      if (cVar2 == '\0') {
        lVar3 = *(long *)(lVar5 + 0x50);
        lVar5 = *(long *)(lVar4 + 0x58);
        if (sVar1 == 0x35) {
          if (*(uint *)(lVar3 + 0x20) < 0x41) {
            lVar5 = *(long *)(lVar3 + 0x18) + lVar5;
          }
          else {
            lVar5 = **(long **)(lVar3 + 0x18) + lVar5;
          }
        }
        else {
          if (*(uint *)(lVar3 + 0x20) < 0x41) {
            lVar3 = *(long *)(lVar3 + 0x18);
          }
          else {
            lVar3 = **(long **)(lVar3 + 0x18);
          }
          lVar5 = lVar5 - lVar3;
        }
        local_10 = *(long *)(lVar4 + 0x40);
        if (local_10 != 0) {
          FUN_00ef4498(&local_10,local_10,2);
        }
        local_8 = *(undefined4 *)(lVar4 + 0x3c);
        auVar6 = FUN_007d744c(param_1,*(undefined8 *)(lVar4 + 0x50),&local_10,
                              **(undefined1 **)(param_2 + 0x28),
                              *(undefined8 *)(*(undefined1 **)(param_2 + 0x28) + 8),lVar5,0,0);
        *param_3 = auVar6;
        if (local_10 != 0) {
          FUN_00ef1b74(&local_10);
        }
        return 1;
      }
    }
  }
  return 0;
}

