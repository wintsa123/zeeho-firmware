// 功能：功能未能确认。
// rea decompile_all
// name: eglp_config_set_attributes
// address: 0x30c4a0
// body: available
// range: 0x30c4a0-0x30c767 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void eglp_config_set_attributes(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if ((param_2 != (int *)0x0) && (iVar3 = *param_2, iVar3 != 0x3038)) {
    do {
      if (iVar3 == 0x3031) {
        piVar4 = param_1 + 6;
LAB_0030c568:
        if (piVar4 != (int *)0x0) {
          *piVar4 = param_2[1];
        }
      }
      else {
        if (iVar3 < 0x3032) {
          if (iVar3 == 0x3027) {
            piVar4 = param_1 + 0xe;
          }
          else if (iVar3 < 0x3028) {
            if (iVar3 == 0x3023) {
              piVar4 = param_1 + 1;
            }
            else if (iVar3 < 0x3024) {
              if (iVar3 == 0x3021) {
                piVar4 = param_1 + 3;
              }
              else if (iVar3 < 0x3022) {
                piVar4 = param_1 + 9;
                if (iVar3 != 0x3020) goto LAB_0030c5cc;
              }
              else {
                piVar4 = param_1 + 2;
              }
            }
            else if (iVar3 == 0x3025) {
              piVar4 = param_1 + 4;
            }
            else {
              piVar4 = param_1;
              if (0x3025 < iVar3) {
                piVar4 = param_1 + 5;
              }
            }
          }
          else if (iVar3 == 0x302b) {
            piVar4 = param_1 + 0x14;
          }
          else if (iVar3 < 0x302c) {
            if (iVar3 == 0x3029) {
              piVar4 = param_1 + 0x11;
            }
            else {
              piVar4 = param_1 + 0x13;
              if (iVar3 < 0x302a) {
                piVar4 = param_1 + 0xf;
              }
            }
          }
          else if (iVar3 == 0x302d) {
            piVar4 = param_1 + 0x17;
          }
          else if (iVar3 < 0x302d) {
            piVar4 = param_1 + 0x12;
          }
          else if (iVar3 == 0x302e) {
            piVar4 = param_1 + 0x18;
          }
          else {
            piVar4 = param_1 + 0x19;
            if (iVar3 != 0x302f) goto LAB_0030c5cc;
          }
          goto LAB_0030c568;
        }
        if (iVar3 == 0x303b) {
          piVar4 = param_1 + 0x16;
          goto LAB_0030c568;
        }
        if (iVar3 < 0x303c) {
          if (iVar3 == 0x3035) {
            piVar4 = param_1 + 0x20;
          }
          else if (iVar3 < 0x3036) {
            piVar1 = param_1 + 0x1d;
            if (iVar3 < 0x3034) {
              piVar1 = param_1 + 0x1b;
            }
            piVar4 = param_1 + 0x1c;
            if (iVar3 != 0x3033) {
              piVar4 = piVar1;
            }
          }
          else if (iVar3 == 0x3037) {
            piVar4 = param_1 + 0x1e;
          }
          else if (iVar3 < 0x3037) {
            piVar4 = param_1 + 0x1f;
          }
          else if (iVar3 == 0x3039) {
            piVar4 = param_1 + 0xb;
          }
          else {
            piVar4 = param_1 + 0xc;
            if (iVar3 != 0x303a) goto LAB_0030c5cc;
          }
          goto LAB_0030c568;
        }
        if (iVar3 == 0x303f) {
          piVar4 = param_1 + 0xd;
          goto LAB_0030c568;
        }
        if (iVar3 < 0x3040) {
          piVar1 = param_1 + 7;
          if (iVar3 < 0x303e) {
            piVar1 = param_1 + 0x15;
          }
          piVar4 = param_1 + 10;
          if (iVar3 != 0x303d) {
            piVar4 = piVar1;
          }
          goto LAB_0030c568;
        }
        if (iVar3 == 0x3042) {
          piVar4 = param_1 + 0x10;
          goto LAB_0030c568;
        }
        if (0x3042 < iVar3) {
          if (iVar3 == 0x328d) {
            piVar4 = param_1 + 0x21;
          }
          else {
            piVar4 = param_1 + 8;
            if (iVar3 != 0x3339) goto LAB_0030c5cc;
          }
          goto LAB_0030c568;
        }
        piVar4 = param_1 + 0x1a;
        if (iVar3 == 0x3040) goto LAB_0030c568;
LAB_0030c5cc:
        piVar4 = *(int **)(param_1 + 0x22);
        if (piVar4 != (int *)0x0) {
          iVar2 = *piVar4;
          while (iVar2 != 0x3038) {
            if (iVar3 == iVar2) {
              piVar4 = piVar4 + 1;
              goto LAB_0030c568;
            }
            piVar4 = piVar4 + 2;
            iVar2 = *piVar4;
          }
        }
      }
      param_2 = param_2 + 2;
      iVar3 = *param_2;
    } while (iVar3 != 0x3038);
  }
  return;
}

