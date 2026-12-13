// 功能：功能未能确认；可见将 param_4 写入 lVar4 偏移 0x328 处的操作。
// rea decompile_all
// name: FUN_002e1cc0
// address: 0x2e1cc0
// body: available
// range: 0x2e1cc0-0x2e1e87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1
FUN_002e1cc0(long param_1,uint param_2,int param_3,int param_4,char param_5,char param_6,
            uint param_7)

{
  char cVar1;
  undefined1 uVar2;
  uint uVar3;
  long lVar4;
  long lVar5;
  int local_c [3];
  
  uVar3 = param_3 - 1;
  if (3 < uVar3) {
    FUN_002b8d80(param_1,2,0x37);
    return 0;
  }
  if (param_7 < 0x800) {
    local_c[2] = 0;
    if (param_3 != 4) {
      local_c[2] = 0x10;
    }
    local_c[1] = 0;
    local_c[0] = -1;
    if (param_4 == 0x1406) {
      local_c[0] = param_3 << 2;
      uVar2 = 3;
      local_c[2] = local_c[2] | (uint)(byte)(&DAT_01095380)[(long)(int)uVar3 * 4] << 0xc;
    }
    else if (param_4 == 0x1400) {
      if (param_5 == '\0') {
        uVar3 = *(uint *)(&DAT_01095340 + (long)(int)uVar3 * 4);
      }
      else {
        uVar3 = *(uint *)(&DAT_010952c0 + (long)(int)uVar3 * 4);
      }
      local_c[2] = (uVar3 & 0xff) << 0xc | local_c[2];
      uVar2 = 0;
      local_c[0] = param_3;
    }
    else {
      cVar1 = FUN_002e1ae0(param_1,param_3,param_4,param_5,local_c + 2,local_c,local_c + 1);
      if (cVar1 == '\0') {
        return 0;
      }
      uVar2 = (undefined1)local_c[1];
    }
    lVar5 = *(long *)(param_1 + 0x79c0);
    lVar4 = lVar5 + (ulong)param_2 * 0x28;
    *(int *)(lVar4 + 0x340) = local_c[2];
    *(int *)(lVar4 + 0x328) = param_4;
    uVar3 = 1 << (ulong)(param_2 & 0x1f);
    *(char *)(lVar4 + 0x32d) = (char)param_3;
    *(bool *)(lVar4 + 0x32f) = param_6 != '\0';
    *(bool *)(lVar4 + 0x330) = param_5 != '\0';
    *(uint *)(lVar4 + 0x334) = param_7;
    *(uint *)(lVar4 + 0x338) = param_7;
    *(undefined1 *)(lVar4 + 0x32c) = uVar2;
    *(char *)(lVar4 + 0x32e) = (char)local_c[0];
    if (param_3 == 4) {
      *(uint *)(lVar5 + 0x5ac) = *(uint *)(lVar5 + 0x5ac) | uVar3;
    }
    else {
      *(uint *)(lVar5 + 0x5ac) = *(uint *)(lVar5 + 0x5ac) & (uVar3 ^ 0xffffffff);
    }
    *(undefined1 *)(lVar5 + 0x5b8) = 0;
    uVar2 = 1;
  }
  else {
    FUN_002b8d80(param_1,2,0x103);
    uVar2 = 0;
  }
  return uVar2;
}

