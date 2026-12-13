// 功能：功能未能确认；可见对 std::string::string 的调用。
// rea decompile_all
// name: FUN_010096c0
// address: 0x10096c0
// body: available
// range: 0x10096c0-0x100981f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010096c0(long param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  long local_18;
  long local_10;
  long local_8;
  
  puVar2 = *(undefined8 **)(param_1 + 0x10);
  if (puVar2 != (undefined8 *)0x0) {
    do {
      if (*(char *)((long)puVar2 + 0x51) != '\0') {
        cVar1 = *(char *)(puVar2 + 10);
        if (cVar1 == '\0') {
          puVar3 = *(undefined8 **)(param_1 + 0x20);
          if (puVar3 == *(undefined8 **)(param_1 + 0x28)) goto LAB_0100979c;
LAB_01009720:
          lVar4 = 0;
          if (puVar3 != (undefined8 *)0x0) {
            uVar5 = puVar2[1];
            *puVar3 = *puVar2;
            puVar3[1] = uVar5;
            uVar5 = puVar2[3];
            puVar3[2] = puVar2[2];
            puVar3[3] = uVar5;
            std::string::string((string *)(puVar3 + 4),(string *)(puVar2 + 8));
            std::string::string((string *)(puVar3 + 5),(string *)(puVar2 + 9));
            lVar4 = *(long *)(param_1 + 0x20);
          }
          *(long *)(param_1 + 0x20) = lVar4 + 0x30;
        }
        else {
          FUN_01008760(puVar2);
          puVar3 = *(undefined8 **)(param_1 + 0x20);
          if (puVar3 != *(undefined8 **)(param_1 + 0x28)) goto LAB_01009720;
LAB_0100979c:
          FUN_01009404(param_1 + 0x18,puVar2,puVar2 + 8,puVar2 + 9);
        }
        if (cVar1 != '\0') {
          *(undefined1 *)((long)puVar2 + 0x51) = 1;
          *(undefined1 *)(puVar2 + 10) = 1;
          uVar5 = 0;
          local_18 = 0;
          if (DAT_013fb438 != '\0') {
            uVar5 = FUN_00ff8af8();
          }
          FUN_00ff8b10(&local_18,&local_10,&local_8);
          puVar2[7] = uVar5;
          puVar2[5] = (double)local_10 / 1000000000.0;
          puVar2[4] = (double)local_18 / 1000000000.0;
          puVar2[6] = (double)local_8 / 1000000000.0;
        }
      }
      puVar2 = (undefined8 *)puVar2[0xd];
    } while (puVar2 != (undefined8 *)0x0);
  }
  return;
}

