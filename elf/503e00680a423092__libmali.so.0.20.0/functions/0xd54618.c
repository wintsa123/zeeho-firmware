// 功能：功能未能确认；可见计算前导零位数的操作。
// rea decompile_all
// name: FUN_00d54618
// address: 0xd54618
// body: available
// range: 0xd54618-0xd54793 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d54618(ulong *param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  
  if (param_2 == 0) {
    return;
  }
  uVar7 = *param_1;
  if (uVar7 == 0) {
    return;
  }
  if (param_2 < 0) {
    sVar1 = (short)param_1[1];
    iVar5 = sVar1 + 0x3ffe;
    if (-param_2 <= iVar5) {
      *(short *)(param_1 + 1) = sVar1 + (short)param_2;
      return;
    }
    uVar6 = -param_2 - iVar5;
    *(short *)(param_1 + 1) = sVar1 - (short)iVar5;
    if ((int)uVar6 < 0x40) {
      *param_1 = uVar7 >> ((ulong)uVar6 & 0x3f);
      return;
    }
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    return;
  }
  sVar1 = (short)param_1[1];
  iVar5 = 0x3fff - sVar1;
  if (param_2 <= iVar5) {
    *(short *)(param_1 + 1) = (short)param_2 + sVar1;
    return;
  }
  uVar6 = -(int)LZCOUNT(uVar7) + 0x3f;
  sVar1 = (short)iVar5 + sVar1;
  iVar2 = (int)sVar1;
  *(short *)(param_1 + 1) = sVar1;
  iVar3 = uVar6 + iVar2;
  if (uVar7 == 1L << ((ulong)uVar6 & 0x3f)) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)(uVar7 >> ((ulong)(-(int)LZCOUNT(uVar7) + 0x3e) & 0x3f)) & 1;
    iVar3 = iVar3 + uVar6;
  }
  if (iVar3 - uVar6 == 0x403e) {
    if (iVar2 < 0x3fff) {
      iVar3 = FUN_00ffcee0(uVar7,0xffffffffffffffff,0x3fff - iVar2);
    }
    else {
      iVar3 = FUN_00ffcee0(0xffffffffffffffff,uVar7,iVar2 + -0x3fff);
      iVar3 = -iVar3;
    }
    if (iVar3 == 0) {
      return;
    }
    uVar7 = *param_1;
    uVar4 = (ulong)(uint)(param_2 - iVar5);
    iVar5 = 0x40;
    if (uVar7 == 0) goto LAB_00d546d4;
  }
  else {
    uVar4 = (ulong)(uint)(param_2 - iVar5);
  }
  iVar5 = (int)LZCOUNT(uVar7);
LAB_00d546d4:
  if (iVar5 < (int)uVar4) {
    *param_1 = 0xffffffffffffffff;
    *(undefined2 *)(param_1 + 1) = 0x3fff;
  }
  else {
    *param_1 = uVar7 << (uVar4 & 0x3f);
  }
  return;
}

