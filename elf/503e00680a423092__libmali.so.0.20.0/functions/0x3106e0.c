// 功能：功能未能确认。
// rea decompile_all
// name: FUN_003106e0
// address: 0x3106e0
// body: available
// range: 0x3106e0-0x310933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_003106e0(long param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *param_2;
  if (iVar2 != 0x3038) {
    bVar1 = (*(uint *)(param_1 + 0x68) & 0x45) != 0;
    do {
      uVar3 = param_2[1];
      if (iVar2 == 0x3086) {
        uVar3 = uVar3 - 0x3084;
joined_r0x003108f4:
        if (1 < uVar3) {
          return 0x3004;
        }
LAB_00310774:
        iVar2 = param_2[2];
      }
      else {
        if (0x3086 < iVar2) {
          if (iVar2 == 0x309d) {
            uVar3 = uVar3 - 0x3089;
            goto joined_r0x003108f4;
          }
          if (iVar2 < 0x309e) {
            if (iVar2 == 0x3087) {
              if (1 < uVar3 - 0x3089) {
                return 0x3004;
              }
              if (uVar3 == 0x308a) {
                uVar3 = *(uint *)(param_1 + 0x70) >> 5;
joined_r0x00310870:
                uVar3 = uVar3 & 1;
joined_r0x00310870:
                if (uVar3 == 0) {
                  return 0x3009;
                }
              }
            }
            else if (iVar2 == 0x3088) {
              if (1 < uVar3 - 0x308b) {
                return 0x3004;
              }
              if (uVar3 == 0x308c) {
                uVar3 = *(uint *)(param_1 + 0x70) >> 6;
                goto joined_r0x00310870;
              }
            }
          }
          else if (iVar2 == 0x32c0) {
            if (1 < uVar3) {
              return 0x3004;
            }
            if ((uVar3 == 1) && (*(int *)(param_1 + 0x6c) != 0)) {
              return 0x3009;
            }
          }
          else {
            if (iVar2 == 0x3339) {
              uVar3 = uVar3 - 0x333a;
              goto LAB_00310838;
            }
            if (iVar2 == 0x3286) {
              if (1 < uVar3) {
                return 0x3004;
              }
              if (uVar3 == 1) {
                uVar3 = *(uint *)(param_1 + 0x18);
                goto joined_r0x00310870;
              }
            }
          }
          goto LAB_00310774;
        }
        if (iVar2 != 0x3058) {
          if (iVar2 < 0x3059) {
            if (((iVar2 == 0x3056) || (iVar2 == 0x3057)) && ((int)uVar3 < 0)) {
              return 0x300c;
            }
          }
          else if (iVar2 == 0x3081) {
            if (bVar1 < (uVar3 != 0x305c)) {
              return 0x3004;
            }
            if (uVar3 != 0x305c && uVar3 != 0x305f) {
              return 0x3004;
            }
          }
          else if (iVar2 == 0x3082) {
            if (1 < uVar3) {
              return 0x3004;
            }
            if ((uint)bVar1 < (uVar3 & 1)) {
              return 0x3004;
            }
          }
          else if (iVar2 == 0x3080) {
            if (2 < uVar3 - 0x305c) {
              return 0x3004;
            }
            if (bVar1 < (uVar3 != 0x305c)) {
              return 0x3004;
            }
          }
          goto LAB_00310774;
        }
LAB_00310838:
        if (1 < uVar3) {
          return 0x3004;
        }
        iVar2 = param_2[2];
      }
      param_2 = param_2 + 2;
    } while (iVar2 != 0x3038);
  }
  return 0x3000;
}

