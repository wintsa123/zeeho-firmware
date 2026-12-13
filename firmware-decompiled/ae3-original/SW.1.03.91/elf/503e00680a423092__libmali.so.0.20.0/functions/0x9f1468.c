// 功能：功能未能确认；函数体调用了 FUN_00a7ccd8、FUN_00a78af4。
// rea decompile_all
// name: FUN_009f1468
// address: 0x9f1468
// body: available
// range: 0x9f1468-0x9f15fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char FUN_009f1468(long *param_1,char *param_2,long *param_3)

{
  long lVar1;
  long lVar2;
  char cVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  int local_4c;
  uint local_40 [2];
  undefined8 local_38;
  uint local_20 [2];
  undefined8 local_18;
  
  lVar2 = param_1[2];
  lVar5 = *param_1;
  if ((int)lVar2 == 0) {
    *param_3 = 0;
    return '\0';
  }
  local_20[0] = CONCAT31(local_20[0]._1_3_,0x14);
  local_40[0] = CONCAT31(local_40[0]._1_3_,0x13);
  local_20[0] = local_20[0] & 0xfff000ff;
  local_40[0] = local_40[0] & 0xfff000ff;
  local_38 = 0;
  local_18 = 0;
  lVar6 = 0;
  local_4c = 1;
  uVar4 = FUN_00a7ccd8(param_2);
  do {
    uVar4 = (int)lVar2 - 1U & uVar4;
    lVar7 = (ulong)uVar4 * 0x28;
    lVar1 = lVar5 + lVar7;
    if ((byte)(*param_2 - 0x13U) < 2) {
      cVar3 = '\x01';
      if (*(char *)(lVar5 + lVar7) == *param_2) goto LAB_009f154c;
    }
    else {
      cVar3 = FUN_00a78af4(param_2,lVar1);
      if (cVar3 != '\0') {
LAB_009f154c:
        *param_3 = lVar1;
        return cVar3;
      }
    }
    if ((byte)(*(char *)(lVar5 + lVar7) - 0x13U) < 2) {
      cVar3 = (char)local_40[0] == *(char *)(lVar5 + lVar7);
    }
    else {
      cVar3 = FUN_00a78af4(lVar1,local_40);
    }
    if (cVar3 != '\0') {
      if (lVar6 == 0) {
        lVar6 = lVar1;
      }
      *param_3 = lVar6;
      return '\0';
    }
    cVar3 = FUN_006002dc(lVar1,local_20);
    if ((cVar3 != '\0') && (lVar6 == 0)) {
      lVar6 = lVar1;
    }
    uVar4 = local_4c + uVar4;
    local_4c = local_4c + 1;
  } while( true );
}

