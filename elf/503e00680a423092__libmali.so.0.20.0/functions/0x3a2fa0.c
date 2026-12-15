// 功能：功能未能确认；根据 iVar3 分派处理分支。
// rea decompile_all
// name: FUN_003a2fa0
// address: 0x3a2fa0
// body: available
// range: 0x3a2fa0-0x3a31c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_003a2fa0(long param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  bVar1 = param_2 < param_3;
  cVar4 = '\x01';
  iVar6 = param_2;
LAB_003a2fe0:
  iVar3 = iVar6 + -1;
  switch(iVar3) {
  case 0:
    if (bVar1) {
      cVar4 = FUN_003a97c0(param_1);
LAB_003a3038:
      if (cVar4 != '\0') goto LAB_003a303c;
      goto LAB_003a2ff0;
    }
    FUN_003a97e0(param_1,param_1 + 0x278);
    iVar6 = param_2;
    if (param_3 < param_2) {
      iVar6 = param_3;
    }
    bVar2 = iVar6 <= iVar3;
    break;
  case 1:
    if (bVar1) {
      iVar5 = FUN_003a4580(param_1 + 0x804e8,param_1,0xc,0x40000000);
      cVar4 = iVar5 == 0;
      goto LAB_003a3038;
    }
    FUN_003a45a0(param_1 + 0x804e8);
    iVar6 = param_2;
    if (param_3 < param_2) {
      iVar6 = param_3;
    }
    bVar2 = iVar6 <= iVar3;
    break;
  case 2:
    if (!bVar1) goto LAB_003a2ff0;
    cVar4 = '\x01';
LAB_003a303c:
    iVar6 = iVar6 + 1;
    iVar3 = param_2;
    if (param_2 < param_3) {
      iVar3 = param_3;
    }
    bVar1 = true;
    if (iVar3 < iVar6) {
      return cVar4;
    }
    goto LAB_003a2fe0;
  case 3:
    if (bVar1) {
      cVar4 = FUN_003a9800(param_1 + 0x278);
      goto LAB_003a3038;
    }
    FUN_003a9920(param_1 + 0x278);
    iVar6 = param_2;
    if (param_3 < param_2) {
      iVar6 = param_3;
    }
    bVar2 = iVar6 <= iVar3;
    break;
  case 4:
    if (bVar1) {
      iVar5 = FUN_003a3500(param_1 + 0x888d0,param_1,0xc,0x100000017);
      cVar4 = iVar5 == 0;
      goto LAB_003a3038;
    }
    FUN_003a35e0(param_1 + 0x888d0);
    iVar6 = param_2;
    if (param_3 < param_2) {
      iVar6 = param_3;
    }
    bVar2 = iVar6 <= iVar3;
    break;
  case 5:
    if (bVar1) {
      iVar5 = FUN_003a3500(param_1 + 0x882b8,param_1,0xc,0x120002017);
      cVar4 = iVar5 == 0;
      goto LAB_003a3038;
    }
    FUN_003a35e0(param_1 + 0x882b8);
    iVar6 = param_2;
    if (param_3 < param_2) {
      iVar6 = param_3;
    }
    bVar2 = iVar6 <= iVar3;
    break;
  default:
    if (bVar1) goto LAB_003a3038;
LAB_003a2ff0:
    iVar6 = param_2;
    if (param_3 < param_2) {
      iVar6 = param_3;
    }
    bVar2 = iVar6 <= iVar3;
  }
  bVar1 = false;
  iVar6 = iVar3;
  if (!bVar2) {
    return cVar4;
  }
  goto LAB_003a2fe0;
}

