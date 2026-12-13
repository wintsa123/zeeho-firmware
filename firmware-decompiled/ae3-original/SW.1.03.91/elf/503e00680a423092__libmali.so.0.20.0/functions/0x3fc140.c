// 功能：功能未能确认；函数体调用了 FUN_00513ca0、FUN_00513860。
// rea decompile_all
// name: FUN_003fc140
// address: 0x3fc140
// body: available
// range: 0x3fc140-0x3fc4af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003fc140(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,uint param_5,
            undefined4 param_6,undefined1 *param_7)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  
  iVar5 = (int)param_3 - param_5;
  pcVar4 = (char *)((ulong)param_5 + param_2);
  cVar1 = *(char *)((ulong)param_5 + param_2);
  if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
    pcVar3 = pcVar4 + 1;
    do {
      do {
        pcVar4 = pcVar3;
        cVar1 = *pcVar4;
        iVar5 = iVar5 + -1;
        pcVar3 = pcVar4 + 1;
      } while (cVar1 == '\t' || cVar1 == ' ');
    } while ((byte)(cVar1 - 0xbU) < 2);
  }
  if (cVar1 == '(') {
    cVar1 = pcVar4[1];
    pcVar3 = pcVar4 + 1;
    iVar5 = iVar5 + -1;
    if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
      pcVar4 = pcVar4 + 2;
      do {
        do {
          pcVar3 = pcVar4;
          cVar1 = *pcVar3;
          iVar5 = iVar5 + -1;
          pcVar4 = pcVar3 + 1;
        } while (cVar1 == '\t' || cVar1 == ' ');
      } while ((byte)(cVar1 - 0xbU) < 2);
    }
    iVar2 = FUN_00513ca0(pcVar3,param_3,"off",3);
    if (iVar2 == 0) {
      cVar1 = pcVar3[3];
      pcVar4 = pcVar3 + 3;
      iVar5 = iVar5 + -3;
      if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
        pcVar3 = pcVar3 + 4;
        do {
          do {
            pcVar4 = pcVar3;
            cVar1 = *pcVar4;
            iVar5 = iVar5 + -1;
            pcVar3 = pcVar4 + 1;
          } while (cVar1 == '\t' || cVar1 == ' ');
        } while ((byte)(cVar1 - 0xbU) < 2);
      }
      if (cVar1 == ')') {
        cVar1 = pcVar4[1];
        iVar5 = iVar5 + -1;
        if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
          pcVar4 = pcVar4 + 2;
          do {
            do {
              pcVar3 = pcVar4 + 1;
              cVar1 = *pcVar4;
              iVar5 = iVar5 + -1;
              pcVar4 = pcVar3;
            } while (cVar1 == '\t' || cVar1 == ' ');
          } while ((byte)(cVar1 - 0xbU) < 2);
        }
        if (iVar5 < 1) {
          if (param_7 != (undefined1 *)0x0) {
            *param_7 = 0;
          }
          return 1;
        }
      }
    }
    else {
      iVar2 = FUN_00513ca0(pcVar3,param_3,"on",2);
      if (iVar2 == 0) {
        cVar1 = pcVar3[2];
        pcVar4 = pcVar3 + 2;
        iVar5 = iVar5 + -2;
        if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
          pcVar3 = pcVar3 + 3;
          do {
            do {
              pcVar4 = pcVar3;
              cVar1 = *pcVar4;
              iVar5 = iVar5 + -1;
              pcVar3 = pcVar4 + 1;
            } while (cVar1 == '\t' || cVar1 == ' ');
          } while ((byte)(cVar1 - 0xbU) < 2);
        }
        if (cVar1 == ')') {
          cVar1 = pcVar4[1];
          iVar5 = iVar5 + -1;
          if ((cVar1 == '\t' || cVar1 == ' ') || ((byte)(cVar1 - 0xbU) < 2)) {
            pcVar4 = pcVar4 + 2;
            do {
              do {
                pcVar3 = pcVar4 + 1;
                cVar1 = *pcVar4;
                iVar5 = iVar5 + -1;
                pcVar4 = pcVar3;
              } while (cVar1 == '\t' || cVar1 == ' ');
            } while ((byte)(cVar1 - 0xbU) < 2);
          }
          if (iVar5 < 1) {
            if (param_7 == (undefined1 *)0x0) {
              return 1;
            }
            *param_7 = 1;
            return 1;
          }
        }
      }
    }
  }
  FUN_00513860(*param_1,3,param_6,"\'#pragma %s (on/off)\' is specified incorrectly\n",param_4);
  return 0;
}

