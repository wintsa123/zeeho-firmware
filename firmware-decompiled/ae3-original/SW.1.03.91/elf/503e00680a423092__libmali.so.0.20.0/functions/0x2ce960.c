// 功能：功能未能确认；可见触发软件断点的操作。
// rea decompile_all
// name: FUN_002ce960
// address: 0x2ce960
// body: available
// range: 0x2ce960-0x2cea9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ce960(long param_1,int param_2,ulong param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  long *plVar4;
  long lVar5;
  float fVar6;
  float fVar7;
  uint local_8;
  uint local_4;
  
  lVar5 = *(long *)(param_1 + ((long)param_2 * 0x61 + (param_3 & 0xffffffff)) * 8 + 0x5630);
  if ((uint)*(ushort *)(lVar5 + 0x5a2) * (uint)*(byte *)(lVar5 + 0x5a0) *
      (uint)*(byte *)(lVar5 + 0x5a1) == 0) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1000,0x2ce9f4);
    (*pcVar3)();
  }
  plVar4 = (long *)**(undefined8 **)(lVar5 + 0x5b0);
  if (*plVar4 == 0) {
    param_4[0] = 0.0;
    param_4[1] = 0.0;
    param_4[2] = 0.0;
    param_4[3] = 0.0;
    param_4[4] = 0.0;
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[7] = 0.0;
  }
  else {
    if ((*(uint *)(lVar5 + 0x3c) >> 0xb & 1) == 0) {
      local_8 = *(uint *)(plVar4 + 4);
      local_4 = (uint)*(ushort *)((long)plVar4 + 0x24);
    }
    else {
      FUN_002d59e0(lVar5,&local_8,&local_4);
    }
    if ((local_8 != 0) && (local_4 != 0)) {
      fVar6 = (float)*(int *)(lVar5 + 0x5d4) * (1.0 / (float)local_8);
      *param_4 = fVar6;
      iVar1 = *(int *)(lVar5 + 0x5d8);
      param_4[2] = fVar6;
      fVar7 = (float)iVar1 * (1.0 / (float)local_4);
      param_4[1] = fVar7;
      fVar6 = ((float)*(int *)(lVar5 + 0x5d8) + (float)*(int *)(lVar5 + 0x5e0)) *
              (1.0 / (float)local_4);
      param_4[3] = fVar6;
      iVar1 = *(int *)(lVar5 + 0x5d4);
      iVar2 = *(int *)(lVar5 + 0x5dc);
      param_4[7] = fVar6;
      param_4[5] = fVar7;
      fVar6 = ((float)iVar1 + (float)iVar2) * (1.0 / (float)local_8);
      param_4[4] = fVar6;
      param_4[6] = fVar6;
      return;
    }
    param_4[0] = 0.0;
    param_4[1] = 0.0;
    param_4[2] = 0.0;
    param_4[3] = 0.0;
    param_4[4] = 0.0;
    param_4[5] = 0.0;
    param_4[6] = 0.0;
    param_4[7] = 0.0;
  }
  return;
}

