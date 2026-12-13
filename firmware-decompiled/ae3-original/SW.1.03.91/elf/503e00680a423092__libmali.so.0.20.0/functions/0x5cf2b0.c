// 功能：功能未能确认；可见将 1 写入 param_1 偏移 1 处的操作。
// rea decompile_all
// name: FUN_005cf2b0
// address: 0x5cf2b0
// body: available
// range: 0x5cf2b0-0x5cf467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


short * FUN_005cf2b0(short *param_1,undefined8 param_2)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  long lVar4;
  short *psVar5;
  short *psVar6;
  short *psVar7;
  short local_8 [4];
  
  psVar7 = local_8;
  local_8[0] = 0x69;
  local_8[1] = 0x16;
  do {
    sVar1 = *psVar7;
    psVar2 = (short *)FUN_006d33f0(param_2);
    psVar3 = (short *)FUN_006d3464(param_2);
    lVar4 = (long)psVar3 - (long)psVar2;
    psVar5 = psVar2;
    if (lVar4 >> 4 < 1) {
LAB_005cf394:
      lVar4 = lVar4 >> 2;
      if (lVar4 == 2) {
LAB_005cf424:
        if (*psVar5 == sVar1) {
LAB_005cf448:
          psVar2 = psVar5;
          goto LAB_005cf3c4;
        }
        psVar5 = psVar5 + 2;
      }
      else {
        if (lVar4 == 3) {
          if (*psVar5 != sVar1) {
            psVar5 = psVar5 + 2;
            goto LAB_005cf424;
          }
          goto LAB_005cf448;
        }
        psVar2 = psVar3;
        if (lVar4 != 1) goto LAB_005cf3c4;
      }
      if (*psVar5 == sVar1) {
        psVar3 = psVar5;
      }
      psVar2 = psVar3;
    }
    else if (*psVar2 != sVar1) {
      if (psVar2[2] == sVar1) {
        psVar2 = psVar2 + 2;
      }
      else if (psVar2[4] == sVar1) {
        psVar2 = psVar2 + 4;
      }
      else {
        psVar5 = psVar2 + (lVar4 >> 4) * 8;
        psVar6 = psVar2;
        if (psVar2[6] != sVar1) {
          while (psVar2 = psVar6 + 8, psVar2 != psVar5) {
            if (psVar6[8] == sVar1) goto LAB_005cf3c4;
            if (psVar6[10] == sVar1) {
              psVar2 = psVar6 + 10;
              goto LAB_005cf3c4;
            }
            if (psVar6[0xc] == sVar1) {
              psVar2 = psVar6 + 0xc;
              goto LAB_005cf3c4;
            }
            if (sVar1 == psVar6[0xe]) {
              psVar2 = psVar6 + 0xe;
              goto LAB_005cf3c4;
            }
            psVar6 = psVar2;
          }
          lVar4 = (long)psVar3 - (long)psVar5;
          goto LAB_005cf394;
        }
        psVar2 = psVar2 + 6;
      }
    }
LAB_005cf3c4:
    psVar5 = (short *)FUN_006d3464(param_2);
    if (psVar2 != psVar5) {
      *param_1 = sVar1;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    psVar7 = psVar7 + 1;
    if (local_8 + 2 == psVar7) {
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  } while( true );
}

