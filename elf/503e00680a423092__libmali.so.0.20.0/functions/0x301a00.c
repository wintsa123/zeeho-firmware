// 功能：功能未能确认；可见对 ABS 的调用。
// rea decompile_all
// name: gles_vertexp_bb_neon_transform_and_produce_clip_bits
// address: 0x301a00
// body: available
// range: 0x301a00-0x301ab7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void gles_vertexp_bb_neon_transform_and_produce_clip_bits
               (long param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar5 = param_2[3];
  fVar6 = param_2[4];
  fVar7 = param_2[5];
  fVar2 = param_3[8] * fVar7 + param_3[4] * fVar6;
  fVar3 = param_3[9] * fVar7 + param_3[5] * fVar6;
  fVar4 = param_3[10] * fVar7 + param_3[6] * fVar6;
  fVar6 = param_3[0xb] * fVar7 + param_3[7] * fVar6;
                    /* WARNING: Could not recover jumptable at 0x00301ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_00301ab8 + *(uint *)(&DAT_00301ab8 + param_1 * 4)))
            (*param_3 * fVar1 + param_3[0xc] + fVar2,param_3[2] * fVar1 + param_3[0xe] + fVar4,
             param_3[1] * fVar1 + param_3[0xd] + fVar3,
             ABS(param_3[3] * fVar1 + param_3[0xf] + fVar6),
             param_3[1] * fVar5 + param_3[0xd] + fVar3,
             ABS(param_3[3] * fVar5 + param_3[0xf] + fVar6),
             param_3[2] * fVar5 + param_3[0xe] + fVar4,*param_3 * fVar5 + param_3[0xc] + fVar2);
  return;
}

