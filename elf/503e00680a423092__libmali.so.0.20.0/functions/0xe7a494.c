// 功能：功能未能确认；可见将 0 写入 param_1 偏移 2 处的操作。
// rea decompile_all
// name: FUN_00e7a494
// address: 0xe7a494
// body: available
// range: 0xe7a494-0xe7a5f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e7a494(ulong *param_1,long param_2,int param_3)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  long *plVar4;
  
  uVar2 = 0;
  if (param_3 != -1) {
    uVar2 = param_3 + 1;
  }
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = (ulong)(param_1 + 2);
  param_1[5] = (ulong)(param_1 + 2);
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  if (((param_2 == 0) || (*(uint *)(param_2 + 0x18) <= uVar2)) ||
     (lVar3 = *(long *)(param_2 + (ulong)uVar2 * 8 + 0x20), lVar3 == 0)) {
    return;
  }
  plVar4 = (long *)(lVar3 + 0x18);
  plVar1 = (long *)(lVar3 + (ulong)*(uint *)(lVar3 + 0x10) * 8 + 0x18);
joined_r0x00e7a508:
  if (plVar4 == plVar1) {
    return;
  }
  do {
    lVar3 = *plVar4;
    if (lVar3 == 0) {
      *param_1 = *param_1 | 1;
    }
    else {
      if (*(char *)(lVar3 + 0x10) == '\x02') break;
      uVar2 = *(uint *)(lVar3 + 0x14);
      *param_1 = *param_1 | 1L << (uVar2 & 0x3f);
      if (uVar2 == 1) {
        param_1[7] = (ulong)*(uint *)(lVar3 + 0x18);
      }
      else if (uVar2 == 0x31) {
        param_1[8] = (ulong)*(uint *)(lVar3 + 0x18);
      }
      else if (uVar2 == 9) {
        param_1[9] = *(ulong *)(lVar3 + 0x18);
      }
      else if (uVar2 == 10) {
        param_1[10] = *(ulong *)(lVar3 + 0x18);
      }
      else if (uVar2 == 2) {
        param_1[0xb] = *(ulong *)(lVar3 + 0x18);
      }
    }
    plVar4 = plVar4 + 1;
    if (plVar1 == plVar4) {
      return;
    }
  } while( true );
  plVar4 = plVar4 + 1;
  FUN_00e79e54(param_1,*(long *)(lVar3 + 0x18),*(undefined8 *)(*(long *)(lVar3 + 0x18) + -0x18),
               *(long *)(lVar3 + 0x20),*(undefined8 *)(*(long *)(lVar3 + 0x20) + -0x18));
  goto joined_r0x00e7a508;
}

