// 功能：功能未能确认；根据 local_4 分派处理分支。
// rea decompile_all
// name: FUN_00279360
// address: 0x279360
// body: available
// range: 0x279360-0x2794cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_00279360(long param_1,int param_2,uint param_3,float *param_4)

{
  char cVar1;
  undefined *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint local_4;
  
  if (param_2 != 0x8e50) {
    FUN_002b8d80(param_1,1,0xb);
    return '\0';
  }
  cVar1 = FUN_0027f460(param_1,&local_4);
  if (cVar1 == '\0') {
    local_4 = 0;
  }
  else if (param_3 < local_4) {
    if (param_4 == (float *)0x0) {
LAB_00279390:
      return '\0';
    }
    switch(local_4) {
    case 1:
      puVar2 = &DAT_0108f720;
      break;
    default:
      goto LAB_00279390;
    case 4:
      puVar2 = &DAT_0108f700;
      break;
    case 8:
      puVar2 = &DAT_0108f7b0;
      break;
    case 0x10:
      puVar2 = &DAT_0108f730;
    }
    fVar5 = *(float *)(puVar2 + (ulong)(param_3 * 2) * 4);
    fVar4 = *(float *)(puVar2 + (ulong)(param_3 * 2 + 1) * 4);
    if (*(char *)(*(long *)(param_1 + 0xcc8) + 0x270) != '\0') {
      fVar4 = -fVar4;
    }
    switch(*(undefined4 *)(*(long *)(param_1 + 0xcc8) + 0x24c)) {
    case 0:
      fVar3 = fVar4;
      break;
    case 1:
      fVar3 = -fVar5;
      fVar5 = fVar4;
      break;
    case 2:
      fVar3 = -fVar4;
      fVar5 = -fVar5;
      break;
    case 3:
      fVar3 = fVar5;
      fVar5 = -fVar4;
      break;
    default:
      fVar3 = param_4[1];
      fVar5 = *param_4;
    }
    *param_4 = fVar5 + 0.5;
    param_4[1] = fVar3 + 0.5;
    return cVar1;
  }
  FUN_002b8d80(param_1,2,0xc);
  return '\0';
}

