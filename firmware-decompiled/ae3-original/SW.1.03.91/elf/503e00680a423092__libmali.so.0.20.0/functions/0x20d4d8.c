// 功能：功能未能确认；可见复制指定字节数的内存的操作。
// rea decompile_all
// name: FUN_0020d4d8
// address: 0x20d4d8
// body: available
// range: 0x20d4d8-0x20d61f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_0020d4d8(void *param_1,undefined4 *param_2,int param_3)

{
  uint uVar1;
  byte bVar2;
  void *pvVar3;
  uint uVar4;
  undefined1 auStack_38 [16];
  code *local_28;
  long local_18;
  uint local_c;
  uint local_8;
  
  pvVar3 = memcpy(auStack_38,param_1,0x38);
  uVar1 = *(uint *)((long)param_1 + 0x30);
  local_c = param_3 + uVar1;
  *(uint *)((long)param_1 + 0x30) = local_c;
  if (uVar1 + 3 < local_c) {
    *param_2 = *(undefined4 *)(local_18 + (ulong)uVar1);
    if (uVar1 + 4 < local_c) {
      local_8 = uVar1 + 5;
      uVar4 = (uint)*(byte *)(local_18 + (ulong)(uVar1 + 4));
      param_2[1] = uVar4;
      if (uVar4 < 4) {
        if (local_8 < local_c) {
          uVar4 = uVar1 + 6;
          bVar2 = *(byte *)(local_18 + (ulong)local_8);
          param_2[2] = (uint)bVar2;
          if (3 < bVar2) {
            local_8 = uVar4;
            (*local_28)(pvVar3,3,
                        "Value read for \'vertex_spacing\' larger than MTES_vertex_spacing_MAX_VALUE_ALLOWED"
                       );
            return 3;
          }
          if (uVar4 < local_c) {
            local_8 = uVar1 + 7;
            bVar2 = *(byte *)(local_18 + (ulong)uVar4);
            param_2[3] = (uint)bVar2;
            if (2 < bVar2) {
              (*local_28)(pvVar3,3,
                          "Value read for \'ordering\' larger than MTES_ordering_MAX_VALUE_ALLOWED")
              ;
              return 3;
            }
            if (local_8 < local_c) {
              *(bool *)(param_2 + 4) = *(char *)(local_18 + (ulong)local_8) != '\0';
              return 0;
            }
          }
        }
      }
      else {
        (*local_28)(pvVar3,3,
                    "Value read for \'primitive_mode\' larger than MTES_primitive_mode_MAX_VALUE_ALLOWED"
                   );
      }
    }
  }
  return 3;
}

