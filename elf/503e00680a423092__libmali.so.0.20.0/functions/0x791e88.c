// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_00791e88
// address: 0x791e88
// body: available
// range: 0x791e88-0x79203b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00791e88(undefined8 param_1,long param_2,uint param_3)

{
  code *pcVar1;
  char cVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  uint uVar6;
  undefined1 auStack_28 [40];
  
  lVar4 = *(long *)(param_2 + 0x30);
  if (param_2 + 0x28 != lVar4) {
    do {
      if (lVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)SoftwareBreakpoint(1000,0x791f24);
        (*pcVar1)();
      }
      cVar2 = *(char *)(lVar4 + -8);
      lVar5 = lVar4 + -0x18;
      if (cVar2 == '7') {
        FUN_00dc5c54(auStack_28,lVar5);
      }
      else {
        if (cVar2 == '8') {
          lVar3 = **(long **)(lVar4 + -0x30);
          if (*(char *)(lVar3 + 8) == '\x10') {
            lVar3 = **(long **)(lVar3 + 0x10);
          }
          uVar6 = *(uint *)(lVar3 + 8) >> 8;
        }
        else if (cVar2 == '<') {
          lVar3 = **(long **)(lVar4 + -0x48);
          if (*(char *)(lVar3 + 8) == '\x10') {
            lVar3 = **(long **)(lVar3 + 0x10);
          }
          uVar6 = *(uint *)(lVar3 + 8) >> 8;
          FUN_00dc6768(auStack_28,lVar5);
        }
        else if (cVar2 == ';') {
          lVar3 = **(long **)(lVar4 + -0x60);
          if (*(char *)(lVar3 + 8) == '\x10') {
            lVar3 = **(long **)(lVar3 + 0x10);
          }
          uVar6 = *(uint *)(lVar3 + 8) >> 8;
          FUN_00dc63d4(auStack_28,lVar5);
        }
        else {
          cVar2 = FUN_00791394(lVar5);
          if (cVar2 == '\0') {
            cVar2 = FUN_007913d0(lVar5);
            if (cVar2 == '\0') goto LAB_00791f30;
            uVar6 = *(uint *)(**(long **)(lVar5 + ((ulong)*(uint *)(lVar4 + -4) & 0xfffffff) * -0x18
                                         ) + 8) >> 8;
            FUN_00dc6b48(auStack_28,lVar5);
          }
          else {
            uVar6 = *(uint *)(**(long **)(lVar5 + ((ulong)*(uint *)(lVar4 + -4) & 0xfffffff) * -0x18
                                         ) + 8) >> 8;
          }
        }
        if (param_3 == uVar6) {
          FUN_00791a98(param_1,lVar5);
        }
      }
LAB_00791f30:
      lVar4 = *(long *)(lVar4 + 8);
    } while (param_2 + 0x28 != lVar4);
  }
  return;
}

