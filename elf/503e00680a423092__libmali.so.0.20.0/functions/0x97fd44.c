// 功能：功能未能确认；函数体调用了 FUN_0097e2e8、FUN_0097fa98。
// rea decompile_all
// name: FUN_0097fd44
// address: 0x97fd44
// body: available
// range: 0x97fd44-0x97fedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0097fd44(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  char *pcVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  undefined1 auStack_8 [2];
  undefined1 local_6;
  
  lVar1 = FUN_0097e2e8(param_1,0x21,param_2);
  FUN_0097fa98(param_1,lVar1,0x49,param_4);
  lVar8 = *(long *)(param_3 + 0x18);
  lVar2 = FUN_0097d4f8(param_1);
  pcVar3 = *(char **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
  cVar5 = *pcVar3;
  if (cVar5 == '\x01') {
    uVar4 = *(ulong *)(pcVar3 + 0x80);
LAB_0097fe8c:
    lVar6 = -1;
    if ((((uint)uVar4 >> 2 & 1) == 0) && (uVar4 = uVar4 & 0xfffffffffffffff8, uVar4 != 0)) {
      if (*(uint *)(uVar4 + 0x20) < 0x41) {
        uVar7 = (ulong)(0x40 - *(uint *)(uVar4 + 0x20));
        lVar6 = (*(long *)(uVar4 + 0x18) << (uVar7 & 0x3f)) >> (uVar7 & 0x3f);
      }
      else {
        lVar6 = **(long **)(uVar4 + 0x18);
      }
    }
  }
  else {
    lVar6 = -1;
    if ((byte)(cVar5 - 0x18U) < 2) {
      uVar4 = (ulong)pcVar3 | 4;
      goto LAB_0097fe8c;
    }
  }
  if ((lVar8 == lVar2) && (lVar2 != -1)) {
    if (cVar5 == '\x01') goto LAB_0097fe48;
LAB_0097fdd0:
    if (1 < (byte)(cVar5 - 0x18U)) goto LAB_0097fde0;
    uVar4 = (ulong)pcVar3 | 4;
  }
  else {
    local_6 = 0;
    FUN_0097e9e0(param_1,lVar1 + 8,0x22,auStack_8,lVar8);
    pcVar3 = *(char **)(param_3 + (ulong)*(uint *)(param_3 + 8) * -8);
    cVar5 = *pcVar3;
    if (cVar5 != '\x01') goto LAB_0097fdd0;
LAB_0097fe48:
    uVar4 = *(ulong *)(pcVar3 + 0x80);
  }
  if ((((uint)uVar4 >> 2 & 1) != 0) && ((uVar4 & 0xfffffffffffffff8) != 0)) {
    lVar2 = FUN_0097d5f8(param_1,uVar4 & 0xfffffffffffffff8);
    if (lVar2 == 0) {
      return;
    }
    FUN_0097fa98(param_1,lVar1,0x37,lVar2);
    return;
  }
LAB_0097fde0:
  if (lVar6 != -1) {
    local_6 = 0;
    FUN_0097e9e0(param_1,lVar1 + 8,0x37,auStack_8,lVar6);
  }
  return;
}

