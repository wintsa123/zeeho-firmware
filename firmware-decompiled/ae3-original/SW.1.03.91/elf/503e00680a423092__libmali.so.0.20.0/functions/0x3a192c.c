// 功能：功能未能确认；可见对 NEON_rev64 的调用。
// rea decompile_all
// name: FUN_003a192c
// address: 0x3a192c
// body: available
// range: 0x3a192c-0x3a197b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a192c(long param_1,undefined1 *param_2,long param_3)

{
  undefined1 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  
  puVar1 = (undefined1 *)(param_1 + -0x3c);
  do {
    param_3 = param_3 + -0x10;
    auVar2[0] = *param_2;
    auVar3[0] = param_2[1];
    auVar4[0] = param_2[2];
    auVar2[1] = param_2[4];
    auVar3[1] = param_2[5];
    auVar4[1] = param_2[6];
    auVar2[2] = param_2[8];
    auVar3[2] = param_2[9];
    auVar4[2] = param_2[10];
    auVar2[3] = param_2[0xc];
    auVar3[3] = param_2[0xd];
    auVar4[3] = param_2[0xe];
    auVar2[4] = param_2[0x10];
    auVar3[4] = param_2[0x11];
    auVar4[4] = param_2[0x12];
    auVar2[5] = param_2[0x14];
    auVar3[5] = param_2[0x15];
    auVar4[5] = param_2[0x16];
    auVar2[6] = param_2[0x18];
    auVar3[6] = param_2[0x19];
    auVar4[6] = param_2[0x1a];
    auVar2[7] = param_2[0x1c];
    auVar3[7] = param_2[0x1d];
    auVar4[7] = param_2[0x1e];
    auVar2[8] = param_2[0x20];
    auVar3[8] = param_2[0x21];
    auVar4[8] = param_2[0x22];
    auVar2[9] = param_2[0x24];
    auVar3[9] = param_2[0x25];
    auVar4[9] = param_2[0x26];
    auVar2[10] = param_2[0x28];
    auVar3[10] = param_2[0x29];
    auVar4[10] = param_2[0x2a];
    auVar2[0xb] = param_2[0x2c];
    auVar3[0xb] = param_2[0x2d];
    auVar4[0xb] = param_2[0x2e];
    auVar2[0xc] = param_2[0x30];
    auVar3[0xc] = param_2[0x31];
    auVar4[0xc] = param_2[0x32];
    auVar2[0xd] = param_2[0x34];
    auVar3[0xd] = param_2[0x35];
    auVar4[0xd] = param_2[0x36];
    auVar2[0xe] = param_2[0x38];
    auVar3[0xe] = param_2[0x39];
    auVar4[0xe] = param_2[0x3a];
    auVar2[0xf] = param_2[0x3c];
    auVar3[0xf] = param_2[0x3d];
    auVar4[0xf] = param_2[0x3e];
    param_2 = param_2 + 0x40;
    auVar5[8] = 0xff;
    auVar5._0_8_ = 0xffffffffffffffff;
    auVar5[9] = 0xff;
    auVar5[10] = 0xff;
    auVar5[0xb] = 0xff;
    auVar5[0xc] = 0xff;
    auVar5[0xd] = 0xff;
    auVar5[0xe] = 0xff;
    auVar5[0xf] = 0xff;
    auVar2 = NEON_rev64(auVar2,1);
    auVar3 = NEON_rev64(auVar3,1);
    auVar4 = NEON_rev64(auVar4,1);
    auVar5 = NEON_rev64(auVar5,1);
    *puVar1 = auVar2[8];
    puVar1[1] = auVar3[8];
    puVar1[2] = auVar4[8];
    puVar1[3] = auVar5[8];
    puVar1[4] = auVar2[9];
    puVar1[5] = auVar3[9];
    puVar1[6] = auVar4[9];
    puVar1[7] = auVar5[9];
    puVar1[8] = auVar2[10];
    puVar1[9] = auVar3[10];
    puVar1[10] = auVar4[10];
    puVar1[0xb] = auVar5[10];
    puVar1[0xc] = auVar2[0xb];
    puVar1[0xd] = auVar3[0xb];
    puVar1[0xe] = auVar4[0xb];
    puVar1[0xf] = auVar5[0xb];
    puVar1[0x10] = auVar2[0xc];
    puVar1[0x11] = auVar3[0xc];
    puVar1[0x12] = auVar4[0xc];
    puVar1[0x13] = auVar5[0xc];
    puVar1[0x14] = auVar2[0xd];
    puVar1[0x15] = auVar3[0xd];
    puVar1[0x16] = auVar4[0xd];
    puVar1[0x17] = auVar5[0xd];
    puVar1[0x18] = auVar2[0xe];
    puVar1[0x19] = auVar3[0xe];
    puVar1[0x1a] = auVar4[0xe];
    puVar1[0x1b] = auVar5[0xe];
    puVar1[0x1c] = auVar2[0xf];
    puVar1[0x1d] = auVar3[0xf];
    puVar1[0x1e] = auVar4[0xf];
    puVar1[0x1f] = auVar5[0xf];
    puVar1[0x20] = auVar2[0];
    puVar1[0x21] = auVar3[0];
    puVar1[0x22] = auVar4[0];
    puVar1[0x23] = auVar5[0];
    puVar1[0x24] = auVar2[1];
    puVar1[0x25] = auVar3[1];
    puVar1[0x26] = auVar4[1];
    puVar1[0x27] = auVar5[1];
    puVar1[0x28] = auVar2[2];
    puVar1[0x29] = auVar3[2];
    puVar1[0x2a] = auVar4[2];
    puVar1[0x2b] = auVar5[2];
    puVar1[0x2c] = auVar2[3];
    puVar1[0x2d] = auVar3[3];
    puVar1[0x2e] = auVar4[3];
    puVar1[0x2f] = auVar5[3];
    puVar1[0x30] = auVar2[4];
    puVar1[0x31] = auVar3[4];
    puVar1[0x32] = auVar4[4];
    puVar1[0x33] = auVar5[4];
    puVar1[0x34] = auVar2[5];
    puVar1[0x35] = auVar3[5];
    puVar1[0x36] = auVar4[5];
    puVar1[0x37] = auVar5[5];
    puVar1[0x38] = auVar2[6];
    puVar1[0x39] = auVar3[6];
    puVar1[0x3a] = auVar4[6];
    puVar1[0x3b] = auVar5[6];
    puVar1[0x3c] = auVar2[7];
    puVar1[0x3d] = auVar3[7];
    puVar1[0x3e] = auVar4[7];
    puVar1[0x3f] = auVar5[7];
    puVar1 = puVar1 + -0x40;
  } while (param_3 != 0);
  return;
}

