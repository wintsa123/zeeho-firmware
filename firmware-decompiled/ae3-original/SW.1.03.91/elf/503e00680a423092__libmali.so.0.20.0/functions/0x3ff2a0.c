// 功能：功能未能确认；可见将 1 写入 param_1 偏移 0x12a 处的操作。
// rea decompile_all
// name: FUN_003ff2a0
// address: 0x3ff2a0
// body: available
// range: 0x3ff2a0-0x3ff757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x003ff6fc) */

void FUN_003ff2a0(long param_1,long param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar5;
  char *pcVar4;
  
  cVar1 = FUN_00513c40(param_2,param_3,PTR_s_disable_vertex_shader_output_rew_01350790,DAT_01350798)
  ;
  if (cVar1 == '\0') {
    cVar1 = FUN_00513c40(param_2,param_3,PTR_s_disable_alpha_to_coverage_01351758,DAT_01351760);
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x12a) = 1;
      return;
    }
    cVar1 = FUN_00513c40(param_2,param_3,PTR_s_atest_wait_on_6_7_013507d0,DAT_013507d8);
    if (cVar1 == '\0') {
      iVar2 = FUN_00513ca0(param_2,param_3,"STDGL",5);
      if (iVar2 == 0) {
        cVar1 = *(char *)(param_2 + 5);
        pcVar5 = (char *)(param_2 + 5);
        iVar2 = (int)param_3 + -5;
        if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
          pcVar4 = (char *)(param_2 + 6);
          do {
            do {
              pcVar5 = pcVar4;
              cVar1 = *pcVar5;
              iVar2 = iVar2 + -1;
              pcVar4 = pcVar5 + 1;
            } while (cVar1 == '\t' || cVar1 == ' ');
          } while ((byte)(cVar1 - 0xbU) < 2);
        }
        iVar3 = FUN_00513ca0(pcVar5,param_3,"invariant",9);
        if (iVar3 == 0) {
          cVar1 = pcVar5[9];
          pcVar4 = pcVar5 + 9;
          iVar2 = iVar2 + -9;
          if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
            pcVar5 = pcVar5 + 10;
            do {
              do {
                pcVar4 = pcVar5;
                cVar1 = *pcVar4;
                iVar2 = iVar2 + -1;
                pcVar5 = pcVar4 + 1;
              } while (cVar1 == '\t' || cVar1 == ' ');
            } while ((byte)(cVar1 - 0xbU) < 2);
          }
          if (cVar1 == '(') {
            cVar1 = pcVar4[1];
            pcVar5 = pcVar4 + 1;
            iVar2 = iVar2 + -1;
            if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
              pcVar4 = pcVar4 + 2;
              do {
                do {
                  pcVar5 = pcVar4;
                  cVar1 = *pcVar5;
                  iVar2 = iVar2 + -1;
                  pcVar4 = pcVar5 + 1;
                } while (cVar1 == '\t' || cVar1 == ' ');
              } while ((byte)(cVar1 - 0xbU) < 2);
            }
            iVar3 = FUN_00513ca0(pcVar5,param_3,"all",3);
            if (iVar3 == 0) {
              cVar1 = pcVar5[3];
              pcVar4 = pcVar5 + 3;
              iVar2 = iVar2 + -3;
              if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
                pcVar5 = pcVar5 + 4;
                do {
                  do {
                    pcVar4 = pcVar5;
                    cVar1 = *pcVar4;
                    iVar2 = iVar2 + -1;
                    pcVar5 = pcVar4 + 1;
                  } while (cVar1 == '\t' || cVar1 == ' ');
                } while ((byte)(cVar1 - 0xbU) < 2);
              }
              if (cVar1 == ')') {
                cVar1 = pcVar4[1];
                iVar2 = iVar2 + -1;
                if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
                  pcVar5 = pcVar4 + 2;
                  do {
                    do {
                      pcVar4 = pcVar5 + 1;
                      cVar1 = *pcVar5;
                      iVar2 = iVar2 + -1;
                      pcVar5 = pcVar4;
                    } while (cVar1 == '\t' || cVar1 == ' ');
                  } while ((byte)(cVar1 - 0xbU) < 2);
                }
                if (iVar2 < 1) {
                  if ((1 < *(uint *)(param_1 + 0x10)) && (**(int **)(param_1 + 0xd0) == 2)) {
                    FUN_00512fc0(*(undefined8 *)(param_1 + 8),3,param_4,
                                 "\'#pragma STDGL invariant (all)\' declaration can\'t be used in fragment shaders\n"
                                );
                  }
                  *(undefined1 *)(param_1 + 0x128) = 1;
                }
              }
            }
          }
        }
      }
      else {
        iVar2 = FUN_00513ca0(param_2,param_3,"debug",5);
        if (iVar2 == 0) {
          FUN_003fc140(param_1 + 8,param_2,param_3,"debug",5,param_4,0);
        }
        else {
          iVar2 = FUN_00513ca0(param_2,param_3,"optimize",8);
          if (iVar2 == 0) {
            cVar1 = FUN_003fc140(param_1 + 8,param_2,param_3,"optimize",8,param_4);
            if (cVar1 != '\0') {
              *(undefined4 *)(*(long *)(*(long *)(param_1 + 0xd0) + 8) + 8) = 0;
            }
          }
          else if ((*(char *)(*(long *)(*(long *)(param_1 + 0xd0) + 8) + 0x14) != '\0') &&
                  (cVar1 = FUN_004c1d00(), cVar1 != '\0')) {
            cVar1 = FUN_00513c40(param_2,param_3,PTR_s_use_input_structured_buffer_01351870,
                                 DAT_01351878);
            if (cVar1 == '\0') {
              cVar1 = FUN_00513c40(param_2,param_3,PTR_s_use_output_structured_buffer_01351840,
                                   DAT_01351848);
              if (cVar1 != '\0') {
                *(undefined1 *)(param_1 + 0x12d) = 1;
              }
            }
            else {
              *(undefined1 *)(param_1 + 300) = 1;
            }
          }
        }
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x129) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 299) = 1;
  }
  return;
}

