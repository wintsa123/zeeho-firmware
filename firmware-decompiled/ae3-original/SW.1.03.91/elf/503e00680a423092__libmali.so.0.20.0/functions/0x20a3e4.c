// 功能：功能未能确认；检查条件 param_3 == 0x3031。
// rea decompile_all
// name: FUN_0020a3e4
// address: 0x20a3e4
// body: available
// range: 0x20a3e4-0x20a6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0020a3e4(long param_1,ulong param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  ulong uVar4;
  
  if (param_4 != -1) {
    for (uVar4 = 0; uVar4 != (param_2 & 0xffffffff); uVar4 = uVar4 + 1) {
      piVar2 = *(int **)(param_1 + uVar4 * 8);
      if (piVar2 != (int *)0x0) {
        if (param_3 == 0x3031) {
          piVar3 = piVar2 + 6;
LAB_0020a694:
          iVar1 = *piVar3;
        }
        else {
          if (param_3 < 0x3032) {
            if (param_3 == 0x3027) {
              piVar3 = piVar2 + 0xe;
            }
            else if (param_3 < 0x3028) {
              if (param_3 == 0x3023) {
                piVar3 = piVar2 + 1;
              }
              else if (param_3 < 0x3024) {
                if (param_3 == 0x3021) {
                  piVar3 = piVar2 + 3;
                }
                else if (param_3 < 0x3022) {
                  piVar3 = piVar2 + 9;
                  if (param_3 != 0x3020) goto LAB_0020a658;
                }
                else {
                  piVar3 = piVar2 + 2;
                }
              }
              else {
                piVar3 = piVar2 + 4;
                if (param_3 != 0x3025) {
                  piVar3 = piVar2;
                  if (0x3025 < param_3) {
                    piVar3 = piVar2 + 5;
                  }
                }
              }
            }
            else if (param_3 == 0x302b) {
              piVar3 = piVar2 + 0x14;
            }
            else if (param_3 < 0x302c) {
              piVar3 = piVar2 + 0x11;
              if (param_3 != 0x3029) {
                piVar3 = piVar2 + 0x13;
                if (param_3 < 0x302a) {
                  piVar3 = piVar2 + 0xf;
                }
              }
            }
            else if (param_3 == 0x302d) {
              piVar3 = piVar2 + 0x17;
            }
            else if (param_3 < 0x302d) {
              piVar3 = piVar2 + 0x12;
            }
            else if (param_3 == 0x302e) {
              piVar3 = piVar2 + 0x18;
            }
            else {
              piVar3 = piVar2 + 0x19;
              if (param_3 != 0x302f) goto LAB_0020a658;
            }
            goto LAB_0020a694;
          }
          if (param_3 == 0x303b) {
            piVar3 = piVar2 + 0x16;
            goto LAB_0020a694;
          }
          if (param_3 < 0x303c) {
            if (param_3 == 0x3035) {
              piVar3 = piVar2 + 0x20;
            }
            else if (param_3 < 0x3036) {
              piVar3 = piVar2 + 0x1c;
              if (param_3 != 0x3033) {
                piVar3 = piVar2 + 0x1d;
                if (param_3 < 0x3034) {
                  piVar3 = piVar2 + 0x1b;
                }
              }
            }
            else if (param_3 == 0x3037) {
              piVar3 = piVar2 + 0x1e;
            }
            else if (param_3 < 0x3037) {
              piVar3 = piVar2 + 0x1f;
            }
            else if (param_3 == 0x3039) {
              piVar3 = piVar2 + 0xb;
            }
            else {
              piVar3 = piVar2 + 0xc;
              if (param_3 != 0x303a) goto LAB_0020a658;
            }
            goto LAB_0020a694;
          }
          if (param_3 == 0x303f) {
            piVar3 = piVar2 + 0xd;
            goto LAB_0020a694;
          }
          if (param_3 < 0x3040) {
            piVar3 = piVar2 + 10;
            if (param_3 != 0x303d) {
              piVar3 = piVar2 + 7;
              if (param_3 < 0x303e) {
                piVar3 = piVar2 + 0x15;
              }
            }
            goto LAB_0020a694;
          }
          if (param_3 == 0x3042) {
            piVar3 = piVar2 + 0x10;
            goto LAB_0020a694;
          }
          if (0x3042 < param_3) {
            if (param_3 == 0x328d) {
              piVar3 = piVar2 + 0x21;
            }
            else {
              piVar3 = piVar2 + 8;
              if (param_3 != 0x3339) goto LAB_0020a658;
            }
            goto LAB_0020a694;
          }
          piVar3 = piVar2 + 0x1a;
          if (param_3 == 0x3040) goto LAB_0020a694;
LAB_0020a658:
          piVar3 = *(int **)(piVar2 + 0x22);
          iVar1 = 0;
          if (piVar3 != (int *)0x0) {
            for (; *piVar3 != 0x3038; piVar3 = piVar3 + 2) {
              if (param_3 == *piVar3) {
                piVar3 = piVar3 + 1;
                if (piVar3 != (int *)0x0) goto LAB_0020a694;
                break;
              }
            }
            iVar1 = 0;
          }
        }
        if (param_4 != iVar1) {
          *(undefined8 *)(param_1 + uVar4 * 8) = 0;
        }
      }
    }
  }
  return;
}

