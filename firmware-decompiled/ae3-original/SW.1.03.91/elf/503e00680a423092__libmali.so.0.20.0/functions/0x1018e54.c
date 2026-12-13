// 功能：功能未能确认；可见将 0 写入 plVar6 偏移 2 处的操作。
// rea decompile_all
// name: FUN_01018e54
// address: 0x1018e54
// body: available
// range: 0x1018e54-0x10190db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

long FUN_01018e54(long param_1)

{
  long *plVar1;
  char cVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  undefined1 auStack_8 [8];
  
  plVar1 = (long *)(param_1 + 0xb8);
  if (*(long **)(param_1 + 0xb8) == plVar1) goto LAB_01018f6c;
  do {
    FUN_01013c30(param_1);
    plVar6 = *(long **)(param_1 + 0xe8);
    lVar4 = *(long *)(param_1 + 0xc0);
    plVar3 = plVar6 + (ulong)*(uint *)(param_1 + 0xf0) * 3;
    lVar5 = ((long)((ulong)*(uint *)(param_1 + 0xf0) * 0x18) >> 3) * -0x5555555555555555 >> 2;
    if (lVar5 == 0) {
LAB_01018f24:
      lVar5 = ((long)plVar3 - (long)plVar6 >> 3) * -0x5555555555555555;
      if (lVar5 == 2) {
LAB_0101904c:
        if (lVar4 == *plVar6) goto joined_r0x0101907c;
        plVar6 = plVar6 + 3;
      }
      else {
        if (lVar5 == 3) {
          if (lVar4 == *plVar6) goto joined_r0x0101907c;
          plVar6 = plVar6 + 3;
          goto LAB_0101904c;
        }
        if (lVar5 != 1) goto LAB_01018f48;
      }
      if (lVar4 != *plVar6) goto LAB_01018f48;
    }
    else if (lVar4 != *plVar6) {
      if (lVar4 == plVar6[3]) {
        plVar6 = plVar6 + 3;
      }
      else if (lVar4 == plVar6[6]) {
        plVar6 = plVar6 + 6;
      }
      else {
        plVar7 = plVar6;
        if (lVar4 != plVar6[9]) {
          while( true ) {
            lVar5 = lVar5 + -1;
            plVar6 = plVar7 + 0xc;
            if (lVar5 == 0) break;
            if (lVar4 == plVar7[0xc]) goto joined_r0x0101907c;
            if (lVar4 == plVar7[0xf]) {
              plVar6 = plVar7 + 0xf;
              goto joined_r0x0101907c;
            }
            if (lVar4 == plVar7[0x12]) {
              plVar6 = plVar7 + 0x12;
              goto joined_r0x0101907c;
            }
            if (lVar4 == plVar7[0x15]) {
              plVar6 = plVar7 + 0x15;
              goto joined_r0x0101907c;
            }
            plVar7 = plVar6;
          }
          goto LAB_01018f24;
        }
        plVar6 = plVar6 + 9;
      }
    }
joined_r0x0101907c:
    if (plVar3 == plVar6) {
LAB_01018f48:
      return lVar4 + 0x10;
    }
LAB_01018f6c:
    cVar2 = FUN_01018710(param_1);
    if (cVar2 == '\0') {
      plVar6 = *(long **)(param_1 + 0xc0);
      while (plVar3 = plVar6, plVar6 != plVar1) {
        while( true ) {
          plVar6 = (long *)plVar3[1];
          lVar5 = *plVar3;
          *plVar6 = lVar5;
          *(long **)(lVar5 + 8) = plVar6;
          *plVar3 = 0;
          plVar3[1] = 0;
          if ((undefined8 *)(plVar3[5] + -0x18) == &std::string::_Rep::_S_empty_rep_storage) break;
          FUN_0101372c((undefined8 *)(plVar3[5] + -0x18),auStack_8);
          plVar3 = plVar6;
          if (plVar6 == plVar1) goto LAB_01018fe4;
        }
      }
LAB_01018fe4:
      plVar6 = (long *)FUN_005c90c4(param_1 + 0x50,0x30,0x10);
      lVar5 = *(long *)(param_1 + 0xb8);
      *(undefined4 *)(plVar6 + 2) = 0;
      plVar6[3] = 0;
      plVar6[4] = 0;
      plVar6[1] = (long)plVar1;
      plVar6[5] = (long)&DAT_0140e830;
      *plVar6 = lVar5;
      *(long **)(lVar5 + 8) = plVar6;
      *(long **)(param_1 + 0xb8) = plVar6;
      return *(long *)(param_1 + 0xc0) + 0x10;
    }
  } while( true );
}

