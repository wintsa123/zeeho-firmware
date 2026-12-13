// 功能：功能未能确认；检查条件 param_2 == 1。
// rea decompile_all
// name: FUN_002a6600
// address: 0x2a6600
// body: available
// range: 0x2a6600-0x2a673b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a6670 to 0x2f8180 FUN_002f8180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a6600(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  puVar3 = *(uint **)(param_1 + 0x30);
  puVar3[0x222] = puVar3[0x222] & 0x7fffffff;
  if (param_2 == 1) {
    uVar1 = puVar3[0x220];
    uVar2 = FUN_002e31e0(param_1,0x8b9c);
    uVar1 = uVar2 & 0xff | uVar1 >> 0xb & 1;
    fVar6 = (float)puVar3[0x135];
    if ((*puVar3 >> 0xc & 1) != 0) {
      puVar3[0x222] = puVar3[0x222] | 0x80000000;
    }
    if (uVar1 == 0) {
      fVar4 = (float)puVar3[0x137];
      if (fVar4 < 1.0) {
        fVar4 = 1.0;
      }
      fVar5 = (float)puVar3[0x139];
      if (1024.0 <= (float)puVar3[0x139]) {
        fVar5 = 1024.0;
      }
      if ((*puVar3 >> 0xc & 1) != 0) {
        fVar4 = fVar4 + 0.5;
      }
      if ((fVar4 < fVar6) && (fVar4 = fVar5, fVar6 <= fVar5)) {
        fVar4 = fVar6;
      }
      FUN_00361020(fVar4,param_1 + 0x667d0);
    }
    else {
      FUN_002e3720(fVar6,param_1);
    }
    FUN_00361000(param_1 + 0x667d0,uVar1 ^ 1);
    puVar3[0x220] = puVar3[0x220] & 0xffffefff ^ uVar1 << 0xc;
    return;
  }
  puVar3[0x220] = puVar3[0x220] & 0xffffefff;
  if (((param_2 & 0xfffffffb) == 2) || (param_2 == 4)) {
    FUN_00361000(param_1 + 0x667d0,1);
    FUN_002f8180(*(undefined4 *)(param_1 + 0xca4),param_1);
    return;
  }
  return;
}

