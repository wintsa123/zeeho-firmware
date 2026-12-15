// 功能：功能未能确认。
// rea decompile_all
// name: FUN_0038c880
// address: 0x38c880
// body: available
// range: 0x38c880-0x38c9f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0038c880(long param_1,long param_2)

{
  char cVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  float fVar7;
  float fVar8;
  
  if (*(char *)(param_1 + 0x14a) == '\0') {
LAB_0038c9bc:
    if (*(char *)(param_1 + 0x70) == '\0') {
      cVar1 = *(char *)(param_1 + 0x154);
      uVar6 = 2;
      goto joined_r0x0038c9cc;
    }
LAB_0038c894:
    uVar6 = 1;
  }
  else {
    if (*(char *)(param_1 + 0x70) != '\0') goto LAB_0038c894;
    if ((((*(byte *)(param_1 + 0xc) >> 2 == 5) || (*(byte *)(param_1 + 0xd) >> 2 == 5)) ||
        ((byte)((*(byte *)(param_1 + 0x14) >> 2) - 5) < 2)) ||
       (uVar6 = 2, (byte)((*(byte *)(param_1 + 0x15) >> 2) - 5) < 2)) {
      if (*(uint *)(param_1 + 0x5c) < 0x2e) {
        fVar7 = (float)((1 << (ulong)((byte)(&LAB_011a16d0)[*(uint *)(param_1 + 0x5c)] & 0x1f)) + -1
                       );
        fVar8 = (float)(1 << (ulong)(0x10 - (byte)(&LAB_011a16d0)[*(uint *)(param_1 + 0x5c)] & 0x1f)
                       );
      }
      else {
        fVar8 = 65536.0;
        fVar7 = 0.0;
      }
      *(short *)(param_2 + 2) = (short)(int)(fVar7 * *(float *)(param_1 + 0x6c) * fVar8 + 0.5);
      goto LAB_0038c9bc;
    }
  }
  cVar1 = *(char *)(param_1 + 0x154);
joined_r0x0038c9cc:
  if (cVar1 == '\0') {
    uVar3 = ((ulong)(*(byte *)(param_1 + 0x72) - 1) & 3) << 3;
  }
  else {
    uVar3 = 0x10;
    if (*(byte *)(param_1 + 0x72) < 3) {
      uVar3 = ((ulong)(*(byte *)(param_1 + 0x72) - 1) & 3) << 3;
    }
  }
  uVar4 = *(ulong *)(param_2 + 8);
  uVar5 = 0x349d00000000000;
  *(ulong *)(param_2 + 8) = uVar3 | uVar6 | uVar4 & 0xffffffffffffffe4;
  uVar2 = ((ulong)*(byte *)(param_1 + 0x145) & 0xf) << 0x10;
  *(ulong *)(param_2 + 8) = uVar3 | uVar6 | uVar4 & 0xfffffffffff0ffe4 | uVar2;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar5 = (ulong)((*(uint *)(param_1 + 0x2c) & 7) << 0x18 | *(uint *)(param_1 + 0x58) & 0x3fffff)
            << 0x20;
  }
  *(ulong *)(param_2 + 8) = uVar5 | uVar3 | uVar6 | uVar4 & 0xfff0ffe4 | uVar2;
  return;
}

