// 功能：功能未能确认；函数体调用了 FUN_00d639d8、FUN_00d65508。
// rea decompile_all
// name: FUN_00d657b4
// address: 0xd657b4
// body: available
// range: 0xd657b4-0xd65933 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d657b4(undefined8 *param_1,undefined1 param_2)

{
  char cVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  long *plVar6;
  long local_18;
  undefined8 local_10;
  undefined8 uStack_8;
  
  plVar5 = (long *)*param_1;
  local_10 = *(undefined8 *)param_1[1];
  uStack_8 = ((undefined8 *)param_1[1])[1];
  cVar1 = FUN_00d639d8(plVar5,&local_10,&local_18);
  if (cVar1 == '\0') {
    lVar4 = *plVar5;
    lVar2 = (ulong)*(uint *)(plVar5 + 2) * 0x28;
    local_18 = lVar4 + lVar2;
  }
  else {
    lVar4 = *plVar5;
    lVar2 = (ulong)*(uint *)(plVar5 + 2) * 0x28;
  }
  if ((local_18 != lVar4 + lVar2) && (local_18 != -0x10)) {
    if (*(int *)(local_18 + 0x18) == 0) {
      plVar5 = (long *)(*(long *)(local_18 + 0x10) + (ulong)*(uint *)(local_18 + 0x20) * 0x10);
      plVar3 = plVar5;
    }
    else {
      plVar6 = *(long **)(local_18 + 0x10);
      plVar5 = plVar6 + (ulong)*(uint *)(local_18 + 0x20) * 2;
      plVar3 = plVar6;
      if (plVar6 != plVar5) {
        lVar2 = *plVar6;
        do {
          plVar3 = plVar6;
          if (lVar2 == -8) {
            if ((int)plVar6[1] != -1) break;
          }
          else if ((lVar2 != -0x10) || ((int)plVar6[1] != -2)) break;
          plVar3 = plVar6 + 2;
          if (plVar5 == plVar6 + 2) break;
          plVar6 = plVar6 + 2;
          lVar2 = *plVar6;
        } while( true );
      }
    }
LAB_00d6583c:
    if (plVar3 != plVar5) {
      plVar6 = plVar3 + 2;
      FUN_00d65508(*(undefined8 *)param_1[2],((undefined8 *)param_1[2])[1],*plVar3,plVar3[1],param_2
                   ,param_1[3],param_1[4]);
      while (plVar3 = plVar6, plVar5 != plVar6) {
        if (*plVar6 == -8) {
          if ((int)plVar6[1] != -1) break;
          plVar6 = plVar6 + 2;
        }
        else {
          if ((*plVar6 != -0x10) || ((int)plVar6[1] != -2)) break;
          plVar6 = plVar6 + 2;
        }
      }
      goto LAB_00d6583c;
    }
  }
  return;
}

