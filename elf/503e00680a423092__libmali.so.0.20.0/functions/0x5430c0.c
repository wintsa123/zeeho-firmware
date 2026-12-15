// 功能：功能未能确认。
// rea decompile_all
// name: FUN_005430c0
// address: 0x5430c0
// body: available
// range: 0x5430c0-0x543297 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_005430c0(undefined8 *param_1,uint *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 local_38;
  undefined8 uStack_30;
  code *local_28;
  undefined8 uStack_20;
  long local_18;
  undefined4 uStack_10;
  uint local_c;
  uint local_8;
  undefined4 uStack_4;
  
  uVar3 = *(uint *)(param_1 + 6);
  local_38 = *param_1;
  uStack_30 = param_1[1];
  uVar6 = param_1[6];
  uVar2 = param_3 + uVar3;
  local_18 = param_1[4];
  local_28 = (code *)param_1[2];
  uStack_20 = param_1[3];
  *(uint *)(param_1 + 6) = uVar2;
  _uStack_10 = CONCAT44(uVar2,(int)param_1[5]);
  if (uVar3 < uVar2) {
    uVar1 = uVar3 + 1;
    uStack_4 = (undefined4)((ulong)uVar6 >> 0x20);
    _local_8 = CONCAT44(uStack_4,uVar1);
    bVar4 = *(byte *)(local_18 + (ulong)uVar3);
    *param_2 = (uint)bVar4;
    if (4 < bVar4) {
      (*local_28)(&local_38,3,
                  "Value read for \'scalar_type\' larger than TPGE_scalar_type_MAX_VALUE_ALLOWED");
      return 3;
    }
    if (uVar1 < uVar2) {
      *(undefined1 *)(param_2 + 1) = *(undefined1 *)(local_18 + (ulong)uVar1);
      if (uVar3 + 2 < uVar2) {
        uVar1 = uVar3 + 3;
        _local_8 = CONCAT44(uStack_4,uVar1);
        uVar5 = (uint)*(byte *)(local_18 + (ulong)(uVar3 + 2));
        param_2[2] = uVar5;
        if (3 < uVar5) {
          (*local_28)(&local_38,3,
                      "Value read for \'scalar_size\' larger than TPGE_scalar_size_MAX_VALUE_ALLOWED"
                     );
          return 3;
        }
        if (uVar1 < uVar2) {
          _local_8 = CONCAT44(uStack_4,uVar3 + 4);
          bVar4 = *(byte *)(local_18 + (ulong)uVar1);
          param_2[3] = (uint)bVar4;
          if (3 < bVar4) {
            (*local_28)(&local_38,3,
                        "Value read for \'precision\' larger than TPGE_precision_MAX_VALUE_ALLOWED")
            ;
            return 3;
          }
          if (uVar3 + 7 < uVar2) {
            param_2[4] = *(uint *)(local_18 + (ulong)(uVar3 + 4));
            if (uVar3 + 8 < uVar2) {
              uVar1 = uVar3 + 9;
              _local_8 = CONCAT44(uStack_4,uVar1);
              uVar5 = (uint)*(byte *)(local_18 + (ulong)(uVar3 + 8));
              param_2[5] = uVar5;
              if (0x3f < uVar5) {
                (*local_28)(&local_38,3,
                            "Value read for \'aux_qualifier\' larger than TPGE_aux_qualifier_MAX_VALUE_ALLOWED"
                           );
                return 3;
              }
              if (uVar1 < uVar2) {
                *(undefined1 *)(param_2 + 6) = *(undefined1 *)(local_18 + (ulong)uVar1);
                if (uVar3 + 0xb < uVar2) {
                  _local_8 = CONCAT44(uStack_4,uVar3 + 0xc);
                  if (*(short *)(local_18 + (ulong)(uVar3 + 10)) == 0) {
                    return 0;
                  }
                  (*local_28)(&local_38,3,"Padding is not set to zero in field \'reserved\'");
                }
              }
            }
          }
        }
      }
    }
  }
  return 3;
}

