// 功能：功能未能确认；根据 uVar2 >> 0x10 & 0xff 分派处理分支。
// rea decompile_all
// name: FUN_0050cf60
// address: 0x50cf60
// body: available
// range: 0x50cf60-0x50d0c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0050cf60(float param_1,float param_2,float param_3,long *param_4,undefined1 *param_5,
                 float *param_6)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  uVar1 = FUN_003b6fc0(**(undefined4 **)(*(long *)(*param_4 + 0x80) + 8));
  uVar2 = **(uint **)(*(long *)(*param_4 + 0x80) + 8);
  if (uVar2 != 0x130000) {
    fVar5 = (float)(4.0 / (double)uVar1) / 3.0;
    switch(uVar2 >> 0x10 & 0xff) {
    case 0xd:
    case 0xf:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
      goto switchD_0050d0a0_caseD_d;
    default:
      fVar7 = 1.0;
      goto LAB_0050cfd0;
    }
  }
  fVar5 = (float)(4.0 / (double)uVar1) * 0.5;
switchD_0050d0a0_caseD_d:
  fVar7 = 0.5;
LAB_0050cfd0:
  fVar5 = param_1 * fVar5;
  fVar7 = param_3 * fVar7;
  fVar6 = param_2;
  if (param_2 <= fVar5) {
    fVar6 = fVar5;
  }
  if (fVar6 < fVar7) {
    fVar6 = fVar7;
  }
  if (fVar5 == fVar6) {
    *param_5 = 0x41;
    lVar3 = 2;
    param_5[1] = 0x2f;
    lVar4 = 3;
    uVar1 = 4;
    uVar2 = 2;
    *param_6 = param_1;
  }
  else {
    lVar4 = 1;
    uVar1 = 2;
    lVar3 = 0;
    uVar2 = 0;
  }
  if (param_2 == fVar6) {
    param_5[lVar3] = 0x4c;
    param_5[lVar4] = 0x2f;
    *param_6 = param_2;
    uVar2 = uVar1;
  }
  if (fVar7 == fVar6) {
    param_5[uVar2] = 0x54;
    *param_6 = param_3;
    return;
  }
  param_5[uVar2 - 1] = 0;
  return;
}

